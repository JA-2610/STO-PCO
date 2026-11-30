"""Generate slide line numbers and excerpts from the canonical starter code."""

from pathlib import Path
import sys
from textwrap import dedent

# Each reference gives the first statement's unique prefix and how many lines
# to show. Use zero for a line number that needs no accompanying excerpt.
references = {
    "e01-blink": {
        "blink-pin": ("constexpr uint8_t LED_PIN =", 4),
        "blink-version": ("constexpr uint8_t VERSION =", 0),
        "blink-pulse": ("constexpr uint32_t PULSE_MS =", 0),
        "blink-pause": ("constexpr uint32_t PAUSE_MS =", 0),
        "blink-speed": ("Serial.begin(", 1),
        "blink-banner": ('Serial.printf("E01 blink code:', 0),
        "blink-loop": ("for (uint8_t pulse =", 2),
        "blink-wait": ("delay(PULSE_MS); // Hold the LED on.", 1),
    },
    "e02-led": {"led-mode": ("constexpr bool BLINK_OUTPUT =", 0)},
    "e02-divider": {
        "divider-interval": ("constexpr uint32_t REPORT_MS =", 1),
        "divider-clock": ("const uint32_t now = millis();", 4),
    },
    "e03-rc": {
        "rc-sample": ("constexpr uint32_t SAMPLE_MS =", 2),
        "rc-phase": ("constexpr uint32_t PHASE_MS =", 0),
        "rc-switch": ("if (phase < 3 && now - phaseStart >= PHASE_MS)", 4),
        "rc-read": ("lastSample = now;", 3),
    },
    "e04-level": {"level-pullup": ("constexpr bool INTERNAL_PULLUP =", 0)},
    "e04-edges": {
        "edges-input": ("constexpr uint8_t INPUT_PIN =", 0),
        "edges-record": ("if (edgeCount < CAPACITY)", 6),
    },
    "e04-debounce": {
        "debounce-window": ("constexpr uint32_t STABLE_MS =", 1),
        "debounce-period": ("constexpr uint32_t LED_HALF_MS =", 0),
        "debounce-blocking": ("constexpr bool BLOCKING_LED =", 0),
        "debounce-accept": ("if (candidate != accepted && now - candidateSince >= STABLE_MS)", 5),
        "debounce-low": ("if (accepted == LOW)", 3),
        "debounce-count-print": ('Serial.printf("%lu,%u,%lu', 0),
        "debounce-heartbeat": ("if (BLOCKING_LED || now - ledSince >= LED_HALF_MS)", 8),
        "debounce-toggle": ("ledHigh = !ledHigh;", 2),
        "debounce-wait": ("if (BLOCKING_LED) {", 2),
    },
}

firmware = Path(__file__).resolve().parent / "firmware"
definitions = ["% Generated from the canonical Session 1 firmware."]

for project, entries in references.items():
    source = firmware / project / "src/main.cpp"
    lines = source.read_text().splitlines()
    for key, (prefix, length) in entries.items():
        matches = [index for index, line in enumerate(lines) if line.lstrip().startswith(prefix)]
        if len(matches) != 1:
            raise ValueError(f"{source}: {key} needs one match for {prefix!r}, found {len(matches)}")
        start, = matches
        definitions.append(rf"\expandafter\def\csname s01-line-{key}\endcsname{{{start + 1}}}")
        if length:
            end = start + length
            if end > len(lines):
                raise ValueError(f"{source}: {key} excerpt extends past the source")
            definitions.extend([
                rf"\expandafter\def\csname s01-last-{key}\endcsname{{{end}}}",
                rf"\begin{{SaveVerbatim}}{{{key}}}",
                dedent("\n".join(lines[start:end])).rstrip(),
                r"\end{SaveVerbatim}",
            ])

output = Path(sys.argv[1])
contents = "\n".join(definitions) + "\n"
if not output.exists() or output.read_text() != contents:
    output.write_text(contents)
