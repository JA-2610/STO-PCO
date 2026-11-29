# Session 1 submission

- **[General submission rules](../../../introduction/README.md#submission-rules)** — Read these before collecting evidence for the checklists below.
- **[Session guide](../README.md)** — Return here for the supplied projects and PDFs.

Create this required structure at the root of your own fork.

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

## Exercise checklists

### E01

Build/upload log excerpt and startup banner, original/changed timing settings, predicted and observed cycle duration, live LED demonstration.

### E02

Provided project IDs and settings, predicted/measured voltage drops and inferred current, meter/ADC table, serial samples for both reporting intervals.

### E03

Provided acquisition project ID and settings, plus three raw CSV/labelled SVG pairs for baseline, slower sampling and changed R. Explain which change alters the physical response.

For E03 give R, C, sampling interval and units for each CSV/SVG pair. Keep actual raw captures and explain physical response versus point density.

### E04

Provided project IDs and settings, raw-edge and accepted-event captures, counts/settings for raw/hardware/software handling, short-tap test and live demonstration. Mark an unavailable hardware comparison Pending.

Push these records and evidence and submit one session commit link. Identify the provided firmware commit or release and local settings in each record.
