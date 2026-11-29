# IoT Foundations and Pervasive Computing

Planning baseline: 28 November 2026. Language: English.

Two connected courses develop IoT competence across two semesters:

The ESP32 is the heart of STO. Every electronics concept connects a circuit to an
MCU experiment in code: students predict behaviour, modify a small program, and
observe or measure the result. Circuit theory and bench instruments support that work.

| Course | Role | Sessions | Units of 45 minutes | Contact time |
| --- | --- | --- | --- | --- |
| Special Topic in Interactive Media (STO) | Understand technologies through independent experiments | 6: first 4 units, then 5 sessions of 3 units | 19 | 14 h 15 min |
| Pervasive Computing (PCO) | Design, build, integrate, and evaluate a complete system | 9 sessions of 4 units | 36 | 27 h |
| Total | Experiment, then apply | 15 | 55 | 41 h 15 min |

Breaks are additional to these contact times. STO session 1 is on 1 December 2026; later dates remain to be assigned.
The completed water-hyacinth project is the scope benchmark for PCO: a complete
project is achievable within its nine sessions. STO provides additional preparation.

## Start here: student material

Start with the [course lecture deck](STO/slides/iot-foundations-lecture.pdf) for the course connection
and six-session plan, then the [workshop roadmap](STO/slides/iot-foundations-workshop.pdf)
for the working and submission route.

[STO → Session 1](STO/experiments/session-01/README.md) links the workshop,
companion, session lecture, complete projects, board photo/pinout and plotting
script. [STO overview](STO/README.md) lists the available and planned sessions.

The course repository is distributed through GitHub. **Fork it to your own
GitHub account, then clone your fork** to your computer. Open the individual example
folder linked by the session page in PlatformIO; no repository generation or
LaTeX build is needed. The public repository is [VOC-FH/STO-PCO](https://github.com/VOC-FH/STO-PCO).

[Pervasive Computing](PCO/README.md) introduces next semester’s project. The [teaching plans](planning/README.md) contain the schedules and preparation. Maintainers can follow the [authoring guide](authoring/README.md).

## Status and boundaries

The course purposes and session budgets are agreed. The detailed activities are a
concrete teaching proposal. The PCO project remains open and can change later.
The energy-aware water observatory is one illustrative example. STO focuses on
technical foundations useful across environmental, energy, and interactive IoT
systems; choosing the final PCO stakeholder or project is not a prerequisite.

The first-session workshop deck, slide-by-slide companion, and 17 complete
Arduino/PlatformIO example packages are implemented. Their compilation and visual
checks are recorded in [session validation](authoring/session-01/validation.md).
Physical upload, measurements, classroom timing, and the RC/Schmitt fixture still
require rehearsal. Later-session firmware and backend services remain planned.

## Repository

Canonical path: `/home/voc/Documents/Hagenberg/STO-PCO-planing`.
The public repository is [VOC-FH/STO-PCO](https://github.com/VOC-FH/STO-PCO), with default branch `main`. The canonical checkout remains at the path above. Initial course authoring uses `docs/course-plans`.
