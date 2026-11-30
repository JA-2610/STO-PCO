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
2. **Notebook.** Copy the [template](../notebook-template.md) to
   `STO/sessions/session-01/notebook/README.md` on your computer. Git ignores
   the folder, so the ungraded notebook and tutorial captures stay local.
   Never force-add it.
3. **Live check.** Each partner shows the board and port, uploads and demonstrates one
   predicted change. Mark a missed check Pending with the reason.
4. **Graded work.** Repeat the corresponding exercise with the change for P. Submit
   one set of files per pair and topic in the agreed fork. Collect fresh
   evidence with your pair-specific settings.

## Save and submit in your fork

1. Open the root of the agreed fork's local clone in VS Code. In its terminal
   run `git remote -v`. Both `origin` entries should point to the agreed fork.
   If they point elsewhere, open the correct clone or follow the
   [fork and clone steps](../setup.md#fork-and-clone-your-own-working-copy).
2. Before your first commit, open **Settings → Emails** on GitHub, enable
   **Keep my email addresses private** and copy your GitHub no-reply address.
   In the clone’s root terminal, replace the placeholders and run:

   ```sh
   git config user.name "<coursework alias>"
   git config user.email "<GitHub no-reply address>"
   ```

3. Check the branch name at the bottom left of VS Code. It should match the
   default branch shown when you open the fork on GitHub. If it differs, click
   the branch name in VS Code and switch before copying your evidence.
   Open `STO/sessions/session-01/assignments/` in your clone. Inside each
   numbered assignment folder, create your pair folder `p<PP>/`, such as
   `p03/` for pair 3. Save the graded files in that pair folder. If your
   clone predates the assignment folders, create the matching path.

   | Assignment | Evidence path inside `assignments/` |
   | --- | --- |
   | 1.1 | `assignment-1.1/p<PP>/` |
   | 1.2 | `assignment-1.2/p<PP>/` |
   | 1.3 | `assignment-1.3/p<PP>/` |
   | 1.4 | `assignment-1.4/p<PP>/` |

   An example for pair 03 is
   `STO/sessions/session-01/assignments/assignment-1.1/p03/s01-t01-p03-blink.log`.
4. In VS Code, open **Source Control** and stage the files in that subfolder with
   **+**. Enter a message such as `Submit Assignment 1.1`, click **Commit**,
   then **Sync Changes** to push. Repeat for each completed assignment.
   Upload no personal data (GDPR/DSG).
   If a raw `.log` file is missing from Source Control in an older clone,
   update your working copy to get the current `.gitignore` and check that
   the log is inside the numbered assignment's pair folder.
5. Open the agreed fork on GitHub and select its default branch. Open the
   numbered assignment and your pair folder. Check that all required files appear and open.
   If a file is missing, check your branch and **Source Control** for uncommitted
   changes, then commit or push again as needed.

## Prepare your files

Keep the tutorial captures with your local notebook. Copy the required logs,
plots, values and text into the matching `assignment-1.y/p<PP>/` folder.
The slides give starter defaults
and their original line numbers. If you already changed a setting in class,
set its new pair value in your current file. For Assignment 1.2, restore a steady
LED output before measuring, and for Assignment 1.4 restore the 20 ms acceptance
window before editing the loop.

- Name each file `s<session>-t<topic>-p<PP>-<content>.<ext>`. Use two digits for the
  session, topic and pair number (for example, pair 3 uses `p03`).
  An Assignment 1.1 example is `s01-t01-p03-blink.log`.
- Include a setup photo with a `-setup.jpg` or `-setup.png` suffix.
  Show only the board, breadboard and the paper note with P – no people, no documents, no screens. Remove location data before committing (most phones: share without location).
- Save serial output as a raw file. Follow the
  [PlatformIO and Arduino serial capture steps](../setup.md#save-output-you-can-evaluate)
  to get a log or save copied monitor text to a file. Keep the banner,
  column headings, timestamps and status lines that identify the run.
- Copy predictions, measurements with units and explanations into a `-results.md`,
  `-results.txt` or `-results.pdf` file in the matching assignment subfolder.

## Assignment checklists

| Assignment | What to submit |
| --- | --- |
| [1.1 · Blink](assignment-1.1/README.md) | Modified source, raw blink log, and your predicted and measured periods with a short explanation |
| [1.2 · Divider and LED](assignment-1.2/README.md) | Raw divider log and both results tables, with your voltage, current and power calculations and explanations |
| [1.3 · RC response](assignment-1.3/README.md) | Raw CSV or log, SVG plot, and your time-constant calculation and explanation |
| [1.4 · Button counter](assignment-1.4/README.md) | Modified source, raw edge dump, counter log, and the table explaining your three fixes |

## Feedback

**Complete** means your files show the required result and your explanation
matches it. **Needs correction** means the evidence or explanation requires
revision. **Pending** means a required run or evidence is missing. State what
is missing and why.
