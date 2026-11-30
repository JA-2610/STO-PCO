# Course introduction

1. **[Course lecture overview](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/course-overview.pdf)** — Meet Volker Christian, explore an example PCO system and see what you will do in all six STO sessions.
2. **[Workshop guide](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/workshop-guide.pdf)** — Follow the v2 exercise and assignment workflow.
3. **[Set up your working copy](#get-the-material-from-github)** — Fork the course repository and clone your fork before class.
4. **[Session index](../sessions/README.md)** — Choose the current session when your working copy is ready.

## Before Session 1

1. **[Install your toolchain](../sessions/session-01/setup.md#install-and-check-your-toolchain).** Use PlatformIO in VS Code. Arduino IDE is the alternative and PlatformIO CLI is optional.
2. **[Get your working copy](#get-the-material-from-github).** Fork the course repository and clone your own fork. Then [build the supplied Blink program](../sessions/session-01/setup.md#build-and-run-the-same-blink-program) without needing a connected board.
3. **Check Python 3.** In a terminal run `python3 --version` (on Windows, `py --version`). You will use it to plot the capacitor response.
4. **[Start Session 1](../sessions/session-01/README.md).** Bring your board, a data-capable USB-C cable and the laptop on which you built Blink.

## Get the material from GitHub

1. **[Course repository](https://github.com/VOC-FH/STO-PCO)** — Open it on GitHub and sign in.
2. Choose **Fork**, select your own GitHub account and create the fork. This is
   your copy on GitHub; it is not yet a local working directory.
3. On **your fork's page**, choose **Code → HTTPS** and copy its URL. Check that
   the repository owner is your username.
4. **[Git setup](https://docs.github.com/en/get-started/git-basics/set-up-git)** — Install Git if needed. Open a terminal in your chosen parent working directory.
   Type `git clone`, a space, then paste the copied URL and run it. Clone **your
   fork**, not the original course repository.
5. Enter the cloned directory. `git remote -v` should show `origin` pointing to
   your fork. Start at its root README and follow **STO → Sessions** to your session.

**Update your fork.** On GitHub choose **Sync fork → Update branch**, then
run `git pull` in your clone. If Git would overwrite an unstaged starter edit,
save the file elsewhere, run `git restore -- <file>` for that starter and pull
again. Your graded files and ignored notebook stay in place.
[Update steps](../sessions/session-01/setup.md#update-your-fork).

Your local clone contains the PDFs, complete projects, board images/pinout,
circuit sources and plotting script. Edit and build the examples in that clone.
Keep its folder structure intact. No code generation or LaTeX build is needed
to use the material. Downloading only a PDF does not supply the project files.

**[Fork and clone guide](https://docs.github.com/en/pull-requests/how-tos/work-with-forks/fork-a-repo)** — Use GitHub’s instructions if you need help with these steps.

## Submission rules

The v2 deck is the course default. Follow the session's deck and assignment
checklists for the required evidence. Mark a missed run Pending and give the
reason.

**[Session 1](../sessions/session-01/README.md)** — The deck opens with the kit and home checklist. In class we cover Topics 1.1–1.4 together, then take a break. Open Before you start and do Exercises 1.1–1.4 in pairs, keeping one notebook. Take the kit home for Assignments 1.1–1.4 and bring it back to Session 2.

1. **Guided tutorial.** In class follow Do, Expect and If not. Predict the result,
   run the trial and check what you observe.
2. **Notebook.** Copy the [Session 1 notebook template](../sessions/session-01/notebook-template.md) to
   `STO/sessions/session-01/notebook/README.md` on your computer. Git ignores this
   folder, so your ungraded notes and captures stay local. Copy the required
   logs, plots, values and text into each assignment's `assignment-1.y/p<PP>/` folder.
3. **Live check.** Each partner shows the board and port, uploads and demonstrates
   a predicted change.
4. **Graded work.** Submit in the fork you agreed on as a pair. Your lecturer
   finds it through the course repository's list of forks. Your pair number in
   the folder and file names identifies your pair. Commit one set of files per
   topic under `STO/sessions/session-NN/assignments/assignment-N.y/p<PP>/`. Push to the
   fork's default branch and check the files on GitHub.
   Upload no personal data (GDPR/DSG). Include the raw logs and a setup photo.
   Show only the board, breadboard and the paper note with P – no people, no documents, no screens. Remove location data before committing (most phones: share without location).
   The [Session 1 submission guide](../sessions/session-01/assignments/README.md)
   lists Assignments 1.1–1.4, file names and the deadline (Thu, 10 Dec 2026,
   23:59 Europe/Vienna).

## Feedback

Feedback is Complete when source, results and explanation agree, Needs correction
when evidence requires repair, or Pending when a required run or evidence is
missing. Formal grading weights are specified separately.

## Session 2 (legacy format until migration)

Open the [Session 2 material](../sessions/session-02/README.md) for its lecture,
exercise deck, companion and submission checklist.

1. **Before the session**, open its README. Check equipment and have the supplied projects ready in your local clone.
2. **At the start**, read the exercise deck's equipment inventory and documentation rules. Open the session's submission README.
3. **For each exercise**, start at its native section page, then read the briefing for the goal, working time and activity sequence. Follow the task slides and use the matching companion section for detailed wiring, running and troubleshooting.
4. **Run and investigate**, opening the linked project locally. Predict, build/upload, test and save evidence as you work.
5. **Check completion** with Show / Submit. Demonstrate the behaviour and use the linked session checklist to check your files.
6. **Submit the session**, reviewing the general rules and session layout. Finish the records, push evidence and submit one commit link.

### One short record per exercise

Keep each record about one page and include the following fields.

- Exercise ID and pair number P. Record roles as partner A/B.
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
For measurement experiments record component values, sampling settings and units.
Retain raw data and labelled plots when specified by the session guide.

Screenshots can support an IDE fault, display or dashboard observation.
When a live check is impractical, attach a successful-upload screenshot and mark
the live check pending instructor review. Retain raw files for measurement work.

### Submit the session

Commit your result files and records and push to your fork. The provided firmware
is already available in the course repository and requires no resubmission. Submit
one GitHub commit link per session through the course submission channel. That
link identifies the evidence. The notebook or exercise record identifies the course firmware commit
or release and local settings used for its runs. Record the steps needed
to reproduce each run. Write the record during practice and interpretation.
