"""Resolve student links against the Git index and PDF destination trees."""

from functools import lru_cache
import json
import re
import subprocess
from urllib.parse import unquote, urlsplit

from pypdf import PdfReader


def nodes(value, kind):
    if isinstance(value, dict):
        if value.get("t") == kind:
            yield value["c"]
        for child in value.values():
            yield from nodes(child, kind)
    elif isinstance(value, list):
        for child in value:
            yield from nodes(child, kind)


@lru_cache(maxsize=None)
def markdown(path):
    command = ["pandoc", "-f", "gfm", "-t", "json", path]
    return json.loads(subprocess.check_output(command, text=True))["blocks"]


@lru_cache(maxsize=None)
def anchors(file):
    heading_ids = {header[1][0] for header in nodes(markdown(file), "Header")}
    html_ids = re.findall(r'<(?:a|span)\b[^>]*\b(?:id|name)=["\x27]([^"\x27]+)', file.read_text())
    return heading_ids | set(html_ids)


@lru_cache(maxsize=None)
def read_pdf(path):
    return PdfReader(path)


def check_links(context, markdown_paths, publications, rendered):
    paths = set()
    for path in sorted(markdown_paths):
        for link in nodes(markdown(path), "Link"):
            check_url(context, link[2][0], path, paths)
        for image in nodes(markdown(path), "Image"):
            check_url(context, image[2][0], path, paths)
    for pdf_path in [*publications, rendered]:
        if pdf_path.is_file():
            check_pdf(context, pdf_path, paths)
    (context.artifacts / "public-paths.txt").write_text("".join(f"{p}\n" for p in sorted(paths)))
    print(f"Links: {len(markdown_paths)} Markdown files, {len(publications)} published PDFs, "
          f"{len(paths)} distinct repository paths.")


def check_url(context, uri, origin, public_paths, page=None):
    url = urlsplit(uri)
    host = url.hostname
    path = unquote(url.path)
    fragment = unquote(url.fragment)
    github = re.fullmatch(r"/VOC-FH/STO-PCO/(blob|tree|raw)/main/(.+)", path)
    raw = re.fullmatch(r"/VOC-FH/STO-PCO/main/(.+)", path)
    cdn = re.fullmatch(r"/gh/VOC-FH/STO-PCO@main/(.+)", path)
    location = f"{origin}:{page}" if page else str(origin)
    kind = None
    if host == "github.com" and github:
        kind, path = github.groups()
        target = context.root / path
    elif host == "raw.githubusercontent.com" and raw:
        target = context.root / raw[1]
    elif host == "cdn.jsdelivr.net" and cdn:
        target = context.root / cdn[1]
    elif not host and not url.scheme and page is None:
        target = origin.parent / path if path else origin
    elif (
        (host == "github.com" and path.startswith("/VOC-FH/STO-PCO/")
         and path.split("/")[3] in {"blob", "tree", "raw"})
        or (host == "raw.githubusercontent.com" and path.startswith("/VOC-FH/STO-PCO/"))
        or (host == "cdn.jsdelivr.net" and path.startswith("/gh/VOC-FH/STO-PCO@"))
        or (page is not None and (not url.scheme or url.scheme == "file"))
    ):
        context.check(False, f"{location}: unsupported repository or local PDF URL {uri}")
        return
    else:
        return
    target = target.resolve()
    if not context.check(target.is_relative_to(context.root), f"{location}: path escapes repo: {uri}"):
        return
    key = target.relative_to(context.root).as_posix()
    tracked_file = context.tracked_file(target)
    tracked_dir = target.is_dir() and (
        key == "." or any(p.startswith(f"{key}/") for p in context.tracked)
    )
    if not context.check(
        (tracked_dir and kind not in {"blob", "raw"}) or (tracked_file and kind != "tree"),
        f"{location}: target missing, untracked or wrong URL kind: {uri}",
    ):
        return
    if host or origin == context.root / "README.md" or origin.is_relative_to(context.root / "STO"):
        public_paths.add(key)
    if fragment and tracked_dir:
        target = target / "README.md"
    if fragment and target.suffix.lower() == ".md":
        context.check(context.tracked_file(target) and fragment in anchors(target),
                      f"{location}: missing Markdown anchor in {uri}")
    other_deck = re.fullmatch(r"STO/sessions/session-(\d+)/session-\1\.pdf", key)
    number = int(context.session.name.removeprefix("session-"))
    from_session = origin.is_relative_to(context.session) or origin.name == f"{context.session.name}.pdf"
    if number >= 2 and from_session and other_deck and int(other_deck[1]) != number:
        context.check(
            bool(re.fullmatch(r"nameddest=[A-Za-z][A-Za-z0-9:-]*", fragment)),
            f"{location}: cross-deck link must use a stable named destination: {uri}",
        )
    if fragment.startswith("nameddest=") and target.suffix.lower() == ".pdf":
        context.check(fragment.removeprefix("nameddest=") in read_pdf(target).named_destinations,
                      f"{location}: missing PDF named destination in {uri}")


def check_pdf(context, path, paths):
    reader = read_pdf(path)
    page_ids = {page.indirect_reference.idnum for page in reader.pages}
    names = reader.named_destinations
    for name, destination in names.items():
        context.check(reader.get_destination_page_number(destination) in range(len(reader.pages)),
                      f"{path}: named destination {name!r} has no page")

    for number, page in enumerate(reader.pages, 1):
        for annotation in page.get("/Annots", []):
            annotation = annotation.get_object()
            action = annotation.get("/A", {})
            action = action.get_object() if action else {}
            if action.get("/S") == "/URI":
                check_url(context, str(action["/URI"]), path, paths, number)
            if action.get("/S") == "/GoTo" or "/Dest" in annotation:
                destination = action.get("/D", annotation.get("/Dest"))
                if isinstance(destination, str):
                    valid = destination in names
                else:
                    valid = bool(destination and getattr(destination[0], "idnum", None) in page_ids)
                context.check(valid, f"{path}:{number}: broken internal PDF link {destination}")

    def outline(entries):
        for entry in entries:
            if isinstance(entry, list):
                outline(entry)
            else:
                number = reader.get_destination_page_number(entry)
                context.check(number is not None and number >= 0,
                              f"{path}: invalid bookmark {entry.title!r}")

    outline(reader.outline)
