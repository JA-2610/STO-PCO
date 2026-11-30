# Repository instructions

## Purpose and authority

This repository contains course planning, experiment guides, and LaTeX Beamer slides
for Special Topic in Interactive Media and Pervasive Computing. Keep agreed constraints distinct from proposals and
unresolved teaching decisions. Do not turn proposed hardware or project themes
into asserted commitments without recording the decision.

The canonical checkout is `/home/voc/Documents/Hagenberg/STO-PCO-planing`.
The initial default-branch name is `main`; initial planning work uses
`docs/course-plans`. The public remote is `https://github.com/VOC-FH/STO-PCO`.
The publication branch is `main`.
Update repository-state statements when history or hosting is established.

## Session deck format v2 (owner decision, 30 November 2026)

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

## Document responsibilities

- `README.md`: entry point, agreed budgets, and planning status.
- `planning/course-design.md`: learning outcomes and mapping between the courses.
- `planning/project-brief.md`: an illustrative PCO candidate, not a fixed project decision.
- `planning/special-topics.md` and `planning/pco.md`: authoritative session schedules.
- `STO/sessions/`: session publications, runnable projects, practical resources and evidence checklists.
- `authoring/slides/`: authoritative Beamer teaching content using the unchanged fh-ooe style.
- `planning/preparation.md`: equipment, instructor setup, feasibility checks, and open decisions.
- `planning/assessment.md`: assessment evidence and review criteria; no unapproved grading weights.
- `planning/references.md`: sources and their use.

Link between these responsibilities instead of maintaining competing schedules
or requirement definitions. Session summaries may refer to experiment IDs and
requirement IDs without reproducing their complete instructions.

## Invariants and checks

- STO has exactly 19 units: 4 + 3 + 3 + 3 + 3 + 3, each 45 minutes.
- PCO has exactly 36 units: 9 sessions of 4 units, each 45 minutes.
- Breaks and calendar dates are separate from teaching units.
- STO experiments start independently from supplied examples; attendance at one
  experiment must not depend on completing another experiment's implementation.
- The ESP32 is the heart of STO. Every circuit/electronics concept must connect
  to an ESP32 code experiment with a purposeful student code change and observable
  physical or measured result. Bench instruments support these MCU experiments.
- Student material must support independent completion. ISY supplies only the
  slide-plus-reader structural idea, not content, visual design, explanatory depth,
  wording, or teaching conventions. Surround schematics with explanatory prose.
- Legacy format; for v2 sessions see Session deck format v2.
  Supply complete runnable Arduino IDE and PlatformIO projects for every MCU
  experiment and required variant through GitHub. Both forms share one authoritative
  implementation. PDFs link to the complete exercise/project directory with its
  source, configuration and support files. Keep source listings and configuration
  listings out of all PDFs. Explain what students should inspect, change and observe
  in prose, with the applicable GitHub link beside the task.
- At the very beginning, use at most two tool-introduction slides: compare Arduino
  IDE with PlatformIO, recommend PlatformIO as the more elaborate professional
  project workflow, then give its installation and first-build steps. The companion
  expands OS-specific setup; keep the Arduino framework common to both formats.
- Teach interface behaviour with MCU-connected circuit figures and relevant
  electrical equivalents in the lecture deck. Reuse those authoritative drawings
  for workshop measurements and companion explanations. Budget circuit comparisons
  within the existing teaching and interpretation slots.
- Explain circuit laws using an actual circuit figure. Draw switches and their
  supply/ground paths explicitly when explaining charging, discharging, or debounce.
- Configure European CircuitikZ defaults once before the fh-ooe class loads the
  package. Use rectangular resistors, battery symbols for depicted DC sources,
  and European logic symbols. Preserve the fh-ooe template itself unchanged.
- Voltage reference arrows have one head and a stated polarity convention.
  Show the source arrow too and distinguish voltage references from loop traversal;
  the diagram and equation signs must agree.
- Debounce material must distinguish RC voltage filtering, hysteretic digital
  interpretation, and software acceptance. Do not promise that a capacitor alone
  or an unspecified ESP32 input guarantees one transition per press.
- PCO develops one coherent system per project team and integrates throughout.
- Project milestones are review points, not barriers to independent parallel work.
- Treat proposed hardware, autonomy, staffing, and assessment arrangements as
  proposals until decided. Do not claim hardware tests that have not run.
- The PCO project can change later; selecting it is not a prerequisite for STO.
- Introduce a motivating project example before referring back to it. Identify
  illustrations as illustrations, distinguish proposed architecture from verified
  implementation, and record reused asset provenance. Past examples illustrate
  achievable scope without fixing the next project's theme.
- Use realistic short stories where they help understanding. Keep mathematics
  attached to the actual circuit or observation and avoid forced dramatic framing.
- Label signal and timing traces with their circuit node or GPIO, time scale,
  and voltage units or logic levels. Identify traces as measured, calculated or
  illustrative. Align compared traces, such as raw and debounced inputs, on the
  same time axis.
- Check relative Markdown links, unit totals, requirement coverage, and consistency
  after schedule edits. Review student-visible outcomes as well as topic coverage.

## Course overview and session structure

- Reuse the native fh-ooe master title support. The course overview deck has exactly
  one course master title slide, followed immediately by a map of all six
  sessions, the course introduction and session summaries. The overview is an ordinary frame,
  not an extra lecture or part that changes session/unit numbering.
- The course title, author, institution and semester belong to the common master
  metadata source. Session exports retain their own native session openings
  and do not repeat the course introduction.
- Use `\lecture` for one teaching session, `\part` for one 45-minute teaching
  unit, `\section` for a substantial topic or experiment, and `\subsection` for a
  meaningful subdivision. Session 1 has four parts; sessions 2-6 have three each.
  Do not repeat a session title as a redundant enclosing part.
- Give each session one native lecture boundary in each slide deck. Use the shared
  session ID and unit sequence. Navigation headings name the topics clearly.
- Legacy format; for v2 sessions see Session deck format v2.
  In each session lecture deck, teach the concepts
  and retain schematics that explain them. Include exactly one handoff slide per
  exercise, with its ID, title, allocated practical time from the teaching plan and
  links to the corresponding exercise in the exercise deck and companion.
- Legacy format; for v2 sessions see Session deck format v2.
  Put exercise instructions, practical wiring, worked variants and links to complete GitHub projects in
  the exercise deck and companion. Keep exercise subsections and code references
  out of the lecture deck navigation.
- Keep one authoritative implementation of each session
  and preserve original session numbering, stable lecture IDs and globally unique
  navigation targets. Session titles and the six-session overview must agree
  with the authoritative schedule rather than forming a second curriculum.
- Legacy format; for v2 sessions see Session deck format v2.
  The companion follows the actual teaching hierarchy and embeds the corresponding
  rebuilt slides in order. Reorganising content must preserve access to complete GitHub projects,
  independent starting points, student explanations and existing usable links.
- An overview may describe the planned six-session curriculum before all content
  exists. Mark later-session material as planned; do not present outline headings
  as completed decks, runnable experiments or tested integrations.

## Live dashboards and AI access to IoT systems

- SSE is an explicit STO foundation for live browser dashboards. Teach server-to-
  browser updates alongside ordinary HTTP requests for queries and history. Connect
  the browser observation to a purposeful ESP32 code change and physical input.
- The SSE experiment includes event framing/payload interpretation, browser update
  handling, connection interruption/reconnection, timestamps and stale-data display.
  A reconnected event stream does not itself establish fresh sensor measurements.
  Prepared service/storage/browser starters keep this work within its teaching unit.
- STO also covers attaching an AI assistant to an IoT system through a self-written
  server using the SNode.C MCP module. Distinguish the LLM from the host application's
  MCP client, the MCP server, the IoT backend and the ESP32 device.
- Teach inspection of current measurements/history before device commands. Students
  implement meaningful server handlers and schemas from a complete working starter,
  connect a tested AI host, and trace actual calls, results and device observations.
  Keep experiments independently runnable rather than depending on earlier student
  implementations. Record compatible host/module versions and setup in preparation.
- Browser SSE and AI/MCP access consume the existing IoT application's measurement
  state and command interfaces. Preserve one authority for telemetry and control;
  do not create a second backend or let assistant text stand in for measured state.
- Device-command examples validate arguments and distinguish requested action,
  delivery and observed outcome. Local control retains responsibility for device
  timing and operating limits. Test unavailable devices, stale observations and
  rejected requests as part of understanding the interface.
- Apply the independent-study and complete-code requirements to service, browser
  and MCP examples too: supply runnable source, configuration and setup instructions
  through the same student repository. Identify model/reference data separately
  from live measurements and verified physical results.
- Adding SSE/MCP must preserve the agreed 19-unit STO budget. Record explicit
  compaction, merged activities and optional material in `planning/special-topics.md` and
  its experiment references; do not duplicate the detailed timetable here or imply
  that a scheduled experiment has already been built or rehearsed. PCO applies these
  foundations within the chosen full system; its project theme remains open.

## Publication structure and identity

Legacy format; for v2 sessions see Session deck format v2.

Apply these rules to every session, standalone export and combined publication.

- Give each PDF type one global root, using Lectures, Exercises or Exercise
  Companion. Preserve the full hierarchy beneath it: session at level 1,
  teaching unit at 2, section at 3, subsection at 4 and subsubsection at 5.
  Individual slide explanations may appear at level 6.
- Use companion tocdepth=4 for the printed contents and bookmarksdepth=6 for
  the full sidebar outline. Limit printed depth without flattening deeper
  headings in the PDF bookmark tree. Every companion session must have its
  original session heading and number.
- Every teaching session, unit and substantial section starts with exactly one
  native fh-ooe opening page: lecture lists units, part lists its sections, and
  section lists its subsections. Apply this to equipment, orientation, theory,
  exercises and review in every session lecture and exercise deck. A bookmark or
  a content slide with the same title does not replace the structural opening.
- Use the native part-page option and the existing shared section-opening command.
  Do not combine automatic and explicit generation for the same heading, create
  decorative replacement pages, or generate separate subsection title pages by
  default. Preserve the established lecture/part/section/subsection hierarchy.
- Place section content after its opening. For an exercise, put its goal, working
  time, activity sequence and resource links on the following regular briefing at
  the same section level, before the task subsections. The lecture retains only
  the native opening and its one timed handoff, with full tasks in the workshop.
- The companion imports every actual session, part and section opening, briefing
  and content slide exactly once in deck order. Attach reader headings to the
  corresponding opening, and resolve imports through stable source labels rather
  than manually maintained page numbers. Preserve public exercise destinations.
- Keep IoT Foundations as the course title. Session openings say
  Session N — Lectures or Session N — Exercises. Running slide headers identify
  STO, IoT Foundations and the publication type. The reader cover says
  IoT Foundations — Exercise Companion with the session identified below;
  its running header also identifies the course and companion.
- Apply presentation labels through the existing theme fields and document
  wrappers. Retain the native fh-ooe layout, palette and vendor-file hashes.
- Prefix all PDF destinations by publication type. Preserve session IDs and
  verify internal, external and README links after structural changes.
  A combined PDF must retain all publication branches and deeper headings.
- Verify the rendered session opening, native structural page, briefing,
  companion contents and sidebar hierarchy for each affected publication type.
  Check numbering and deep nesting explicitly; successful compilation alone
  does not establish the intended structure.
- Keep contents-depth changes local to the intended rendering. LaTeX setcounter
  assignments are global even inside a group; do not use grouping alone to scope
  them. Prefer the native contents filters and remove obsolete overrides. Verify
  that session openings retain their unit list, part openings list their sections,
  and section openings list their topics in both decks and the embedded companion.
  Inventory repeated structures before editing; check every rendered opening and
  the complete companion slide order after a structural change.

## Publication locations and course entry points

Legacy format; for v2 sessions see Session deck format v2.

The root README introduces the courses. Each course README introduces its children.
For STO, start with STO/introduction for the two course guides, fork setup and
shared submission rules. Then use STO/sessions to choose a taught session.
Each session keeps its three PDFs, projects, resources and submission checklist
together. Keep editable publication sources under authoring/slides and experiment
planning cards under planning.

In every repository README, lead navigation list entries with the descriptive link in bold, followed by when or why to open it. In session indexes, put the session title on the left and the material link on the right. Keep steps without a destination in their natural action order and keep supporting citations with the claims they document.

Each student-facing directory README briefly explains its purpose and introduces
the next relevant resource before asking students to use it. Keep project links
in the project index, with a README in each project directing both IDE workflows
to the actual files. Include these instructions in downloadable archives.
PDFs use the same destinations and labels at the point of use. Check README
links, PDF actions and archive contents after moving a resource.

The course lecture deck owns the global STO–PCO introduction, complete course map
and a summary plus one more detailed frame for each session. It links to available
session publications and does not embed their full teaching content. Do not publish
a second standalone copy of the introduction. Session decks own their full teaching
content. The course workshop roadmap owns the reading, working and
submission route and points students to the session index.

Keep overview headings outside the session/unit counters. Each native session
opening lists only its teaching units. Use native structural pages, mark future
material as planned and align the course map with the authoritative schedule.
Share course metadata. When a publication moves or changes name, update sources,
build targets, student entry points, PDF links and validation metadata together;
remove obsolete copies instead of retaining competing entry points.

## Moodle course entry and scheduled releases

- Use one Moodle URL resource for the course introduction and one per session.
  Match each destination to `STO/sessions/README.md` and set Display to **Open**
  so students reach the matching GitHub page in one click.
- When a session's published destination changes, update its existing Moodle URL
  resource to match the session index and preserve its release restriction.
  Keep one navigation route through these resources.
- Show the course card and introduction from the start. Set each session resource
  to **Show on course page** and add a **Date** restriction **from 06:00**
  (Europe/Vienna) on its scheduled teaching date. Hide the resource from students
  who do not yet meet the restriction.
- Moodle provides the course links and release schedule. For v2 assignment
  submission, use the GitHub fork route in Student records and evidence.
- After saving, check each release date and time in Moodle against the session
  schedule and verify that the introduction opens without a date restriction.
  With editing off, follow each resource once and verify that it opens the
  intended GitHub destination directly.

## Student roadmap and exercise openings

Legacy format; for v2 sessions see Session deck format v2.

Introduce the course lecture overview and workshop guide once at course entry. Session pages separate preparation and the lecture–exercise–companion sequence from projects and practical resources.
In each session README, start each numbered reading step with its bold document link:
Lecture deck, Exercise deck, Exercise companion, Submission checklist, in that order.
Link every repository-hosted teaching PDF through https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/ followed by its repository path. Preserve exercise destinations using the PDF URL fragment `#nameddest=…`. Use the shared PDF base URL in TeX. Keep third-party references at their publishers.
Follow each link with when and how to use it. Omit the session number from these labels.
Link both general and session submission rules; students check them before
collecting evidence and again at completion. Projects, board references, code
variants, plotting tools and optional archives belong in a separate resources
section, accessed when an exercise calls for them. Do not imply that the full
companion or every supporting file must be read before practical work begins.

Provide STO/introduction/workshop-guide.pdf from its editable source under authoring/slides. It gives the reading order from session README to equipment/documentation
slides, exercise overview, task slides, companion explanations, local project,
Show / Submit and session submission.
Use the existing exercise section inside its teaching-unit part for the native
section page. Follow it with a briefing containing ID/title, goal, scheduled
practical time, activity sequence, project links and checklist link. Keep both
pages at the same section level before its task subsections and embed them in
the companion. End with Show / Submit.
Lecture handoffs link to the overview and remain one slide per exercise.
Detailed procedures belong in the workshop/companion and required filenames in
the session submission guide.

## Session equipment inventory

Legacy format; for v2 sessions see Session deck format v2.

Every session exercise deck starts with a complete parts-and-tools inventory,
inside a section of its first teaching-unit part. Include quantities per pair,
exact board/part variants, component values and ratings, power/data cables,
jumpers, switches, adapters, measurement equipment and required software/resources.
State reuse assumptions and distinguish optional shared instruments and conditional
adapters. The companion embeds those same slides and explains preparation details.
Keep the inventory in the authoritative session TeX and check it against every
required practical circuit. Equipment preparation belongs inside the existing
session structure and teaching budget.

## Student records and evidence

For v2 sessions, keep the ungraded notebook and tutorial captures on the
students' own computer. Git ignores the notebook directory. The pair copies
the required evidence into the graded assignment folders and pushes one set
per topic under `STO/sessions/session-NN/assignments/assignment-N.y/p<PP>/` on
its agreed fork's default branch. The lecturer uses the course repository's fork list and identifies the
pair by its number in the folder and file names. Use the session's submission
guide for requirements and the deadline.
The live check continues in class for both partners.

The following exercise records and commit-link submission apply to legacy
sessions until they migrate.

Require results/session-NN/eNN/record.md and the exercise-specific evidence files
in each student fork. STO/introduction/README.md owns the shared submission rules.
Each authored session has its own session-NN/submission/README.md for its required
directory layout and exercise evidence. Link both guides in the opening exercise
documentation slide and companion. Each Show / Submit checklist links directly
to its exercise heading in that session guide.
Use one opening exercise slide for those rules and a short Show / Submit box at
the end of each exercise. Identify the provided firmware project and its course
commit or release, board and changed settings. Require two or three test cases
with action, expectation, observation and outcome, including an edge case or
variation. Request evidence matched to the learning objective, with raw data and
labelled plots for measured responses. The provided firmware requires no resubmission.
Students push records and evidence and submit one commit link per session.
The live check covers board/port selection, build/upload and a predicted behaviour
demonstrated by each student. An upload screenshot can support a check when a live
demo is impractical. Record missing runs and pending live checks explicitly.
Keep evidence work and instructor checks inside the agreed unit budgets.

## Visible student links

Use blue, underlined text for student-facing PDF links in lecture slides, exercise
slides and companion prose. Use the shared CourseLink and CourseTarget commands
in authoring/slides/course-repository.tex. Keep the clickable text descriptive and the
underline visible in grayscale. Review wrapping and link hit areas in rendered
PDFs. Apply the shared styling outside the vendor fh-ooe files.
Let fh-ooe supply the foreground for structural headings and navigation, including linked
part and section titles. Keep Hyperref's automatic link styling disabled. Apply blue
underlining only through the explicit student-link commands. Check a rendered part
opening, its subtitle, the contents and a student link after changing hyperlink setup.

## Description-list alignment

Every `description` list must have a label column wide enough for its longest
actual label, with all descriptor labels right-aligned to one common edge. Body
text starts at one common position after a clear label/body gap; continuation
lines align with that body position. An over-wide label must not displace only
its own row, overlap body text, or force a different indentation.

In Beamer, use the native `\begin{description}[<widest actual label>]` interface
for each list, measured in its active font/template, and retain native right
alignment. Do not rely on the default width or a character-count estimate. If a
label or font changes, re-evaluate the sample. Check the remaining body width
inside columns. For article/companion lists, use that document class's supported
list interface to establish the same right-alignment and width invariant; Beamer's
optional width sample is not portable to an ordinary article description list.

Inventory all occurrences before fixing them, including shared/generated inputs
and embedded-slide consumers. Record the review in
`authoring/slides/description-inventory.md`. Rebuild affected PDFs and inspect every
list visually, including long labels, wrapped body lines, gaps, column fit and
page boundaries. Source checks or a successful build alone do not establish correct
alignment. Preserve the unchanged fh-ooe style; use existing layout interfaces.

## Circuit spacing and review

These definitions apply to every teaching circuit, including figures embedded
directly in a slide. Inventory the actual pairs first in
`authoring/slides/figures/spacing-inventory.md`. Check both the rendered figure and
its LaTeX geometry. Passing source checks alone does not establish readable spacing.

### Geometry baseline

- Coordinates use centimetres. Use a 0.5 cm layout grid and 2.0 cm ordinary
  component path spans. Half-grid steps may route leads, but fixed library anchors
  retain their exact coordinates.
- Use the same 0.8 drawing scale with `transform shape` for every circuit. Keep
  CircuitikZ's common `bipoles/length=1.4cm`; do not resize individual components.
  The 2.0 cm source-coordinate pitch therefore renders as 1.6 cm.
- Consecutive ordinary components have the same 2.0 cm centre pitch. Parallel
  branches normally have a 2.0 cm horizontal pitch. Align their comparable component
  centres and junction levels. Larger source/return spans may extend by whole grid
  steps to enclose the circuit; keep symbol size and minimum lead clearance unchanged.
- A 2.0 cm path does not mean every body has the same length. Compare like pairs:
  equal resistor-to-junction paths give equal resistor lead lengths, while a
  capacitor's smaller body may leave more lead. Never align by shrinking symbols.

### Pair definitions

Unless a row explicitly says "rendered", distances below are unscaled diagram
coordinates. Measure from visible body edges, dot edges, arrowheads, and text ink,
not only from node centres or complete component-path endpoints.

| Pair | Definition |
| --- | --- |
| Resistor-resistor, resistor-LED, resistor-switch | 2.0 cm centre pitch along the series path; at least 0.8 cm visible body-to-body space. A midpoint junction must remain clear on both sides. |
| Component body-junction or body-wire bend | At least 0.4 cm straight lead from body edge to dot edge or bend; use the standard component span so equivalent pairs match. |
| Junction-capacitor | Use the same 2.0 cm component path as other figures; align its centre with the comparable component in the adjacent branch. Do not centre it in an arbitrarily long wire. |
| Junction-wire bend | At least 0.5 cm of clear routing lead. Switch-internal anchors are fixed library geometry; extend an external lead before making a bend. |
| Junction-open terminal | Normally a 2.0 cm straight branch. Keep the open terminal distinct from a filled electrical junction. |
| MCU signal connection-upward open terminal | Use a 0.5 cm upward lead into the open-circle pin terminal. Align a series branch directly with its pin wherever possible. A filled dot is allowed only at a real branching connection, not at the lead's bend or an ordinary series continuation. Keep labels clear. |
| MCU signal terminal-GND terminal | Align and clearly label the actual pin connections. Include leads, terminal circles, and labels in the figure bounds. Reference-ground symbols belong to conceptual schematics; the student-wiring rule below governs complete physical wiring figures. |
| Junction-buffer body; buffer-output terminal | At least 0.5 cm clear wire to the body. Centre buffer and output on the signal row, using the branch grid. |
| Source-adjacent branch; parallel branches | Normally 2.0 cm column pitch; expand by grid steps only when text or symbols need the required clearance. |
| Component-ground or return rail | Keep the same component span and lower grid level. Draw the common return to the actual GND pin in wiring figures; use a reference-ground symbol where appropriate in conceptual schematics. Avoid arbitrary long capacitor leads or misaligned returns. |
| Component-label; label-unrelated wire; label-label | At least 2 mm rendered clear space. Set `label distance=1mm` once in the document's CircuitikZ configuration, then visually check the full label bounds. Put supply labels outside the circuit rather than between crowded branches. |
| Current arrow-component body/junction/bend | Use CircuitikZ's current placement on the standard component span. Preserve at least 1 mm rendered clearance at the arrowhead; route or reposition the annotation when necessary. |
| Voltage arrow-component branch | 1.0 cm lateral offset from its branch; inset the ends 0.25 cm from the corresponding node levels. Use one arrowhead and the stated polarity convention. |
| Voltage arrow-label or polarity mark | At least 1 mm rendered clear space. Place voltage labels at arrow midpoints; keep polarity marks beside the ends, clear of arrowheads. |
| Loop arrow-symbol/wire/text | At least 2 mm rendered clearance. Centre it in the loop's free interior and keep its dashed style distinct from voltage/current references. |
| Figure-slide prose/header/footer | At least 3 mm rendered clear space between the complete figure bounds and unrelated slide content. Include labels, ground symbols, open terminals, and arrows in those bounds. |

### Review discipline

1. Record all applicable pairs and their initial visual/source issues before editing.
2. Apply the baseline to the whole circuit family, preserving electrical meaning,
   source polarity, junction connectivity, and voltage/current conventions.
3. Render all occurrences at the same magnification. Check lead lengths, aligned
   rows, body/dot/bend gaps, label bounds, annotation clearance, and slide fit visually.
4. Cross-check source spans, scales, anchors, and shared configuration. A long path
   alone is not proof of adequate body clearance.
5. If a topology genuinely needs a different pitch or routing, record the reason
   beside that figure and retain the minimum clearances. Improve layout before
   shrinking labels or breaking the common symbol scale.

## Schematic, equation, and MCU-interface agreement

The owner selected AZ-Delivery ESP32 Dev Kit C V2 with USB-C, ASIN B0D8WB3C22.
Its references and provenance live in `STO/sessions/session-01/resources/board-photo-and-pinout/`.
Do not substitute another DevKit revision or connector variant based on its name.

The base rule is that a learner can trace every electrical quantity in an equation
or plot to a labelled component or an ordered pair of circuit nodes, and can trace
every external MCU signal together with its physical return connection.

- Label elements with the exact symbols used in equations and prose: for example
  R1/R2, R/C, RP/RS, S1, and the appropriate voltage subscripts. Put numerical
  assumptions beside those named symbols; a bare value is not a replacement for
  the element name used by an equation.
- Draw a directed reference arrow for each voltage that is measured, calculated,
  plotted, or used to explain circuit behaviour. Show its source and reference
  nodes. A label on one node alone does not define the voltage. Apply the stated
  positive-to-negative convention and keep equation signs consistent with it.
- Position each voltage arrow against its actual ordered node pair. In a full
  MCU circuit, a source/output voltage is between its GPIO or supply pin and GND;
  when those connections share a row, use a horizontal reference between them.
  Never put a GPIO/supply voltage arrow along a ground-only conductor. Check both
  endpoints and the resulting interpretation visually in the complete schematic.
- Where a circuit connects to an ESP32 ADC, GPIO, or output, draw paired signal
  and GND terminals on the MCU side. Connect the return to the circuit's common
  reference through the actual labelled GND pin. Do not rely on an implicit USB,
  supply, or remote ground symbol. Label the interface as belonging to the ESP32.
- Give every depicted MCU signal pin (GPIO, ADC, or output) a distinct upward
  lead ending in an open circle, following the spacing baseline. Do not place
  the open pin circle directly on a through-wire. Ground remains a downward
  connection to the labelled GND pin. Reference-ground symbols are scoped by the
  student-wiring rule below. Apply this to inline and side-branch interfaces.
- No unnecessary junction dots: show a filled dot only where three or more actual
  conductors join, or a genuinely ambiguous connected crossing needs clarification.
  Do not add dots at bends, ordinary component ends, two-wire joins, or intermediate
  points on a straight wire. Open-circle pin terminals are a different symbol.
- Required junction dots must not be omitted. Count a ground-symbol stem, supply
  lead, and MCU pin lead as real conductors when checking a node. In particular,
  a ground stem meeting a vertical return wire and a horizontal branch is a
  three-way T-junction and needs a filled dot. An open terminal or ground symbol
  does not replace that dot. Check both workshop and lecture schematics for this.
- A student wiring diagram describes physical connections. If its return wire
  already reaches the MCU's labelled GND pin, do not append another ground symbol:
  it can look like an additional connection the student must make. Show every
  actual device ground/power wire to its destination instead of relying on
  unexplained reference/net symbols. When removing a redundant ground stem,
  re-count the remaining conductors and remove a dot that has become an ordinary
  two-wire bend. Keep reference-ground symbols in conceptual lecture circuits
  where they define the reference potential. This distinction refines the earlier
  general instruction to show ground explicitly.
- No unnecessary bend lines: align pins, components, and shared rails first, then
  use the simplest readable direct route. Remove doglegs introduced only by an
  arbitrary endpoint offset, redundant collinear segments, and decorative detours.
  Keep bends that are needed by the topology or demonstrated label clearance.
- Check junction necessity and routing visually in every rendered circuit as well
  as in its LaTeX. Trace conductors and inspect real branches, elbows, pin leads,
  and component connections at useful magnification. A successful compile or source
  audit alone is insufficient. Re-render and inspect each affected slide and its
  companion placement after changes; record the review in the spacing inventory.
- Orient measurement equipment correctly. Instrument letters, displays, scales,
  channel names, and polarity markings stay upright/readable relative to the page,
  independently of the connected branch direction. Prefer native symbols with
  upright text (for example CircuitikZ `rmeter,t=V`); use real symbol anchors for
  leads. Check every instrument in both decks and the companion visually, including
  rotated/vertical placements and red/black probe polarity. Do not infer correctness
  from successful compilation or from the schematic source alone.
- When a source symbol models an MCU output, enclose it in a clearly labelled
  equivalent-output model with the stated operating condition. Its GPIO and GND
  terminals connect the external circuit to that model. Do not draw an unboxed
  battery in parallel with a separately depicted physical GPIO connection.
  Practical wiring figures use the actual board pins without that model source.
  Reuse the same labelled model across related theory slides and explain its
  distinction from physical wiring in the companion.
- A purely conceptual circuit without an MCU interface must not imply an omitted
  connection. Explain its scope, and connect the concept to the actual MCU example.
- Legacy format; for v2 sessions see Session deck format v2.
  Show the selected board photograph and complete manufacturer pinout once in the
  teaching introduction. In subsequent complete practical circuits, represent the
  board by a labelled rectangle and draw only the required pins, with correct GPIO
  numbers, plus applicable 3V3 and GND connections. Match firmware constants to those
  labels. Explain that the readable symbol arrangement is not a physical pinout.
  Preserve the signal-lead and return rules above. Show actual buffer power/bypass
  connections and part-specific pin numbers in complete fixture circuits too.
- Define state-dependent quantities and initial conditions explicitly. In the RC
  example, US is the supply, UC(t) is the capacitor voltage relative to GND, and
  U0 = UC(0) is an initial value of that same voltage, not a second source.
- Check the whole deck, including adjacent explanatory slides, worked substitutions,
  curve axes/legends, and experiment instructions. Review both rendered output
  and source; correct the authoritative schematic and its consumers together.
- When adding the required arrows or return wires, update the pair inventory and
  keep the spacing baseline. Give a larger figure adequate slide space instead
  of shrinking the common symbols or leaving out the return connection.

## Tooling and workspace

### Student distribution through GitHub

GitHub is the intended source for the complete student material: PDFs, ordinary
ready-to-open Arduino/PlatformIO projects, board references and support scripts.
Students fork the course repository to their own GitHub account, then clone
their fork and start from the root README, then the course/session README.
Explain the online fork versus local clone and verify origin points to the fork.
This owner correction supersedes the earlier clone-or-Download-ZIP directions. A session code ZIP is supplementary.
Do not require students to run authoring generators or LaTeX to use the examples.
Open one project containing platformio.ini rather than the whole repository.

The shared TeX reference is `authoring/slides/course-repository.tex`; both decks and the
companion use it. Use the public course URL and working `main` branch project-directory links.
Verify PDF links against published repository contents after each publication.

`planning/github-layout-plan.md` records the student/authoring/planning separation.
Maintain the student, authoring and planning paths together when a generator, document or package moves.

This repository uses Markdown, LaTeX, Arduino-framework C++, and Python packaging/
plotting tools. The root `.clang-format`, `.clang-format-ignore`, `.clang-tidy`, and
`.clangd` are unchanged copies of the applicable canonical baseline. `make format`
and `make format-check` cover authored firmware and host checks. There is no CMake
build, so CMake-only formatting files/modules are not applicable. Preserve the
fh-ooe class/theme unchanged and retain its provenance.

Canonical firmware is in `authoring/session-NN/firmware/*/src/main.cpp` for each authored session.
`package-code.py` produces ordinary complete Arduino/PlatformIO packages under
the v2 session's `exercises/` directory and the student ZIP. Generated
copies are not separately maintained or formatted. Change the canonical source
and regenerate. Both formats' program
bytes must match. `make check-logic` checks debounce through its public pin/serial
behaviour; it does not simulate analog physics or establish a hardware result.

Canonical source: `/home/voc/Documents/Hagenberg/STO-PCO-planing`.
Temporary slide build: `/tmp/codex/build/STO-PCO-planing/session-01/`.
Temporary visual QA: `/tmp/codex/artifacts/STO-PCO-planing/session-01/`.
Workshop/reader and firmware builds: `/tmp/codex/build/STO-PCO-planing/workshop/`.
Workshop visual QA: `/tmp/codex/artifacts/STO-PCO-planing/workshop/`.
Concurrent firmware checks need separate build/cache paths; SCons cache metadata
was observed to collide when two processes shared one cache directory.
Session 2 publications and firmware checks use `/tmp/codex/build/STO-PCO-planing/session-02/`; visual QA uses `/tmp/codex/artifacts/STO-PCO-planing/session-02/`.
No persistent build is configured. Keep LaTeX intermediate files outside the repository.
The companion resolves each embedded workshop slide by its exported label; preserve public exercise destinations when reordering material.

The user explicitly selected this path outside the global projects directory.
Keep repository artifacts here. Additional temporary task artifacts, if needed,
belong under `/tmp/codex/artifacts/STO-PCO-planing/<task>/` and should be removed
when safe. No additional checkout is needed.

Use the owner-supplied inventory as the authority for hardware selection. Retain its quantity and identification qualifications. Cross-reference supplemental stock evidence before adding counts. Preserve required circuit coverage when an item is missing and record the item and quantity rule in a separate parts-to-order document.
