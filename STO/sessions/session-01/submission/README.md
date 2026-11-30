# Session 1 submission

1. **[Notebook template](notebook-template.md)** — Copy this file to `results/session-01/README.md` in your fork. Enter predictions before running each test, then add observations with units. Both partners use the same notebook.
2. **[Session deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf)** — Follow the checkpoints and save evidence as you work. Mark a missing observation or live check Pending and give the reason.
3. **[General submission rules](../../../introduction/README.md#submission-rules)** — Each partner shows the selected board and port, builds/uploads the project and demonstrates a predicted change. An upload screenshot can support a pending live check.

## Check your commit

```text
results/session-01/
├── README.md
├── rc-10k.csv
├── rc-10k.svg
├── rc-22k.csv
├── rc-22k.svg
└── edges.txt
```

Compare both raw RC files with their labelled plots. Use the [serial capture steps](../tools.md#save-output-you-can-evaluate) to save the PlatformIO log or copy the Arduino Serial Monitor output. Copy the CSV header and numeric rows from each capture. Keep the actual phase timestamps, units, sample settings and observed clipping. Save the falling-edge count, overflow flag and timestamp rows in the edge dump. Finish the E01–E04 tables, identify the supplied firmware revision and your edits, then push and submit one link to this session commit.
