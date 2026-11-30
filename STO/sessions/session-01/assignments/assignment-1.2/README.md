# Assignment 1.2 · Swap the divider and check the energy budget

In your pair’s fork, put the files below in
`STO/sessions/session-01/assignments/assignment-1.2/p<PP>/`.
Use your own pair number in the folder and file names. The examples use pair 03.
Follow the [shared submission steps](../README.md#save-and-submit-in-your-fork).
Upload no personal data (GDPR/DSG).

## Files to submit

| Evidence | Format | Example filename |
| --- | --- | --- |
| Raw divider capture at the new `REPORT_MS` interval | `.log` or `.txt` | `s01-t02-p03-divider.log` |
| Divider and LED results tables, with your explanations | `.md`, `.txt` or `.pdf` | `s01-t02-p03-results.md` |
| Setup photo | `.jpg` or `.png` | `s01-t02-p03-setup.jpg` |

Show only the board, breadboard and the paper note with P – no people, no documents, no screens. Remove location data before committing (most phones: share without location).

## What to include in your results

Use predicted, meter and ADC columns in both tables. For the divider,
include the measured 3V3 supply and the predicted and observed tap voltage.
For the LED, include the GPIO, resistor and LED voltages, the LED current and
resistor power. Mark readings that were measured only with the meter or
calculated from it. Use matching voltage units when explaining the
ADC–meter difference and the loop residual.

## Done when

- Both tables are complete and give units.
- Consecutive log timestamps match your `REPORT_MS`.
- The magnitude of the loop residual is below 0.1 V or you explain the difference.
  If the ADC and meter differ greatly, check the side of row 15 and the shared minus rail.
