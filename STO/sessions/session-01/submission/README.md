# Session 1 · Submit from your GitHub fork

Take the kit home after Exercises 1.1–1.4. Bring it back to Session 2.
Assignments 1.1–1.4 are due **Thu, 10 Dec 2026, 23:59 (Europe/Vienna)**.
Your instructor gives your pair a number **P** in class. Use it in your settings,
folder, file names and photos. Submit in the fork you agreed on as a pair.
Your lecturer finds it through the course repository's list of forks. Your
pair number in the folder and file names identifies your pair.

## In class and after class

1. **Exercises 1.1–1.4.** After the theory and break, follow Do, Expect and If not on the
   [session slides](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf).
   Predict first, compare with what happens and try the suggested check if it differs.
2. **Notebook.** Copy the [template](notebook-template.md) to
   `results/session-01/README.md` in your GitHub fork. Keep your readings, logs and
   plots there as you work. The notebook is your ungraded record. Its assignment
   sections give you text to copy into the graded results files.
3. **Live check.** Each partner shows the board and port, uploads and demonstrates one
   predicted change. Mark a missed check Pending with the reason.
4. **Graded work.** Repeat the corresponding exercise with the change for P. Submit
   one set of files per pair and topic in the agreed fork. Collect fresh
   evidence with your pair-specific settings.

## Save and submit in your fork

1. Open the root of the agreed fork's local clone in VS Code. In its terminal
   run `git remote -v`. Both `origin` entries should point to the agreed fork.
   If they point elsewhere, open the correct clone or follow the
   [fork and clone steps](../tools.md#fork-and-clone-your-own-working-copy).
2. Check the branch name at the bottom left of VS Code. It should match the
   default branch shown when you open the fork on GitHub. If it differs, click
   the branch name in VS Code and switch before copying your evidence.
   Open the [Session 1 assignment directory](../../../assignments/session-01/README.md)
   at `STO/assignments/session-01/`. Create your pair folder `p<PP>/`, such as
   `p03/` for pair 3, and put each set of graded files in its matching subfolder
   inside that folder. If your clone predates the session assignment directory,
   create the path in your clone.

   | Assignment | Subfolder |
   | --- | --- |
   | 1.1 | `assignment-01/` |
   | 1.2 | `assignment-02/` |
   | 1.3 | `assignment-03/` |
   | 1.4 | `assignment-04/` |

   An example for pair 03 is
   `STO/assignments/session-01/p03/assignment-01/s01-t01-p03-blink.log`.
3. In VS Code, open **Source Control** and stage the files in that subfolder with
   **+**. Enter a message such as `Submit Assignment 1.1`, click **Commit**,
   then **Sync Changes** to push. Repeat for each completed assignment.
   Upload no personal data (GDPR/DSG).
   If a raw `.log` file is missing from Source Control in an older clone,
   run `git add -f` followed by that file's path from the clone root, then commit.
4. Open the agreed fork on GitHub and select its default branch. Open the
   matching subfolder and check that all required files appear and open.
   If a file is missing, check your branch and **Source Control** for uncommitted
   changes, then commit or push again as needed.

## Prepare your files

Keep the tutorial captures in your notebook. The slides give starter defaults
and their original line numbers. If you already changed a setting in class,
set its new pair value in your current file. For Assignment 1.2, restore a steady
LED output before measuring, and for Assignment 1.4 restore the 20 ms acceptance
window before editing the loop.

- Name each file `s<session>-t<topic>-p<PP>-<content>.<ext>`. Use two digits for the
  session, topic and pair number (for example, pair 3 uses `p03`).
  An Assignment 1.1 example is `s01-t01-p03-blink.log`.
- In each submission, include a photo of your real setup with a paper note
  showing your pair number in the same frame. Keep the relevant parts and
  connections visible. Name it with a `-setup.jpg` or `-setup.png` suffix.
- Save serial output as a raw file. Follow the
  [PlatformIO and Arduino serial capture steps](../tools.md#save-output-you-can-evaluate)
  to get a log or save copied monitor text to a file. Keep the banner,
  column headings, timestamps and status lines that identify the run.
- Copy predictions, measurements with units and explanations into a `-results.md`,
  `-results.txt` or `-results.pdf` file in the matching assignment subfolder.

## Assignment 1.1 · Give your program its own signature

Include the modified source (`.cpp` or `.ino`), the blink log, the setup photo and
your results. Include the expected period and the measured periods from at least
three full cycles. Compare the first ON timestamp of each group with the
first ON timestamp of the next group. Give two sentences explaining what the
blink pattern proves.
Check that the log includes `E01 pair <P> version <N>` with your numbers and that
the measured periods are within ±10 ms of the prediction.

## Assignment 1.2 · Swap the divider and check the energy budget

Include the divider log with the new report interval, the setup photo, and
two tables with predicted, meter and ADC columns and units. Use one table
for the tap, and one for the LED loop. In the LED table, mark readings that
have no ADC measurement. Include measured 3V3, GPIO output, resistor and LED
voltages, LED current and resistor power. Explain the ADC–meter difference
and the loop residual. The log intervals should match your `REPORT_MS` and the
magnitude of the residual should be below 0.1 V or explained.

## Assignment 1.3 · Predict and measure your own time constant

Include the raw CSV or log, your SVG with both charge and discharge,
the setup photo and your calculation. Include the two times and voltages
bracketing 63.2% of the measured drive HIGH voltage, your estimated time
constant and its percentage deviation. Justify `SAMPLE_MS` and `PHASE_MS`,
mark clipped samples and discuss component tolerance and sample spacing.
For your crossing, take two consecutive phase 1 samples just below and
above 0.632 times the measured drive voltage. Use matching voltage units.
If a sample equals the target, use its timestamp directly.
The fraction of the sample interval is (target − lower voltage) divided by
(upper voltage − lower voltage). Add that fraction of the time interval to the
first timestamp. That crossing time estimates τ. Compute the deviation as
100 × (measured − predicted) / predicted. Compare it with the ±20% target.
If the log has no usable crossing, keep it and describe what prevented
the measurement.

## Assignment 1.4 · Build a counter you can trust

Include the modified source (`.cpp` or `.ino`), the raw edge dump for ten presses,
the modified counter log for ten presses, the setup photo and a table covering
ghost presses, double counts and missed presses with the fix for each.
In the edge dump, keep the falling-edge count, overflow flag and timestamps.
If the first dump shows no bounce or reports overflow, keep it in your
notebook and repeat ten presses. If neither of two dumps shows usable bounce evidence, include both and mark
that evidence Pending. Explain what you observed. Check for bounce
in the submitted dump and for ten accepted presses and regular
`alive <ms>` lines in the counter log. Subtract consecutive
`alive` timestamps to check the interval and record what your LED did.
For the counter, follow the divider's elapsed-time test. Keep the previous
report time outside the loop, update it only when a report is due, and print
the current time. Keep the existing LED state and flip it only on accepted
LOW. Retain the accepted-state print so the log shows the count. The LED
must toggle per accepted press and the counter loop must run without `delay()`.

## Feedback

**Complete** means your files show the required result and your explanation
matches it. **Needs correction** means the evidence or explanation requires
revision. **Pending** means a required run or evidence is missing. State what
is missing and why.
