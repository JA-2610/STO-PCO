# Assignment 1.2 · Swap the divider and check the energy budget

**Goal.** Provide the evidence for the process in the assignment title.

1. Use `STO/sessions/session-01/assignments/assignment-1.2/p<PP>/` in your pair’s fork.
2. Use your own pair number in the folder and file names; the examples use pair 03.
3. Follow the [shared submission steps](../README.md#save-and-submit-in-your-fork); upload no personal data (GDPR/DSG).

## Files to submit

| Evidence | Format | Example filename |
| --- | --- | --- |
| Raw divider capture at the new `REPORT_MS` interval | `.log` or `.txt` | `s01-t02-p03-divider.log` |
| Divider and LED results tables, with your explanations | `.md`, `.txt` or `.pdf` | `s01-t02-p03-results.md` |
| Setup photo | `.jpg` or `.png` | `s01-t02-p03-setup.jpg` |

1. Take a setup photo showing only the board, breadboard and paper note with P; keep people, documents and screens out of frame.
2. Remove location data before committing (most phones: share without location).

## What to include in your results

**Goal.** Show the comparison for both circuits.

1. Use predicted, meter and ADC columns in both tables.
2. Record the measured 3V3 supply in the divider table.
3. Record the predicted and observed tap voltages.
4. Record the GPIO, resistor and LED voltages for the LED loop.
5. Record the LED current and resistor power.
6. Mark values measured only with the meter or calculated from it.
7. Explain the ADC–meter difference and the loop residual in matching voltage units.

## Done when

- [ ] Both tables are complete.
- [ ] Both tables give units.
- [ ] Consecutive log timestamps match your `REPORT_MS`.
- [ ] The magnitude of the loop residual is below 0.1 V or you explain the difference.
  If the ADC and meter differ greatly, check the side of row 15 and the shared minus rail.
