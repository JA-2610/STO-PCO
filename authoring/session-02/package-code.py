"""Package Session 2 from its authoritative firmware sources."""
from pathlib import Path
import zipfile
root = Path(__file__).resolve().parents[2]
canonical = Path(__file__).resolve().parent / "firmware"
output = root / "STO/sessions/session-02"
template = (root / "authoring/session-01/firmware/platformio-template.ini").read_text()
with zipfile.ZipFile(output / "resources/session-02-code.zip", "w", zipfile.ZIP_DEFLATED) as archive:
    for source in sorted(canonical.glob("*/src/main.cpp")):
        name = source.parent.parent.name
        sketch = name.replace("-", "_")
        project = output / "projects" / name
        files = {"src/main.cpp": source.read_text(), "platformio.ini": template,
                 f"arduino/{sketch}/{sketch}.ino": source.read_text()}
        for relative, text in files.items():
            target = project / relative
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_text(text)
        for target in sorted(project.rglob("*")):
            if target.is_file():
                archive.write(target, target.relative_to(output / "projects"))
    archive.write(output / "projects/README.md", "README.md")
