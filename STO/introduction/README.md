# Course introduction

1. **[Course lecture overview](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/course-overview.pdf)** — Meet Volker Christian, explore an example PCO system and see what you will do in all six STO sessions.
2. **[Workshop guide](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/workshop-guide.pdf)** — Follow the sequence of a lab, from your first prediction to the live check.
3. **[Set up your working copy](#get-the-material-from-github)** — Fork the course repository and clone your fork before class.
4. **[Session index](../sessions/README.md)** — Choose the current session when your working copy is ready.

## Before Session 1

1. **[Install your toolchain](../sessions/session-01/setup.md#install-and-check-your-toolchain).** Use PlatformIO in VS Code. Arduino IDE is the alternative and PlatformIO CLI is optional.
2. **[Get your working copy](#get-the-material-from-github).** Fork the course repository and clone your own fork. Then [build the supplied Blink program](../sessions/session-01/setup.md#build-and-run-the-same-blink-program) with USB unplugged.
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

Your local clone contains the PDFs, complete projects, board images/pinout,
circuit sources and plotting script. Edit and build the examples in that clone.
Keep its folder structure intact. No code generation or LaTeX build is needed
to use the material. Downloading only a PDF does not supply the project files.

**[Fork and clone guide](https://docs.github.com/en/pull-requests/how-tos/work-with-forks/fork-a-repo)** — Use GitHub’s instructions if you need help with these steps.

## How to work through a session

**[Session 1](../sessions/session-01/README.md)** — The deck opens with the kit and home checklist. In class we cover Topics 1.1–1.4 together, then take a break. Open Before you start and do Exercises 1.1–1.4 in pairs, keeping one notebook. Take the kit home for Assignments 1.1–1.4 and bring it back to Session 2.

### Sessions using the legacy three-PDF format

1. **Before the session**, open its README. Check equipment and have the supplied projects ready in your local clone.
2. **At the start**, read the exercise deck's equipment inventory and documentation rules. Open the general rules below and the session's submission README.
3. **For each exercise**, start at its native section page, then read the briefing for the goal, working time and activity sequence. Follow the task slides and use the matching companion section for detailed wiring, running and troubleshooting.
4. **Run and investigate**, opening the linked project locally. Predict, build/upload, test and save evidence as you work.
5. **Check completion** with Show / Submit. Demonstrate the behaviour and use the linked session checklist to check your files.
6. **Submit the session**, reviewing the general rules and session layout. Finish the records, push evidence and submit one commit link.

## Submission rules

Use the provided course firmware in PlatformIO or Arduino IDE. Rotate
wiring, programming and explanation roles. Open
your session's submission guide for its required evidence. Mark a missing run
Pending and give the reason.

### Sessions using the v2 deck

1. **Guided tutorial.** In class follow Do, Expect and If not. Predict the result,
   run the trial and check what you observe.
2. **Notebook.** Keep an ungraded working record in your GitHub fork. Its logs,
   plots and notes give you the raw material for assignments.
3. **Live check.** Each partner shows the board and port, uploads and demonstrates
   a predicted change.
4. **Graded work.** Submit in the fork you agreed on as a pair. Your lecturer
   finds it through the course repository's list of forks. Your pair number in
   the folder and file names identifies your pair. Commit one set of files per
   topic under `STO/sessions/session-NN/assignments/assignment-N.y/p<PP>/`. Push to the
   fork's default branch and check the files on GitHub.
   Upload no personal data (GDPR/DSG). Include the raw logs and a setup photo.
   Show only the board, breadboard and the paper note with P – no people, no documents, no screens. Remove location data before committing (most phones: share without location).
   The
   [Session 1 submission guide](../sessions/session-01/assignments/README.md)
   lists Assignments 1.1–1.4, file names and the deadline (Thu, 10 Dec 2026,
   23:59 Europe/Vienna).

### One short record per exercise (legacy sessions)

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

### Live check for all sessions

Have the instructor check the wiring and a short demonstration. Be ready to
show the selected board and port, build/upload the provided firmware, locate the changed setting, predict a small
requested change and demonstrate its result. Both partners must explain the
work. Exchange roles between exercises.

### Submission for legacy sessions

Commit your result files and records and push to your fork. The provided firmware
is already available in the course repository and requires no resubmission. Submit
one GitHub commit link per session through the course submission channel. That
link identifies the evidence. The notebook or exercise record identifies the course firmware commit
or release and local settings used for its runs. Record the steps needed
to reproduce each run. Write the record during practice and interpretation.

### Feedback

Feedback is Complete when source, results and explanation agree, Needs correction
when evidence requires repair, or Pending when a required run or evidence is
missing. Formal grading weights are specified separately.
