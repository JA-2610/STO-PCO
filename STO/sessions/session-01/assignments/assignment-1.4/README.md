# Assignment 1.4 · Build a counter you can trust

**Goal.** Provide the evidence for the process in the assignment title.

1. Use `STO/sessions/session-01/assignments/assignment-1.4/p<PP>/` in your pair’s fork.
2. Use your own pair number in the folder and file names; the examples use pair 03.
3. Follow the [shared submission steps](../README.md#save-and-submit-in-your-fork); upload no personal data (GDPR/DSG).

## Edit from the bottom upward

**Goal.** Preserve the published starter line references.

1. Save the two LED statements from the heartbeat block.
2. Replace the heartbeat block.
3. Paste the statements into the accepted LOW branch.
4. Update the timing constants.

## Files to submit

| Evidence | Format | Example filename |
| --- | --- | --- |
| Modified counter source | `.cpp` or `.ino` | `s01-t04-p03-counter.cpp` |
| Raw `e04-edges` dump for ten presses | `.log` or `.txt` | `s01-t04-p03-edges.log` |
| Raw counter log from your modified `e04-debounce` for ten presses, including `alive` lines | `.log` or `.txt` | `s01-t04-p03-counter.log` |
| Table of problems and fixes | `.md`, `.txt` or `.pdf` | `s01-t04-p03-results.md` |
| Setup photo | `.jpg` or `.png` | `s01-t04-p03-setup.jpg` |

1. Take a setup photo showing only the board, breadboard and paper note with P; keep people, documents and screens out of frame.
2. Remove location data before committing (most phones: share without location).

## What to include in your results

**Goal.** Show that the counter handles bounce while remaining responsive.

1. Keep the falling-edge count, overflow flag and timestamps in the dump.

   ✗ If not: If the first run shows no bounce or overflows, keep it in your notebook before repeating ten presses.

2. Cover ghost presses, double counts and missed presses in your table.
3. Name the hardware or software fix for each.
4. Subtract consecutive `alive` timestamps to check the interval.
5. Record what the LED did.
6. Use the divider’s elapsed-time test for the counter.
7. Keep the previous report time outside `loop()`.
8. Update the previous report time only when a report is due.
9. Print the current time.
10. Flip the LED only on an accepted LOW.
11. Keep the accepted-state print so you can read the count.

## Done when

- [ ] The edge dump shows bounce. If neither of two dumps shows usable bounce,
  include both, mark that evidence Pending and explain what you observed.
- [ ] The counter log shows ten counts for ten presses.
- [ ] The `alive` lines keep
  the interval you calculated for your pair while you press the button.
- [ ] The LED toggles once per accepted press.
- [ ] `loop()` contains no `delay()`.
