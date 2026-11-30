"""Package independent Arduino/PlatformIO examples from the canonical C++ sources."""

from pathlib import Path
import zipfile

code = Path(__file__).resolve().parent / "firmware"
root = code.parents[2] / "STO/sessions/session-01"
generated = root / "exercises"
generated.mkdir(exist_ok=True)
template = (code / "platformio-template.ini").read_text()
names = []
archive = root / "resources/session-01-code.zip"
with zipfile.ZipFile(archive, "w", compression=zipfile.ZIP_DEFLATED) as bundle:
    top = "session-01"
    bundle.write(generated / "README.md", f"{top}/exercises/README.md")
    for source in sorted(code.glob("*/src/main.cpp")):
        name = source.parents[1].name
        text = source.read_text()
        project = generated / name
        sketch_name = name.replace("-", "_")
        capture = name in {"e03-rc", "e04-edges"}
        settings = template + ("monitor_filters = log2file\n" if capture else "")
        files = {
            "src/main.cpp": text,
            "platformio.ini": settings,
            f"arduino/{sketch_name}/{sketch_name}.ino": text,
        }
        for relative, contents in files.items():
            target = project / relative
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_text(contents)
            bundle.writestr(f"{top}/exercises/{name}/{relative}", contents)
        bundle.write(project / "README.md", f"{top}/exercises/{name}/README.md")
        names.append(name)
    for resource in ("plot-rc.py", "rc-example.csv"):
        bundle.write(root / "resources" / resource, f"{top}/resources/{resource}")
    bundle.writestr(f"{top}/projects.txt", "\n".join(names) + "\n")
print(f"Packaged {len(names)} projects.")
