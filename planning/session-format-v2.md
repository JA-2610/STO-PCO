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
  4. **Electronics** (one or two tutorial slides). Wire and measure the assigned circuit.
  5. **Code** (two or three tutorial slides). Include steps, prediction, expected output and a commented ESP32 excerpt of at most 12 verbatim firmware lines on every Code slide. Put teaching comments beside literal excerpts when firmware has no comments.
  6. **What we learned** (one slide). Give three or four “You can now …” bullets, one “In PCO:” line and one “Next:” line. Optional ★ Explore/Demo slides come immediately before this closing slide.
- Explain every new component, term, setting or symptom at its first use in one or two plain sentences. Give its meaning, consequence and practical handling. Use an action clause or one “Why:” line on tutorials. Remove unexplained extras.
- Put each law in a native Beamer block bearing its name. Centre the formula one size larger than the surrounding text, followed by a one-line legend of symbols and units. Algebra, differential and integral notation and vector algebra are appropriate. Limit derivations to three lines. Repeat every law compactly with units on “Formulas at a glance” immediately before the appendix.
- Set quantities and units with siunitx (`\qty`, `\unit`), unbreakable and in the slide’s sans font in text, math, captions, labels and tables. Keep firmware literals verbatim. Use unbreakable `\code{}` for identifiers and settings. Set text and tables ragged right, disable hyphenation, and keep operators with their expressions. Write paragraphs of two or three sentences. Reword or widen to avoid single-word final lines, never shrink fonts or circuits.
- Top-align Electronics and Code tutorials with one small top skip. Allocate 0.50 of the text width to the left and 0.46 to the right. Include up to four numbered actions with a prediction. Keep the observable checkpoint and notebook bar at the bottom. Link the supplied project at its first tutorial use; show only the assigned figure. Practical circuits use the established board rectangle and scale 0.8. Label model, expected and observed data distinctly.
- No minute counts on student slides. A soft time budget lives in the instructor
  guide. The core path takes about 70% of a block; ★ slides are optional and
  absorb fast pairs. Every block starts from its own supplied project, so a late
  pair can join the next block.
- One project per block where possible, with constants students change.
  Worked-variant projects are not linked from v2 decks.
- One notebook per session: `results/session-NN/README.md`, created from a
  supplied template with prefilled tables, plus the plots/CSV it lists. One commit
  link per session. The live check is unchanged.
- Breadboard views are a later improvement.
- Session 1 has a 48-page ceiling and a target of 47, including the pinout, parts and troubleshooting appendix. The three-unit ceiling remains 36.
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
  (v2: photo in block 1, complete pinout in appendix A1a, referenced from block 1).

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

## Session 1 slide and figure assignment

| PDF page | Slide | Teaching content | Assigned figure |
| ---: | --- | --- | --- |
| 1 | O1 | Session title | — |
| 2 | O2 | From STO to PCO | water-monitoring-system.png |
| 3 | O3 | Today & how we work | block-map.tex |
| 4 | B1.1 | Problem · Is my program running? | — |
| 5 | B1.2 | Theory · Meet the board | azdelivery-board-photo.jpg |
| 6 | B1.3 | Theory · From source to pin | build-flow.tex |
| 7 | B1.4 | Idea · Give the firmware an identity | — |
| 8 | B1.5 | Electronics · Wire the LED | LedCircuit{0} |
| 9 | B1.6 | Code · Build, upload, observe | — |
| 10 | B1.7 | Code · Make it yours | e01-gpio-timing.tex |
| 11 | B1.8 | Code · Break it on purpose | — |
| 12 | B1.9 | What we learned | — |
| 13 | B2.1 | Problem · Resistor and divider | — |
| 14 | B2.2 | Theory · Follow the voltage loop | led-voltage-loop.tex |
| 15 | B2.3 | Theory · Read the divider tap | divider-adc-model.tex |
| 16 | B2.4 | Idea · Limit current and sense voltage | led-iu-sketch.tex |
| 17 | B2.5 | Electronics · Measure the LED loop | LedCircuit{1} |
| 18 | B2.6 | Electronics · Build the divider | DividerCircuit |
| 19 | B2.7 | Code · Let the ESP32 measure | — |
| 20 | B2.8 | Code · Change reporting, then resistance | — |
| 21 | B2.9 | ★ Meters average, loads pull | divider-branch-currents.tex |
| 22 | B2.10 | What we learned | — |
| 23 | B3.1 | Problem · Why a reading needs time | — |
| 24 | B3.2 | Theory · The capacitor equation | rc-changeover-switch.tex |
| 25 | B3.3 | Theory · Reading the curves | rc-response-curves.tex |
| 26 | B3.4 | Idea · Choose the filter and the sample interval | rc-sampling.tex |
| 27 | B3.5 | Electronics · Wire RC | RCCircuit |
| 28 | B3.6 | Code · Capture and plot | — |
| 29 | B3.7 | Code · Read τ from your curve | — |
| 30 | B3.8 | Code · Change code, then physics | rc-tau-compare.tex |
| 31 | B3.9 | What we learned | — |
| 32 | B4.1 | Problem · A dependable button | — |
| 33 | B4.2 | Theory · Floating input and pull-up | pullup-model.tex |
| 34 | B4.3 | Theory · Bounce and threshold timing | contact-bounce.tex |
| 35 | B4.4 | Idea · Turn a level into an event | acceptance-timing.tex |
| 36 | B4.5 | Electronics · Floating vs. pull-up | ButtonCircuit{1}{0} |
| 37 | B4.6 | Code · Count the bounces | — |
| 38 | B4.7 | Code · Debounce in software | ButtonCircuit{1}{1} |
| 39 | B4.8 | Code · Block the loop | — |
| 40 | B4.9 | ★ Hardware debounce (a) | button-rc-schmitt.tex |
| 41 | B4.10 | ★ Hardware debounce (b) | debounce-signals.tex |
| 42 | B4.11 | What we learned | — |
| 43 | W1 | Hand in & next time | — |
| 44 | W2 | Formulas at a glance | — |
| 45 | A1a | Pinout | azdelivery-pinout.png (manufacturer crop) |
| 46 | A1b | Parts per pair | — |
| 47 | A2 | Troubleshooting | breadboard-strips.tex |
