# Assignment 1.4 · Build a counter you can trust

In your pair’s fork, put the files below in
`STO/sessions/session-01/assignments/assignment-1.4/p<PP>/`.
Use your own pair number in the folder and file names. The examples use pair 03.
Follow the [shared submission steps](../README.md#save-and-submit-in-your-fork).
Upload no personal data (GDPR/DSG).

If you follow the starter line numbers, edit from the bottom upward. Save
the two LED statements before replacing the heartbeat block. Paste them
into the accepted LOW branch, then update the timing constants.

## Files to submit

| Evidence | Format | Example filename |
| --- | --- | --- |
| Modified counter source | `.cpp` or `.ino` | `s01-t04-p03-counter.cpp` |
| Raw `e04-edges` dump for ten presses | `.log` or `.txt` | `s01-t04-p03-edges.log` |
| Raw counter log from your modified `e04-debounce` for ten presses, including `alive` lines | `.log` or `.txt` | `s01-t04-p03-counter.log` |
| Table of problems and fixes | `.md`, `.txt` or `.pdf` | `s01-t04-p03-results.md` |
| Setup photo | `.jpg` or `.png` | `s01-t04-p03-setup.jpg` |

Show only the board, breadboard and the paper note with P – no people, no documents, no screens. Remove location data before committing (most phones: share without location).

## What to include in your results

Keep the falling-edge count, overflow flag and timestamps in the edge dump.
If the first run shows no bounce or reports overflow, keep it in your notebook
and repeat ten presses. In the table, cover ghost presses, double counts and
missed presses. Name the hardware or software fix for each. Subtract consecutive
`alive` timestamps to check the interval and record what the LED did.

For the counter, use the divider’s elapsed-time test. Keep the previous report
time outside `loop()`, update it only when a report is due and print the current
time. Flip the LED state only on an accepted LOW and keep the accepted-state
print so you can read the count.

## Done when

- The edge dump shows bounce. If neither of two dumps shows usable bounce,
  include both, mark that evidence Pending and explain what you observed.
- The counter log shows ten counts for ten presses. The `alive` lines keep
  the interval you calculated for your pair while you press the button.
- The LED toggles once per accepted press and `loop()` contains no `delay()`.
