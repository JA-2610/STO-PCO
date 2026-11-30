"""Package independent Arduino/PlatformIO examples from the canonical C++ sources."""

from pathlib import Path
import zipfile

code = Path(__file__).resolve().parent / "firmware"
root = code.parents[2] / "STO/sessions/session-01"
generated = root / "projects"
generated.mkdir(exist_ok=True)
template = (code / "platformio-template.ini").read_text()
examples = [(path.parent.parent.name, path, {})
            for path in sorted(code.glob("*/src/main.cpp"))]
changes = [
    ("e01-changed", "e01-blink", {"VERSION = 1": "VERSION = 3"}),
    ("e02-led-blink", "e02-led", {"BLINK_OUTPUT = false": "BLINK_OUTPUT = true",
       "HALF_PERIOD_MS = 500": "HALF_PERIOD_MS = 1000"}),
    ("e02-divider-fast", "e02-divider", {"REPORT_MS = 500": "REPORT_MS = 100"}),
    ("e03-slow-sampling", "e03-rc", {"SAMPLE_MS = 20": "SAMPLE_MS = 200"}),
    ("e03-22k", "e03-rc", {"PHASE_MS = 6000": "PHASE_MS = 12000"}),
    ("e04-internal", "e04-level", {"INTERNAL_PULLUP = false": "INTERNAL_PULLUP = true"}),
    ("e04-hardware", "e04-edges", {"INPUT_PIN = 32": "INPUT_PIN = 33"}),
    ("e04-fast", "e04-debounce", {"STABLE_MS = 20": "STABLE_MS = 5"}),
    ("e04-slow", "e04-debounce", {"STABLE_MS = 20": "STABLE_MS = 50"}),
    ("e04-blocking", "e04-debounce", {"BLOCKING_LED = false": "BLOCKING_LED = true"}),
]
for name, base, replacements in changes:
    examples.append((name, code / base / "src/main.cpp", replacements))

names = []
archive = root / "resources/session-01-code.zip"
with zipfile.ZipFile(archive, "w", compression=zipfile.ZIP_DEFLATED) as bundle:
    bundle.write(generated / "README.md", "README.md")
    for name, source, replacements in examples:
        text = source.read_text()
        for before, after in replacements.items():
            assert text.count(before) == 1, (name, before)
            text = text.replace(before, after)
        project = generated / name
        sketch_name = name.replace("-", "_")
        filters = "monitor_filters = log2file" if source.parents[1].name in {"e03-rc", "e04-edges"} else ""
        settings = template.replace("@monitor_filters@", filters).rstrip() + "\n"
        files = {
            "src/main.cpp": text,
            "platformio.ini": settings,
            f"arduino/{sketch_name}/{sketch_name}.ino": text,
        }
        for relative, contents in files.items():
            target = project / relative
            target.parent.mkdir(parents=True, exist_ok=True)
            target.write_text(contents)
            bundle.writestr(f"{name}/{relative}", contents)
        bundle.write(project / "README.md", f"{name}/README.md")
        names.append(name)
    bundle.write(root / "resources/plot-rc.py", "plot-rc.py")
(generated / "projects.txt").write_text("\n".join(names) + "\n")
print(f"Packaged {len(names)} projects.")
