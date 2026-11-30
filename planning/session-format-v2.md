# Session deck format v2 (owner decision, 30 November 2026)

Applies to session 1 now and to each later session when it is migrated. Sessions
not yet migrated keep the legacy format described further below. Where this section
conflicts with a later section, this section wins for v2 sessions.

- One student PDF per session: `STO/sessions/session-NN/session-NN.pdf`, 16:9,
  unchanged fh-ooe Beamer class. It replaces lecture.pdf, exercises.pdf and
  companion.pdf. No A4 companion, no separate exercise deck, no handoff slides.
- Begin with the native fh-ooe master title and the course introduction. Use
  a native lecture page to list session topics and \withpartpage for the native
  topic openings. Keep guiding questions, goal subtitles and short running
  headings. Omit section and subsection opening pages.
- Put tool installation and readiness checks before the first build or
  editor workflow. When both IDEs are supported, show how to open the complete
  project or sketch, verify the build, upload, monitor and save serial evidence.
  Include the PlatformIO terminal route and link the detailed student guide.
- Teach each topic in this order:
  1. **Problem & story** (one slide). Tell a realistic project story in three or four sentences. Use a native Beamer `alertblock` titled “Problem” for the observable symptom (one or two sentences). End with “In your project:” and its consequence.
  2. **Theory** (one or two slides). Teach the basic mathematics alongside the assigned conceptual circuit or figure.
  3. **Idea** (one slide). Compare the solution in two columns headed “In hardware” and “In software”.
  4. **Workflow** (optional). Introduce the tools and working steps for the topic.
  5. **Electronics** (one or two tutorial slides). Wire and measure the assigned circuit.
  6. **Code** (two or three tutorial slides). Include steps, prediction, expected output and a commented ESP32 excerpt of at most 12 verbatim firmware lines on every Code slide. Put teaching comments beside literal excerpts when firmware has no comments.
  7. **Learned** (one slide). Give three or four “You can now …” bullets, one “In PCO:” line and one “Next:” line. Optional ★ Explore/Demo slides come immediately before this closing slide.
  8. **Assignment** (one slide). Apply R8 immediately after Learned.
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
- R8. End each topic with an **Assignment · <what you prove>** step, listed
  on the topic page and in the PDF bookmarks. Use one slide in the R7 nested
  list format with Goal, Change, Predict, Measure, Explain, Upload and Done when
  in that order. Repeat the tutorial with a modification that depends on
  the pair number P assigned in class. Use one Moodle group submission per
  pair and topic. Include a photo of the real setup with a paper note showing
  P in the frame and submit serial output as a log file. Name each upload
  `s<session>-t<topic>-p<PP>-<content>.<ext>`. Use the feedback states
  Complete, Needs correction and Pending.
- R9. Use a shared, compact Run line for both supported toolchains on
  tutorial and assignment slides. Link the named workflows with automatic
  page references. Match the actions to the step, including build-only
  and monitor-only steps.
- R10. Mark optional steps and slides with ★. On each Problem slide, give
  one line describing the core class work and the optional activity.
- R11. Name both endpoints on every wire instruction, including the
  breadboard row and side or rail. Name the jumper type for connections
  to the board and state part orientation when it affects the circuit.
  For meter readings, name the positions of the red and black probes.
- Put all installation routes before the fork-and-clone walkthrough. Show
  how to check that origin points to the student's own fork before opening
  the local starter.
- Give Problem, Idea and Learned slides enough visual weight with larger text
  and balanced columns. Show a visual of the symptom on each Problem slide.
- Put each law in a native Beamer block bearing its name. Centre the formula one size larger than the surrounding text, followed by a one-line legend of symbols and units. Algebra, differential and integral notation and vector algebra are appropriate. Limit derivations to three lines. Repeat every law compactly with units on “Formulas at a glance” immediately before the appendix.
- Set quantities and units with siunitx (`\qty`, `\unit`), unbreakable and in the slide’s sans font in text, math, captions, labels and tables. Keep firmware literals verbatim. Use unbreakable `\code{}` for identifiers and settings. Set text and tables ragged right, disable hyphenation, and keep operators with their expressions. Write paragraphs of two or three sentences. Reword or widen to avoid single-word final lines, never shrink fonts or circuits.
- Top-align Electronics and Code tutorials with one small top skip. Use two columns that fit the assigned figures and student steps. Keep the checkpoint and notebook on one footer line. Link the supplied project at its first tutorial use. Avoid repeating a fact on the same page. Practical circuits use the established board rectangle and scale 0.8. Label model, expected and observed data distinctly.
- No minute counts on student slides. A soft time budget lives in the instructor
  guide. The core path takes about 70% of a block; ★ slides are optional and
  absorb fast pairs. Every block starts from its own supplied project, so a late
  pair can join the next block.
- One project per block where possible, with constants students change.
  Worked-variant projects are not linked from v2 decks.
- One notebook per session: `results/session-NN/README.md`, created from a
  supplied template with prefilled tables, plus the plots/CSV it lists. Keep this
  ungraded working record in the GitHub fork. Each partner shows the board and
  port, uploads and demonstrates a predicted change in class. Moodle assignments
  are the graded hand-ins for v2 sessions.
- Pair the practical electronics schematic with its breadboard view where students place parts. Use consistent drawings and preserve circuit scale 0.8.
- Session 1 has a hard limit of 66 pages, including its four assignment
  slides. Preserve the existing body size, explanations and schematic scale.
  Keep the quantity-only parts list immediately after the session introduction. The three-unit ceiling remains 36.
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

## Session 1 revision 1g page plan

| Pages | Part | Content |
| --- | --- | --- |
| 1–12 | Introduction and setup | Native master and session openings, course introduction, lab routine, parts, home build checklist, Python, the three installation routes, fork and clone |
| 13–27 | Topic 1 | Board and Blink, VS Code / terminal / Arduino workflows, breadboard and meter, version trial, monitor fault, log capture and evaluation, Assignment 1 |
| 28–39 | Topic 2 | LED and divider, loaded tap, meter measurements and averaging, changing report interval and resistance, Assignment 2 |
| 40–50 | Topic 3 | Greenhouse, capacitor equations, RC wiring, plots, crossings and sampling, Assignment 3 |
| 51–63 | Topic 4 | Ghosts, bounce and misses, pull-ups, raw edges, stable and blocking modes, Schmitt demo, Assignment 4 |
| 64–66 | Wrap-up and appendix | Formula sheet, two cropped headers, workflow and troubleshooting |

The earlier 50-page deck gains four setup pages, two separate tool workflows,
one log-evaluation page and three continuations where the step lists would
otherwise touch the footer. The parts list moves to the opening. Revision 1f
adds one Moodle assignment slide per topic, bringing the deck to 64 pages.
Revision 1g adds the home checklist and separates RC plotting from capture,
bringing the deck to 66 pages.
Session 1 assignments are due Thu, 10 Dec 2026, 23:59 (Europe/Vienna).

Use the shared course introduction in Session 1 and the overview. E01 uses the
on-board GPIO2 LED, with the documented external GPIO23 fallback. Use diagrams
beside the practical schematics until owner photos are available. Confirm the
physical LED and the fit of the female jumper sockets during rehearsal. The
ESP32 lies beside one breadboard, with M–F leads to its rows and rails.
