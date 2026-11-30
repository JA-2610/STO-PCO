# Session deck format v2 (owner decision, 30 November 2026)

Applies to session 1 now and to each later session when it is migrated. Sessions
not yet migrated keep the legacy format described further below. Where this section
conflicts with a later section, this section wins for v2 sessions.

- One student PDF per session: `STO/sessions/session-NN/session-NN.pdf`, 16:9,
  unchanged fh-ooe Beamer class. It replaces lecture.pdf, exercises.pdf and
  companion.pdf. No A4 companion, no separate exercise deck, no handoff slides.
- Structure: native session title; at most two framing slides (motivation; today
  and how we work); one block per teaching unit; two wrap-up slides; a short
  appendix (pins and parts, troubleshooting). Each block is one native `\part` page
  followed by Theory (1–3 slides), Tutorial (4–6 slides) and at most one ★
  Explore/Demo topic (one or two slides). No section or subsection opening pages,
  no repeated contents slides, no per-project link slides.
- Theory slides: one idea per slide; conceptual circuits (reference-ground symbols,
  labelled ESP32 output model); mathematics attached to the actual circuit.
  Tutorial slides: the board-rectangle practical wiring figures
  (`figures/workshop-circuits.tex`). The owner assigns figures per slide in the
  session plan (`planning/session-format-v2.md`); follow that assignment.
- Tutorial slides use one fixed layout. Title "Tutorial B.S · <action>". Left:
  at most four numbered actions, including a prediction. Right: the assigned
  figure, expected serial output or plot. Footer bar: "✓ Checkpoint" (observable
  success criterion) and "📝" (notebook entry). The first tutorial slide that uses
  a project carries its CourseLink.
- Short code excerpts (at most 8 lines: the constants students change, or a pattern
  being taught) and expected serial output are allowed. Complete sources stay in
  the GitHub projects. Expected output is derived from the actual firmware;
  numeric values are marked as calculated/expected, never as measured.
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
- Page budget including part pages and appendix: at most 42 for a 4-unit session,
  at most 36 for a 3-unit session.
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
  (v2: photo in block 1, complete pinout in appendix A1, referenced from block 1).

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
| 1 | 1 | Native session title | — |
| 2 | 2 | From STO to PCO | water-monitoring-system.png |
| 3 | 3 | Today & how we work | block-map.tex |
| 4 | B1 | ESP32 & toolchain | — |
| 5 | 4 | Meet the board | azdelivery-board-photo.jpg |
| 6 | 5 | From source to behaviour | build-flow.tex |
| 7 | 6 | 1.1 Get the project | — |
| 8 | 7 | 1.2 Wire the LED | LedCircuit{0} |
| 9 | 8 | 1.3 Upload & monitor | — |
| 10 | 9 | 1.4 Make it yours | e01-gpio-timing.tex |
| 11 | 10 | 1.5 Break it on purpose | — |
| 12 | B2 | Resistors, LED, divider | — |
| 13 | 11 | Ohm’s law and the voltage loop | led-voltage-loop.tex |
| 14 | 12 | Why the LED needs a resistor | led-iu-sketch.tex |
| 15 | 13 | Predict the divider voltage | divider-adc-model.tex |
| 16 | 14 | 2.1 Measure the LED loop | LedCircuit{1} |
| 17 | 15 | 2.2 Build the divider | DividerCircuit |
| 18 | 16 | 2.3 Let the ESP32 measure | — |
| 19 | 17 | 2.4 Measure more often vs. change the circuit | — |
| 20 | 18 | ★ Meters average, loads pull | divider-branch-currents.tex |
| 21 | B3 | Capacitor & RC | — |
| 22 | 19 | A capacitor needs time | rc-changeover-switch.tex |
| 23 | 20 | Physical time vs. sample time | rc-sampling.tex |
| 24 | 21 | 3.1 Wire RC | RCCircuit |
| 25 | 22 | 3.2 Capture & plot | — |
| 26 | 23 | 3.3 Read τ from your own curve | rc-response-curves.tex |
| 27 | 24 | 3.4 Change code, then physics | rc-tau-compare.tex |
| 28 | B4 | Buttons & responsive code | — |
| 29 | 25 | A defined input level | pullup-model.tex |
| 30 | 26 | One press, many edges | contact-bounce.tex |
| 31 | 27 | Debounce without delay() | acceptance-timing.tex |
| 32 | 28 | 4.1 Floating vs. pull-up | ButtonCircuit{1}{0} |
| 33 | 29 | 4.2 Count the bounces | — |
| 34 | 30 | 4.3 Debounce in software | ButtonCircuit{1}{1} |
| 35 | 31 | 4.4 Block the loop | — |
| 36 | 32 | ★ Hardware debounce (a) | button-rc-schmitt.tex |
| 37 | 33 | ★ Hardware debounce (b) | debounce-signals.tex |
| 38 | 34 | Explain it in one sentence | — |
| 39 | 35 | Hand in & next time | — |
| 40 | A1 | Pins & parts | azdelivery-pinout.png (legacy crop) |
| 41 | A2 | Troubleshooting | breadboard-strips.tex |
