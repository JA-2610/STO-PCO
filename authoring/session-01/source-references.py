"""Extract line numbers and verbatim teaching excerpts from marked starter code."""

from pathlib import Path
import re
import sys
from textwrap import dedent

firmware = Path(__file__).resolve().parent / "firmware"
marker = re.compile(r"\s*// \[s01:([a-z][a-z0-9-]+)\]")
definitions = ["% Generated from the canonical Session 1 firmware."]

for source in sorted(firmware.glob("*/src/main.cpp")):
    lines = source.read_text().splitlines()
    positions = {}
    for index, line in enumerate(lines):
        match = marker.fullmatch(line)
        if match:
            key = match[1]
            if key in positions:
                raise ValueError(f"{source}: duplicate marker {key}")
            positions[key] = index

    for key, start in positions.items():
        if key.endswith("-end"):
            if key.removesuffix("-end") not in positions:
                raise ValueError(f"{source}: no start marker for {key}")
        else:
            line_number = next(
                index + 1 for index in range(start + 1, len(lines))
                if lines[index].strip() and not marker.fullmatch(lines[index])
            )
            definitions.append(
                rf"\expandafter\def\csname s01-line-{key}\endcsname{{{line_number}}}"
            )
            end = positions.get(f"{key}-end")
            if end is not None:
                excerpt = [
                    line for line in lines[start + 1:end]
                    if not marker.fullmatch(line)
                ]
                if not excerpt:
                    raise ValueError(f"{source}: empty excerpt {key}")
                last_line = end
                while not lines[last_line - 1].strip() or marker.fullmatch(lines[last_line - 1]):
                    last_line -= 1
                definitions.extend([
                    rf"\expandafter\def\csname s01-last-{key}\endcsname{{{last_line}}}",
                    rf"\begin{{SaveVerbatim}}{{{key}}}",
                    dedent("\n".join(excerpt)).rstrip(),
                    r"\end{SaveVerbatim}",
                ])

output = Path(sys.argv[1])
contents = "\n".join(definitions) + "\n"
if not output.exists() or output.read_text() != contents:
    output.write_text(contents)
