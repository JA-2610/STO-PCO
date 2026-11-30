# Session deck format v2 (owner decision, 30 November 2026)

Applies to session 1 now and to each later session when it is migrated. Sessions
not yet migrated keep the legacy format described further below. Where this section
conflicts with a later section, this section wins for v2 sessions.

- One student PDF per session: `STO/sessions/session-NN/session-NN.pdf`, 16:9,
  unchanged fh-ooe Beamer class. It replaces lecture.pdf, exercises.pdf and
  companion.pdf. No A4 companion, no separate exercise deck, no handoff slides.
- Keep each v2 session under `STO/sessions/session-NN/`. Its unchanged README
  entry links `session-NN.pdf`, `setup.md`, `notebook-template.md`, the starter
  projects in `exercises/`, the submission guide in `assignments/README.md`
  and the pinout, plotting script and archive in `resources/`.
  The source in `authoring/session-NN/` contains `slides/`, `firmware/`,
  `tests/`, `package-code.py` and `instructor-guide.md`. Keep shared TeX,
  figures, assets and style in `authoring/slides/`. Session 2 retains its
  current hierarchy until migration.
- Begin with the native fh-ooe master title, course introduction and
  session opening. Use short running headings and the full headings in the
  outlines. Use the native part and section pages specified in R12–R15.
- Put tool installation and readiness checks before the first build or
  editor workflow. Explain opening, building, uploading, monitoring and
  capturing serial evidence in both IDEs. Mark the terminal route optional.
- R4. Teach each topic with one Problem story, one or two Theory slides
  and one Exemplary problem. Tell the story in three or four sentences,
  show the symptom in a native Problem alert block and close with the
  consequence under “In your project”.
  After the break, pairs complete Electronics and Code tutorials and
  optional ★ exploration or demo. On each Code slide include a prediction,
  expected results and at most 12 verbatim lines of ESP32 code. Place
  teaching comments beside the excerpt when the source has no comments.
  Close each exercise with three or four Learned outcomes, a PCO connection
  and the next exercise or an assignment handoff. Do the assignments at home.
- Address the student as “you” in full sentences and short paragraphs. Explain
  new terms on first use. In two or three steps per tutorial slide, give the
  reason before the action, the exact menu, control, file and line, pin or row,
  the expected result and its meaning, and an “If not:” recovery. Use short
  transitions that connect each result to the next task.
- R7. Write Workflow, Electronics, Code, Demo and setup with ordinary
  nested LaTeX `enumerate` and `itemize` lists. Give each numbered step
  a short task and purpose. In Topic 4 begin it with the problem tag.
  Use only the needed inline labels in order: Why, Prepare, Wire,
  Code, Do, Expect, If not. Mark wiring “USB out” and give the exact pins
  and rows. Give the file, line and old and new settings for code edits.
  Refer to Workflow for the two toolchains and keep serial examples verbatim.
  Use consistent list spacing and split a list that would crowd a page.
- R8. In the Assignments part, use a How to submit slide and one slide
  per **Assignment N.y · <what you prove>**. Link to the corresponding exercise.
  Keep the R7 nested list with Goal, Change, Predict, Measure, Explain, Submit
  and Done when. Use the pair number P to vary the task. Each pair commits
  and pushes one set of files per topic to one agreed GitHub fork under
  `STO/sessions/session-NN/assignments/assignment-N.y/p<PP>/`. Use the fork's default branch.
  Include a setup photo with the pair number on a paper note and retain
  original serial data as a file. Name the evidence files
  `s<session>-t<topic>-p<PP>-<content>.<ext>`. Feedback states are Complete,
  Needs correction and Pending.
  Repositories and student forks must not contain personal data; student
  material carries the short GDPR/DSG hint wherever evidence is committed.
- R9. Use a shared, compact Run line for both supported toolchains on
  tutorial and assignment slides. Link the named workflows with automatic
  page references. Match the actions to the step, including build-only
  and monitor-only steps.
- R10. Mark optional steps and slides with ★. In each exercise lead, give
  one line describing the core class work and the optional activity.
- R11. Name both endpoints on every wire instruction, including the
  breadboard row and side or rail. Name the jumper type for connections
  to the board and state part orientation when it affects the circuit.
  For meter readings, name the positions of the red and black probes.
- R12. Under the session show Parts per pair as a single slide, then the
  native parts Before Session N – do this at home, Topics in Theory,
  Exercises, and Assignments, followed by Wrap-up and Appendix. Each of
  those four part pages lists its sections.
- R13. Number the matched Topic, Exercise and Assignment N.y by session and
  topic. A theory topic has a problem story, laws, and an exemplary problem
  that names the concrete solution in hardware and software, with values and
  a link to the theory. Each exemplary problem ends with the next topic or
  the transition to the exercises. Native section pages for each topic,
  Before you start, and each exercise list their subsections. Use no
  assignment section pages.
- R14. Keep Topics in Theory conceptual. Omit breadboard views, rows,
  columns, power rails, jumpers, numbered GPIO pins apart from relevant
  board anatomy, project names, code excerpts, file edits, run lines, lab
  footers, serial examples, probe instructions and core/★ class-work lines.
  Conceptual circuits, laws, calculated figures and named software concepts
  belong here.
- R15. On the first Electronics slide of each exercise, give a short lead
  that links to its exemplary problem with an automatic page reference,
  states what students will build, identifies starter projects, and gives
  the core/★ line. Follow with Code, optional exploration or demo, and
  Learned. Use the shared Before you start section for the two IDEs, optional
  terminal steps, bench setup and serial capture.
- R16. Generate displayed session, topic, exercise and assignment numbers
  in v2 slide sources from LaTeX metadata and labels. Use the existing lecture
  number and the shared `\topic`, `\exercise` and `\assignment` commands.
  Use stable topic keys. The exercise and assignment take their number from
  the matching topic label. Use `\ref`, `\pageref` or `\CoursePage` for
  cross-references. Keep numbers out of authored headings and link text.
- R17. Use the native fh-ooe structure page switches and templates.
  Course sources must not patch fh-ooe or Beamer internals at runtime.
  Native section pages show the part title, short section subtitle,
  shaded peer sections and the current section's subsections. Display
  each section number once.
- Put all installation routes before the fork-and-clone walkthrough. Show
  how to check that origin points to the student's own fork before opening
  the local starter.
- Give Problem, Exemplary problem and Learned slides enough visual weight with larger text
  and balanced columns. Show a visual of the symptom on each Problem slide.
- Put each law in a native Beamer block bearing its name. Centre the formula one size larger than the surrounding text, followed by a one-line legend of symbols and units. Algebra, differential and integral notation and vector algebra are appropriate. Limit derivations to three lines. Repeat every law compactly with units on “Formulas at a glance” immediately before the appendix.
- Set quantities and units with siunitx (`\qty`, `\unit`), unbreakable and in the slide’s sans font in text, math, captions, labels and tables. Keep firmware literals verbatim. Use unbreakable `\code{}` for identifiers and settings. Set text and tables ragged right, disable hyphenation, and keep operators with their expressions. Write paragraphs of two or three sentences. Reword or widen to avoid single-word final lines, never shrink fonts or circuits.
- Top-align Electronics and Code tutorials with one small top skip. Use two columns that fit the assigned figures and student steps. Keep the checkpoint and notebook on one footer line. Link the supplied project at its first tutorial use. Avoid repeating a fact on the same page. Practical circuits use the established board rectangle and scale 0.8. Label model, expected and observed data distinctly.
- No minute counts on student slides. A soft time budget lives in the instructor
  guide. The core path takes about 70% of a block; ★ slides are optional and
  absorb fast pairs. Every block starts from its own supplied project, so a late
  pair can join the next block.
- Derive published starter-code line numbers and excerpts from unique source
  statements at build time. Keep reference metadata out of the student code
  and use the same source in both toolchains.
- Keep practical lists near twelve lines per column by rebalancing the layout
  or splitting slides. Preserve the body text size.
- One project per block where possible, with constants students change.
  Distribute the starters used in the deck and guides. Show any changes as tutorial steps.
- Keep one ungraded notebook per pair and session. Copy the session template to
  `STO/sessions/session-NN/notebook/README.md` on the students' own computer.
  Git ignores the notebook directory. Keep the notes, logs and plots local and
  never force-add the directory. Copy the evidence each graded assignment
  requires to its own submission folder. Each partner shows the board and port,
  uploads and demonstrates a predicted change in class.
- Pair the practical electronics schematic with its breadboard view where students place parts. Use consistent drawings and preserve circuit scale 0.8.
- Session 1 has a hard limit of 84 pages, including its four assignment
  slides. Preserve the existing body size, explanations and schematic scale.
  Keep the quantity-only parts list immediately after the session introduction.
  Pairs take the Session 1 kit home for the assignments and bring it back to Session 2. The three-unit ceiling remains 36.
- Still binding for v2: unit budgets; ESP32-centred experiments with a purposeful
  code change; independent starts; all circuit-drawing rules (European CircuitikZ,
  spacing baseline, voltage arrows, junction dots, GND returns, upright meters,
  board/pinout rules, labelled model sources); the debounce distinction; unchanged
  fh-ooe vendor files; CourseLink/CourseTarget styling; description-list
  alignment; GitHub fork distribution; jsDelivr links; build and QA paths; no
  claims of untested hardware.
- Superseded for v2 sessions: the lecture/exercise/companion and handoff bullets in
  "Course overview and session structure"; "Publication structure and identity";
  the three-PDF layout in "Publication locations and course entry points"; the
  Lecture → Exercise → Companion reading order in "Student roadmap and exercise
  openings"; inventory placement in "Session equipment inventory" (follow the v2 session
  layout above); per-exercise record.md in "Student records and evidence"; the
  invariant "keep source listings out of all PDFs" (replaced by the excerpt rule
  above); the rule that the complete pinout appears in the teaching introduction
  (v2: photo in Topic 1 and complete pinout in the appendix, linked from Topic 1).

## Six sessions

| Session | Units | Teaching blocks |
| --- | ---: | --- |
| S1 | 4 | Toolchain & first program · LED & divider · RC response · button input & non-blocking timing |
| S2 | 3 | ADC/calibration/noise · I2C light sensor · SPI (RC522) and UART (one-board loopback) |
| S3 | 3 | IP/UDP/TCP from the ESP32 · SNode.C HTTP route + ESP32 POST · SSE live view/history/staleness |
| S4 | 3 | MQTT publish/subscribe · command vs. reported state/retained/Last Will · TLS/credentials/ACL |
| S5 | 3 | LoRa point-to-point · TTN uplink/decoder/downlink · MCP read tools (E20) |
| S6 | 3 | MOSFET/PWM/local hysteresis · duty-cycle energy · MCP command tool + transfer to PCO (E21) |

From S2 onward, follow the light reading through each system. Every session supplies its own starter. Session 2 retains its existing practical equipment until migration. Sessions 3–6 are planned.

## Session 1 revision 1l page and figure plan

| Pages | Part | Slides and figures |
| --- | --- | --- |
| 1–7 | Introduction and parts | Master title, lecturer photo, water-monitoring illustration, six sessions, session opening, day plan and quantity-only kit |
| 8–14 | Before Session 1 | Native part page, home checklist, PlatformIO in VS Code, Python, optional CLI, Arduino IDE and fork/clone |
| 15–35 | Topics in Theory | Native part and four topic pages. Buoy 17, board anatomy 18, build chain 19, LED current curve 22, LED voltage loop 23, worked LED loop 25, divider branches 24, RC samples 27, RC equivalent 28, charge/discharge curves 29, contact bounce 32, calculated threshold crossing 34, pull-up model 33, stable-input timing 35 |
| 36–43 | Exercises · Before you start | Native part and section pages. VS Code drawing 38, port recovery 39, optional CLI 40, Arduino IDE drawing 41, bench and pin table 42, serial capture 43 |
| 44–49 | Exercise 1.1 | On-board LED schematic 45, ideal blink plot and version trial 46, monitor fault 47, blink log 48, Learned 49 |
| 50–58 | Exercise 1.2 | LED circuit and breadboard 51, meter probes 52, optional blink comparison 53, divider 54, optional load 55, ADC and report timing 56–57, Learned 58 |
| 59–66 | Exercise 1.3 | RC circuit and breadboard 60, capture 61, plotting 62, example log crossing 63, sample spacing 64, time-constant comparison 65, Learned 66 |
| 67–75 | Exercise 1.4 | Floating input 68, pull-ups 69, edge dump 70, button/LED circuit 71, acceptance windows 72, blocking delay 73, optional Schmitt circuit and traces 74, Learned 75 |
| 76–81 | Assignments | Native part page, How to submit, Assignments 1.1–1.4 |
| 82–84 | Wrap-up and appendix | Formula sheet, cropped pinout, workflow table and breadboard strips |

Page 7 lists one breadboard per pair. Place the ESP32 beside it and route
M–F leads to the stated holes. The owner confirmed the course board has a GPIO2 LED. Rehearse female socket fit.
Pairs take the kit home and return it at Session 2. The assignments are due
Thu, 10 Dec 2026, 23:59 (Europe/Vienna).
