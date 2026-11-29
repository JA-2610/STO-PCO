# Session 1: circuits that students can explain

Teaching date: Tuesday, 1 December 2026. Contact time: 4 x 45 minutes.
The workshop, companion and complete code packages are implemented and compile.
Physical upload, measurements, timing and the buffer fixture still require rehearsal.
See [validation](validation.md) for precisely what has been checked.

## Purpose and tone

A small observation opens each topic. Students make a prediction, build or change
something, and explain the result. Use the stories as familiar situations, not a
script to perform. Connect results to several possible IoT applications. The future
PCO project is open; no story selects its stakeholder or architecture.

The ESP32 is the heart of every unit. Students modify a program and connect the
result to the circuit. E02 is GPIO control plus ADC observation; E03 is acquisition
and sampling in MCU code. Bench measurements independently check those results.

Use the [workshop deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/exercises.pdf) for tasks
and short theory, and the [companion](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/companion.pdf)
for independent instructions. Their common authority is
[workshop-content.tex](../slides/session-01/workshop-content.tex); the Markdown
experiment entries only point into that material. Project links follow
each experiment. Project the [session lecture](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/lecture.pdf)
for theory and use each timed handoff to start the matching exercise.

## Student reading route

Begin with the [global roadmap](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/introduction/workshop-guide.pdf).
The session README opens the resources, the exercise overview establishes its
goal and time, task slides and companion explain the procedure, and Show / Submit
leads to the evidence checklist. Use the lecture handoffs to open the exercise
overview at the correct point in each teaching unit.

## Timing

| Unit | Explanation | Practical work | Discussion | Worksheet |
| --- | --- | --- | --- | --- |
| 1 | 10 min | 25 min | 10 min | [E01: program and observe](01-program-observe-change.md) |
| 2 | 10 min | 25 min | 10 min | [E02: LED and divider](02-resistors-led-divider.md) |
| 3 | 12 min | 23 min | 10 min | [E03: capacitor response](03-capacitor-response.md) |
| 4 | 10 min | 25 min | 10 min | [E04: dependable button](04-pullups-buttons-timing.md) |

Breaks are additional and can be placed between units. Keep the resistor/capacitor
theory to these short introductions. Two setup slides follow the course orientation;
preinstall where possible so downloads do not consume the practical time. Calculation and reference slides can remain
visible during practical work rather than all becoming lecture material.

## Equipment per pair

- Selected ESP32 board, data-capable USB cable, computer and working toolchain.
- Breadboard, jumpers, red LED, button, 330 ohm resistor, two 10 kilohm resistors,
  and at least one alternative resistance for the RC comparison.
- 100 microfarad capacitor with known polarity/rating and an appropriate alternative
  resistance or capacitance. A 22 kilohm resistor provides a visibly slower response.
- Button-filter fixture: 10 kilohm pull-up, 1 kilohm switch-branch resistor,
  1 microfarad capacitor, and a prechecked noninverting SN74LVC1G17DBV breakout/fixture
  operated from 3.3 V, with 100 nF supply bypass capacitor. Confirm availability,
  pinout, guaranteed thresholds and press/release margins before class. The material
  specifies the part; it does not establish that a fixture is available.
- Multimeter. E03 uses GPIO18 to excite the RC network through its resistor,
  and GPIO34 to acquire it; no manual switch is needed in the practical circuit.
- Prepared serial/plot acquisition and timing examples. An oscilloscope or logic
  analyzer helps with bounce but is not essential if a labelled reference trace is available.

Resistor values and the LED forward voltage are teaching examples, to be checked
against the available parts. The selected pins are GPIO23 (LED), GPIO18 (RC drive), GPIO34 (ADC), GPIO32
(raw/software button), and GPIO33 (conditioned button). Use the external LED
throughout; do not substitute a presumed built-in LED.

## Instructor preparation over the remaining time

1. First day: identify hardware, confirm flashing with the supplied independent
   examples, wire each circuit, and measure actual expected values. Verify the LED's GPIO
   current requirement against the actual board. Check ADC settings,
   usable input range, sampling rate, and the RC capture before promising a full curve.
2. Second day: rehearse each experiment within its time box. Check the supplied board-specific
   pin labels and connection diagrams against the actual parts and measured results.
3. Remaining half-day: rehearse transitions, prepare spare parts, distribute working
   starting material, and check the room/projector. Keep labelled reference recordings.

Do not substitute a theoretical curve for an unrecorded measurement without saying
so. A PDF build validates the document, not the physical circuit or acquisition.

## What to prioritize in class

Every pair should complete the flash/observe loop, drive and measure the LED,
acquire divider/RC data in ESP32 code, change sampling behaviour, and explain a
defined button input. Each unit's evidence includes an actual student code change.
The divider and timing examples have prepared starts so that a delayed pair can
join the next experiment independently. Use the prechecked button-filter fixture
to fit the 25-minute practical sequence; retain raw/software/hardware comparisons.
Detailed blocking/interrupt traces and extra component choices support discussion
or independent study rather than adding another mandatory construction task.

End with four short student explanations: why the LED needs a resistor, where the
voltage drops go, why a capacitor responds gradually, and why an open button needs
a defined input level. Preserve the notebooks for the next session on sensor interfaces.

## Checking IDE work and results

Use the [Session 1 submission guide](../../STO/sessions/session-01/submission/README.md).
While checking wiring, ask each student to show the board and port, build/upload
the provided firmware and predict and demonstrate a selected behaviour. Rotate
roles. A full pair check takes about two minutes. Multiply that by the pair count
to plan your rounds. In a larger class, rotate deeper IDE checks across exercises
and review records for every exercise. An upload screenshot supports a pending
live check when a demonstration is impractical.

Review the submitted session commit for the four records and exercise evidence.
Each record identifies the provided firmware commit/release and changed settings.
The firmware is already supplied through GitHub. Use Complete, Needs correction
and Pending as feedback states. Keep recording and review inside existing practice
and interpretation periods.
