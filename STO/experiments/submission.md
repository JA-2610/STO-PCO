# Required experiment records

Use the complete firmware provided in the course repository. Build and upload it
from PlatformIO or Arduino IDE. Submit your test records and result files in your fork.
Each pair records both names and rotates wiring, programming and explanation roles.
Create this required structure at the repository root. Future sessions use the
same convention with their actual session and exercise IDs.

```text
results/
  session-01/
    e01/
      record.md
      serial.txt
    e02/
      record.md
      serial.txt
    e03/
      record.md
      baseline.csv
      baseline.svg
      slow-sampling.csv
      slow-sampling.svg
      changed-r.csv
      changed-r.svg
    e04/
      record.md
      raw-edges.txt
      debounced-events.txt
```

Use these filenames for Session 1. Put measurement tables in record.md. Label
each E04 trial with its circuit, settings and trial count. If a required run could
not be completed, identify the missing files and reason in record.md. Mark that
test Pending and provide the actual evidence from completed runs.

## One short record per exercise

Keep each record about one page and include the following fields.

- Exercise ID, date, both names and the roles each student performed.
- Link to the provided project and its course firmware commit or release.
  Record any settings changed locally; the provided firmware is accessed in the course repository.
- IDE/tool version, board, board-core/platform version, library versions and
  serial speed. Retain platformio.ini for PlatformIO. For Arduino IDE record
  the selected board and build settings explicitly.
- Build/upload outcome and live-check status, including the selected board and port.
- A prediction written before running, plus the exact code setting changed.
- A test table with Input/action, Expected, Observed, Evidence file and Result.
  Include two or three rows covering the required behaviour and a relevant edge
  case or deliberate variation. Use Pass, Fail or Pending.
- A short interpretation with units and one fault or limitation, including how
  it was investigated. Link evidence files and distinguish measurements from calculations.

For timing tests identify the setting, timestamp source and observed interval.
For E03 give R, C, sampling interval and units for every CSV/SVG pair. Compare
the physical response with the density of the recorded points.

## Session 1 evidence

| Exercise | Required result and comparison |
| --- | --- |
| E01 | Build/upload log excerpt and startup banner, original/changed timing settings, predicted and observed cycle duration, live LED demonstration. |
| E02 | Provided project IDs and settings, predicted/measured voltage drops and inferred current, meter/ADC table, serial samples for both reporting intervals. |
| E03 | Provided acquisition project ID and settings, plus three raw CSV/labelled SVG pairs for baseline, slower sampling and changed R. Explain which change alters the physical response. |
| E04 | Provided project IDs and settings, raw-edge and accepted-event captures, counts/settings for raw/hardware/software handling, short-tap test and live demonstration. Mark an unavailable hardware comparison Pending. |

An upload log excerpt supports E01. If a live check is impractical, attach a
successful-upload screenshot and mark the live check pending instructor review.
Screenshots are supplementary when they help explain an IDE fault, display or
dashboard. Retain raw data files for measurement and timing work.

## Live check and submission

Have the instructor check the wiring and a short demonstration. Be ready to
show the selected board and port, build/upload the provided firmware, locate the changed setting, predict a small
requested change and demonstrate its result. Both partners must explain the
work. Exchange roles between exercises.

Commit your result files and records and push to your fork. The provided firmware
is already available in the course repository and requires no resubmission. Submit
one GitHub commit link per session through the course submission channel. That
link identifies the evidence. Each record identifies the course firmware commit
or release and local settings used for its runs. Record the steps needed
to reproduce each run. Write the record during practice and interpretation.

Feedback is Complete when source, results and explanation agree, Needs correction
when evidence requires repair, or Pending when a required run or evidence is
missing. Formal grading weights are specified separately.
