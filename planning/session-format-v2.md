# Session deck format v2 (owner decision, 30 November 2026)

Applies to session 1 now and to each later session when it is migrated. Sessions
not yet migrated keep the legacy format described further below. Where this section
conflicts with a later section, this section wins for v2 sessions.

- One student PDF per session: `STO/sessions/session-NN/session-NN.pdf`, 16:9,
  unchanged fh-ooe Beamer class. It replaces lecture.pdf, exercises.pdf and
  companion.pdf. No A4 companion, no separate exercise deck, no handoff slides.
- Begin with the native session title and at most two framing slides. Each teaching unit is one topic. Keep its native `\part` for navigation and bookmarks and use `\nopartpage`. The problem opens the block directly. Omit section and subsection opening pages.
- Teach each topic in this order:
  1. **Problem & story** (one slide). Tell a realistic project story in three or four sentences. Use a native Beamer `alertblock` titled “Problem” for the observable symptom (one or two sentences). End with “In your project:” and its consequence.
  2. **Theory** (one or two slides). Teach the basic mathematics alongside the assigned conceptual circuit or figure.
  3. **Idea** (one slide). Compare the solution in two columns headed “In hardware” and “In software”.
  4. **Workflow** (optional). Introduce the tools and working steps for the topic.
  5. **Electronics** (one or two tutorial slides). Wire and measure the assigned circuit.
  6. **Code** (two or three tutorial slides). Include steps, prediction, expected output and a commented ESP32 excerpt of at most 12 verbatim firmware lines on every Code slide. Put teaching comments beside literal excerpts when firmware has no comments.
  7. **Learned** (one slide). Give three or four “You can now …” bullets, one “In PCO:” line and one “Next:” line. Optional ★ Explore/Demo slides come immediately before this closing slide.
- Address the student as “you” in full sentences and short paragraphs. Explain
  new terms on first use. In two or three steps per tutorial slide, give the
  reason before the action, the exact menu, control, file and line, pin or row,
  the expected result and its meaning, and an “If not:” recovery. Use short
  transitions that connect each result to the next task.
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
  supplied template with prefilled tables, plus the plots/CSV it lists. One commit
  link per session. The live check is unchanged.
- Pair the practical electronics schematic with its breadboard view where students place parts. Use consistent drawings and preserve circuit scale 0.8.
- Session 1 has a hard ceiling of 50 pages, including introduction, topic openings, formula sheet and appendix. Merge related content using two columns and the available slide area. Preserve explanations, tutorial cues and the existing body size. The three-unit ceiling remains 36.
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
  openings"; inventory placement in "Session equipment inventory" (it moves to the
  appendix); per-exercise record.md in "Student records and evidence"; the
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

## Session 1 revision 1d page plan

| Pages | Part | Content |
| --- | --- | --- |
| 1–6 | Introduction | Master title, lecturer, STO to PCO and water example, six sessions, native session opening, today and hand-in |
| 7–17 | Topic 1 | Part opening, buoy, board, build chain, blink idea, two workflow pages, on-board LED, two code pages, learned |
| 18–27 | Topic 2 | Part opening, plant monitor, loop laws, divider and loading, idea, LED with meter, divider, two code pages, learned |
| 28–36 | Topic 3 | Part opening, greenhouse, capacitor law, curves, filter and sampling, RC wiring, two code pages, learned |
| 37–46 | Topic 4 | Part opening, counter symptoms, pull-up, bounce, three fixes, button wiring, two code pages, one Schmitt demo, learned |
| 47–50 | Wrap-up and appendix | Formulas, board pinout, pair parts, workflow and troubleshooting |

Use the shared course introduction in Session 1 and the overview. E01 uses the
on-board GPIO2 LED, with the documented external GPIO23 fallback. Use diagrams
beside the practical schematics until owner photos are available. Confirm the
physical LED and the proposed two-breadboard arrangement during rehearsal.
