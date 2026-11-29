# Session 1: circuits, code and observations

Board: **AZ-Delivery ESP32 Dev Kit C V2 / USB-C**, ESP32-WROOM-32.
Teaching date: 1 December 2026. Four units of 45 minutes; breaks are additional.

Follow the reading sequence below. At each lecture handoff, open the assigned
exercise and use the matching companion section alongside it. Project files and
practical resources are listed separately.

## Get the material from GitHub

1. Sign in to GitHub and open the course repository using the URL provided for
   the course. Open [VOC-FH/STO-PCO](https://github.com/VOC-FH/STO-PCO).
2. Choose **Fork**, select your own GitHub account and create the fork. This is
   your copy on GitHub; it is not yet a local working directory.
3. On **your fork's page**, choose **Code → HTTPS** and copy its URL. Check that
   the repository owner is your username.
4. Install [Git](https://docs.github.com/en/get-started/git-basics/set-up-git) if
   needed, then open a terminal in your chosen parent working directory.
   Type `git clone`, a space, then paste the copied URL and run it. Clone **your
   fork**, not the original course repository.
5. Enter the cloned directory. `git remote -v` should show `origin` pointing to
   your fork. Start from its root README and follow **STO → Session 1** here.

Your local clone contains the PDFs, complete projects, board images/pinout,
circuit sources and plotting script. Edit and build the examples in that clone.
Keep its folder structure intact. No code generation or LaTeX build is needed
to use the material. Downloading only a PDF does not supply the project files.

Official help: [fork a repository and clone your fork](https://docs.github.com/en/pull-requests/how-tos/work-with-forks/fork-a-repo).

## Reading and guidance

Use this order to find the right document. Consult the companion section
matching your current exercise as you work.

| Order | Document | How to use it |
| --- | --- | --- |
| 1 | [Course lecture overview](../../slides/iot-foundations-lecture.pdf) | Understand STO, PCO and the six-session plan. |
| 2 | [Workshop roadmap](../../slides/iot-foundations-workshop.pdf) | Understand how to work through a session and document your results. |
| 3 | [Session lecture](../../slides/session-01/session-01.pdf) | Follow the concepts until the timed handoff for an exercise. |
| 4 | [Exercise deck](../../slides/session-01/session-01-workshop.pdf) | Begin with equipment and setup, then follow the assigned exercise's opening, briefing and tasks. |
| 5 | [Companion](../../slides/session-01/session-01-companion.pdf) | Read the matching explanations, wiring instructions and troubleshooting alongside the exercise. |
| 6 | [General submission rules](../README.md#submission-rules) and [Session 1 submission guide](submission/README.md) | Use Show / Submit to check the live demonstration, required records and evidence, then submit your session commit link. |

Read the submission rules before collecting your first evidence and return to the
session checklist when finishing. The exercise deck and companion include the
complete per-pair equipment inventory, including the prepared Schmitt-trigger
breakout, cables, component values, meter and computer tools.

## Projects and practical resources

Open these when the exercise instructions direct you to them. They are working
files and references, rather than further steps in the document-reading sequence.

| Resource | Open |
| --- | --- |
| Complete PlatformIO/Arduino projects and worked variants | [Independent experiment projects](#independent-experiment-projects) |
| Board photo, pinout and provenance | [Selected board resources](../figures/esp32-devkit-c-usb-c/README.md) |
| Code settings and all variants | [Code guide](code/README.md) |
| CSV-to-SVG tool | [plot-rc.py](plot-rc.py) |
| Optional smaller code-only download | [Session code ZIP](session-01-code.zip) |

PlatformIO is recommended. After obtaining the repository, open the **individual
project folder** linked below in VS Code. It contains `platformio.ini` and
`src/main.cpp`; use Build, Upload and Monitor at 115200 baud. For Arduino IDE,
open the `.ino` inside that project's `arduino/` subdirectory. Full installation
steps and board/core settings are in the companion's opening pages.

### Independent experiment projects

| Experiment | Start here | Worked changes / comparisons |
| --- | --- | --- |
| E01: program, observe, change | [e01-blink](code/e01-blink) | [Changed timing/banner](code/e01-changed) |
| E02: LED and voltage drops | [e02-led](code/e02-led) | [Blinking measurement](code/e02-led-blink) |
| E02: divider and ADC | [e02-divider](code/e02-divider) | [Faster reporting](code/e02-divider-fast) |
| E03: capacitor response | [e03-rc](code/e03-rc) | [Slower sampling](code/e03-slow-sampling), [22 kilohm](code/e03-22k) |
| E04: input levels | [e04-level](code/e04-level) | [Internal pull-up](code/e04-internal) |
| E04: contact transitions | [e04-edges](code/e04-edges) | [Prepared hardware filter](code/e04-hardware) |
| E04: software acceptance | [e04-debounce](code/e04-debounce) | [5 ms](code/e04-fast), [50 ms](code/e04-slow), [Blocking timing](code/e04-blocking) |

The project links open ordinary files under `code/`. Each folder contains everything needed to build that variant.

Predict and make your own change before consulting the worked example. Work on your
local clone of your fork and keep your measurement records with your work.
Use the submission guides above for the required evidence directory layout,
record fields, filenames and Show / Submit checklists.

For teaching preparation: [instructor guide](../../../authoring/session-01/instructor-guide.md) and
[validation record](../../../authoring/session-01/validation.md). Compilation is checked; physical upload,
measurements and fixture rehearsal remain to be completed.
