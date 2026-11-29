# IoT Foundations slides

- **[Course lectures](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/course-overview.pdf)**
- **[Workshop roadmap](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/workshop-guide.pdf)**
- **[Session 1 lecture](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/lecture.pdf)**
- **[Workshop](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/exercises.pdf)**
- **[Companion](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/companion.pdf)**

The course lecture deck opens with the master title, six-session map, STO–PCO
introduction and two frames per session: a summary and a more detailed description.
It links to the available session entry; their teaching content is not embedded.
The introduction shows the earlier water-monitoring system illustration before
referring to the completed PCO example. Image provenance is in
[assets/README.md](assets/README.md). Session 2 is available with physical rehearsal pending. Sessions 3–6 remain planned.
There is no separate lecture-overview publication.

**[Course workshop roadmap](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/workshop-guide.pdf)** introduces the reading,
working and submission order. It points to the session index. Student PDFs live with their course introduction or session. The editable sources live here. Course metadata is shared through
[course-metadata.tex](course-metadata.tex). Run make slides to rebuild all current
publications.

## PDF structure

The lecture, exercise and companion outputs have the global bookmark roots
Lectures, Exercises and Exercise Companion. The full hierarchy beneath each is
session, teaching unit, section, subsection and subsubsection. The companion's
printed contents use tocdepth=4 and the sidebar retains slide explanations below
the topic hierarchy. Destinations are prefixed by publication type for combination.

[publication-structure.tex](publication-structure.tex) shifts the native slide
bookmark levels. The reader maps the same source headings into its contents.
The vendor fh-ooe files remain upstream copies. Every unit starts with the native part page listing its sections. Every section
starts with the shared native section-page command listing its subsections.
This includes equipment, setup, theory, exercises and review. Each opening
appears once; exercise briefings stay within their section. The companion
embeds all actual opening pages in the same order as the exercise deck.

## First session

After the native session and first-unit openings, the exercise deck starts with a complete per-pair parts-and-tools section, followed by the documentation rules and ends each exercise with a Show / Submit checklist. Each exercise opens with the native fh-ooe section page. A following briefing frame gives the goal, time, route and project/checklist links. The companion embeds and explains every native unit/section opening and task slide.

- **[General submission rules](../../STO/introduction/README.md#submission-rules)** — Use these for evidence requirements shared across sessions.
- **[Session submission guide](../../STO/sessions/session-01/submission/README.md)** — Maintain the directory layout and exercise checklists here.
- **[Student projects and board references](../../STO/sessions/session-01/README.md)** — Use these with the workshop and companion. Project the lecture for theory and timed handoffs. Both practical documents link to the complete GitHub projects.

### Editable sources

- **[Course overview](iot-foundations-lecture.tex)** — Edit the course introduction and fh-ooe configuration here. It uses the shared course metadata.
- **[Session entry](session-01/workshop-content.tex)** — Declares one lecture and includes its four editable units.
- **[Standalone lecture](session-01/session-01.tex)** — Selects theory and timed handoffs from those units.
- **[Workshop](session-01/workshop.tex)** — Selects the practical instructions and GitHub project links for each exercise.
- **[Companion](session-01/companion.tex)** — Embeds the workshop slides using their exported labels and follows the same four units.
- **[Repository reference](course-repository.tex)** — Maintains the public GitHub and PDF link settings.

- **[Unit 1 — setup and E01](session-01/unit-01.tex)**
- **[Unit 2 — resistors, LEDs, dividers and E02](session-01/unit-02.tex)**
- **[Unit 3 — capacitors, RC response and E03](session-01/unit-03.tex)**
- **[Unit 4 — inputs, debounce and E04](session-01/unit-04.tex)**
- **[Structural-opening inventory](structure-inventory.md)**
- **[Circuit inventory](figures/spacing-inventory.md)** and [description-list inventory](description-inventory.md)
- **[Teaching guide](../session-01/instructor-guide.md)** and [validation](../session-01/validation.md)

## Rebuild from the repository root

`make slides` generates the student packages and project-link frames, builds the workshop, then its reader, the two course overviews and the standalone session lecture. `make workshop` rebuilds just the practical publications. All LaTeX intermediates go outside the checkout, by default into `/tmp/codex/build/STO-PCO-planing/workshop/`. Set `WORKSHOP_BUILD` to a distinct absolute directory for a concurrent build. The existing fh-ooe package dependencies, latexmk and Python 3 are required by authors. Students can use the supplied PDFs and individual projects directly.

## Story and teaching direction across the six sessions

Use an opening situation where it makes the concept easier to understand. State it
in a few sentences, ask a prediction, then let the experiment supply the evidence.
Avoid suspense, invented stakeholders, or a fictional character recurring without purpose.

| Experiment | Opening situation | The question leading into the topic |
| --- | --- | --- |
| E01 | A device's small indicator on a desk | How do we know the code we changed is running? |
| E02 | A resistor beside an external LED | Why that value, and where does the supply voltage go? |
| E03 | A sensor reading that settles gradually | What can make an electrical response take time? |
| E04 | A visitor button reports a press nobody made | What voltage does an open switch actually define? |
| E05 | Two temperature displays disagree slightly | Which part is raw measurement, calibration, or noise? |
| E06 | A small weather station needs another sensor | How can two wires connect multiple addressed devices? |
| E07 | A radio module and a position receiver need different connections | Why do their interfaces need different wires and timing? |
| E08 | A device joins Wi-Fi but cannot reach its service | Which connection succeeded and which boundary failed? |
| E09 | A browser asks a station for its latest observation | What exactly travels in the request and response? |
| E10 | A room felt too warm earlier, but is comfortable now | How can history answer what the current value cannot? |
| E11 | A dashboard and a logger both need one measurement | How can the device publish without knowing every consumer? |
| E12 | A remote switch request succeeds on screen but the lamp stays off | What do message delivery and physical completion each prove? |
| E13 | A device reaches a service with an unfamiliar identity | How does it know whom to trust and what it may do? |
| E14 | A garden shed lies beyond the convenient Wi-Fi coverage | What can a small radio message achieve, and at what cost? |
| E15 | Several outdoor stations share network infrastructure | What does the gateway do, and what do other network components do? |
| E16 | A remote station reports occasionally and receives settings later | When can the station receive a command? |
| E17 | A small fan rapidly switches around a threshold | How should local control handle changing measurements? |
| E18 | A battery station spends most of its day waiting | Which activities actually dominate its energy demand? |
| E19 (optional) | A nearby device offers a quick local interaction | When is BLE useful, and when is another connection more suitable? |
| E20 | An operator asks whether the last two readings indicate warming | Which observation IDs, units and timestamps support the answer? |
| E21 | An operator asks for a brief indicator pulse | What evidence distinguishes the request, delivery and physical outcome? |

Later sessions retain their accepted course sequence. These story prompts are a
content plan, not additional units or finished slide decks. The PCO project remains open.

## Session 2 authoring

- **[Session 2 sources](session-02/)** — Shared content supplies the lecture, exercise deck and companion. Run `make session-02` from the root. The build tree is `/tmp/codex/build/STO-PCO-planing/session-02/`.
- **[Session 2 student entry](../../STO/sessions/session-02/README.md)** — Use the published reading route and project links.
