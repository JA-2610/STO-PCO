# Session 1: exercise slides and companion content proposal

Historical proposal. For the published layout and current project-link policy, use the [authoring guide](../README.md).

Historical content proposal, 28 November 2026. Implementation now lives in
[workshop-content.tex](../slides/session-01/workshop-content.tex), the [workshop PDF](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/exercises.pdf),
and the [companion PDF](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/companion.pdf). Their current procedures, circuits,
code and validation supersede proposed slots below. Keep this file as a design
record, not a second manuscript. See the [teaching guide](instructor-guide.md)
for the four-unit timetable and remaining physical rehearsal.

## What the student receives

The slides show the current task, a readable complete circuit, the small code
region to change, and an observable completion check. The companion embeds every
slide in teaching order and follows it with explanation and a complete procedure.
Explanations can continue onto following pages: do not shrink everything to force
one slide and all its notes onto one page. Give exercises stable IDs and a contents
list, so students can go directly from a projected task to its detailed instructions.

The reader must let a student start, wire, run, change, interpret, and troubleshoot
each experiment without an oral explanation. Each step says what to do, why, and
what should be seen before continuing. Include equipment, a clean initial state,
ordered wiring, code explanation, predictions, observations, diagnosis, evidence,
and worked interpretation. Essential answers belong in student material, not only
in teacher notes. Optional extensions are labelled and do not block core completion.

This uses the agreed ISY slide-plus-explanation structure only. Wording, depth,
student instructions, and visual treatment are developed for these experiments.
Actual slides remain native fh-ooe Beamer. This Markdown file is a proposal, not a
parallel slide manuscript to maintain after implementation.

Keep one authoritative practical procedure. When typesetting, transfer the detailed
E01-E04 worksheet instructions into the companion and leave the worksheets as entry
points; do not maintain two full versions. Reuse the circuit sources between slides
and reader. Embed the built slides so the reader cannot show a different slide version.

## Selected board: introduce it once

The owner selected [Amazon ASIN B0D8WB3C22](https://www.amazon.de/dp/B0D8WB3C22).
AZ-Delivery's [ASIN identification sheet](https://m.media-amazon.com/images/I/81edLiTR0XL.pdf)
names it **ESP32 Dev Kit C V2, soldered, with USB-C**. The matching
[manufacturer page](https://www.az-delivery.uk/products/esp32-nodemcu-module-wlan-wifi-dev-kit-c-development-board-mit-cp2102-und-usb-c-anschluss-esp-32-esp32-wroom-32-kompatibel-mit-arduino)
supplies the photo and manual. The earlier Micro-USB V4 suggestion is superseded.

[IMAGE B01: selected-board photo, once on orientation frame O1.]

![AZ-Delivery ESP32 Dev Kit C V2 with USB-C](../../STO/sessions/session-01/resources/board-photo-and-pinout/azdelivery-board-photo.jpg)

[IMAGE B02: manufacturer pinout, manual page 15, figure 2.9.1, once on O2.]

![Manufacturer Dev Kit C V2 pinout](../../STO/sessions/session-01/resources/board-photo-and-pinout/azdelivery-pinout.png)

The manufacturer's pinout uses an older connector illustration. Its relevant header
labels were checked against the selected USB-C product photo. Use the photo for
physical identification and the diagram for those signals. The manual contains
inconsistent general specifications, including a 5 V logic entry. Do not copy that
into the course: verify electrical behaviour against
[Espressif's ESP32 datasheet](https://documentation.espressif.com/esp32_datasheet_en.pdf).
USB supply voltage and GPIO logic voltage are different quantities. Asset sources
and extraction details are recorded in the
[board-reference provenance](../../STO/sessions/session-01/resources/board-photo-and-pinout/README.md).

After O1/O2, every complete practical circuit shows a rectangle labelled
**ESP32 Dev Kit C V2 / USB-C**, with only the used pins. Label signals with actual
GPIO numbers, and include 3V3/GND as required. Show the MCU return and ground symbol.
Keep upward signal leads with open-circle endpoints, voltage reference arrows,
European symbols, exact equation labels, and the spacing baseline. Arrange rectangle
pins for circuit readability; explain once that this is not a physical header map.
Equivalent-source theory drawings remain explicitly identified as models.

### Proposed pin assignment

These GPIOs appear in the manufacturer's diagram and selected USB-C product photo.
The assignment is to be rehearsed on the actual kit; this is not a hardware test result.
GPIO numbers are signal names, not ordinal header positions.

| Purpose | Board marking and circuit label | Firmware name | Experiment |
| --- | --- | --- | --- |
| External LED | G23 / GPIO23 | LED_PIN = 23 | E01, E02, E04 |
| RC excitation | G18 / GPIO18 | RC_DRIVE_PIN = 18 | E03 |
| Analog acquisition | G34 / GPIO34, ADC1_CH6 | ADC_PIN = 34 | E02, E03 |
| Raw/software button | G32 / GPIO32 | BUTTON_PIN = 32 | E04 |
| Hardware-conditioned button | G33 / GPIO33 | FILTERED_PIN = 33 | E04 |
| Peripheral supply | 3V3 | Not a GPIO number | Divider, pull-up, buffer |
| Common return | GND | Not a GPIO number | Every external circuit |

GPIO34 is input-only and has no internal pull-up: use it for acquisition, not the
pull-up comparison. Leave serial, flash, and boot-related pins out of these exercises.
Use an external LED throughout, so a board power indicator or uncertain onboard LED
assignment cannot confuse the experiment.

## Material and independent starting points

Deliver every experiment in both Arduino IDE and PlatformIO using the Arduino
framework. Freeze compatible framework/package versions and matching board profiles
for both routes during preparation. Exact versions, upload steps, and OS instructions
remain preparation items. Before student release, replace these open items with
tested concrete instructions; never leave an essential "ask the instructor".

Each starter runs independently and names its GPIOs, baud rate (proposed 115200),
identifying banner, editable parameters, output format, and baseline restoration.
Print the complete code in the companion within each experiment's section, explain
the important lines in prose, and provide the same files as downloads. Show readable
excerpts and walkthroughs on task slides, followed by complete-code reference frames
for both delivery formats. Split full listings over readable frames rather than
shrinking the font. Students should not retype long programs, but the PDFs themselves
must contain everything needed to reconstruct and run the example.

### Complete code shown for each experiment and required variant

- **Arduino IDE:** the entire named `.ino` sketch, including all declarations,
  initialization, `setup()`, `loop()`, callbacks/helpers, and any required extra
  source/header files. State the board profile, package version, libraries, upload
  settings, and serial settings.
- **PlatformIO:** the complete `platformio.ini`, entire `src/main.cpp`, and every
  additional required project file. Include the tested platform/framework/board
  settings, dependencies and their versions, monitor speed, and actual build,
  upload, and monitor instructions.
- Both forms have identical experiment behaviour, GPIO assignments, units, output
  format, and student-editable parameters. Keep a single authoritative program
  logic and reuse its source when packaging both forms; do not hand-maintain two
  implementations. Explain necessary packaging differences, such as the explicit
  Arduino include in the C++ entry file.
- Full listings have filenames and readable continuation pages, with no omitted
  functions, ellipses, hidden libraries, or essential code replaced by links.
  Include complete baseline and worked-change versions for required tasks; put
  worked changes after the prediction/practice opportunity. Small edits may also
  be highlighted separately, but the full runnable result must be available.
- Apply this to E01 blink/serial, both E02 measurement/acquisition starters, E03
  acquisition, and every required E04 input, capture, hardware-conditioned,
  debounce, and blocking/timed comparison variant. Each has both complete delivery
  formats, even when a previous experiment uses similar code.
- Include all software needed for the specified data-capture/plot workflow, with
  full scripts/configuration if the workflow requires them. State how to save a
  record and produce the figure; do not leave an undocumented external processing
  step between serial output and the student's result.

| Starter to prepare | Baseline | Student change |
| --- | --- | --- |
| E01 blink/serial | GPIO23: 500 ms on, 500 ms off; example banner | Off time 1500 ms; new banner |
| E02 steady LED | GPIO23 held high for meter measurements | Supplied timing variant, changed period |
| E02 divider acquisition | GPIO34 voltage/time records | Reporting interval 500 to 100 ms |
| E03 RC acquisition | GPIO18 charge/discharge commands; GPIO34 timestamped samples | Sampling 20 to 200 ms, then R change |
| E04 raw/internal input | GPIO32 input mode; bounded transition capture | INPUT to INPUT_PULLUP, external RP removed |
| E04 conditioned input | GPIO33 on a prechecked RC/Schmitt fixture; software filter off | Compare repeated press/release trials |
| E04 software/timing | GPIO32 stable-state acceptance and GPIO23 heartbeat | Change stable time; compare blocking/timed LED variants |

Kit: selected board, data-capable USB-C cable, breadboard, jumpers, meter, red LED,
330 ohm resistor, two 10 kilohm divider resistors, 10/22 kilohm RC resistors,
100 microfarad capacitor, tactile button, and a preassembled tested RC/Schmitt
fixture. The fixture uses RP=10 kilohm, RS=1 kilohm, C=1 microfarad and the selected
buffer's required local bypassing. Its exact IC/package and pinout remain to be
confirmed against available hardware before drawing the final full circuit.

## The 180-minute path

| Unit | Short introduction | Guided practice | Interpretation/evidence |
| --- | --- | --- | --- |
| 1 | 10 min: board, output, upload/observe | 25 min: E01 | 10 min: prove which code runs |
| 2 | 10 min: Ohm, Kirchhoff, divider | 25 min: E02 | 10 min: prediction versus meter versus MCU |
| 3 | 12 min: charge, RC, acquisition | 23 min: E03 | 10 min: response versus sampling |
| 4 | 10 min: defined input, bounce, acceptance | 25 min: E04 | 10 min: dependable press and responsiveness |

Reference slides stay available during practice; they are not extra lecture time.
Firmware, toolchain setup, and the filter fixture are prepared before class.
Installation belongs to a pre-session reader section with a working setup check.

Propose 24 orientation/exercise frames: O1-O2, five E01 frames, six E02, five E03,
and six E04. Replace the four current summary exercise frames with those 22 task
frames, and add O1/O2. With the existing 35-page deck, that gives 55 PDF pages
including the title, before the additional complete-code reference frames. Their
number follows the actual source length. Split further if readability requires it;
these references do not add contact time or require a lecture through every page.

## Orientation

**O1 — Meet the board on your desk.** Show B01 once. Identify USB-C, module,
header labels, reset/boot controls, and power indicator versus our external LED.
Students compare their board with the photograph. Reader: explain power, USB/serial
bridge, and why a power light does not prove that the cable carries data.

**O2 — Find a pin by its name.** Show B02 once at useful size. Locate G23, G18,
G34, G32/G33, 3V3, GND; do not explain every alternate function. Reader: clarify
G34/GPIO34/ADC1_CH6 and introduce the reduced rectangle.
[DIAGRAM D00: one physical-header-name versus circuit-pin correspondence example.]

Reader setup support: [FIGURE W00: connected breadboard strips, centre gap, and
possibly split supply rails.] Explain why adjacent holes may be the same node.
[FIGURE W01: four-leg tactile button's two permanently joined pairs and its pressed
connection.] Give a powered-off continuity check. Explain LED and electrolytic
polarity beside their first use, rather than hiding everything in an appendix.

## E01 — Make the indicator identify our program

Story: a desk device blinks, but that alone does not tell us whether our new program
is running. Goal: make a code change observable both physically and through serial.

**E01.1 — Connect one controlled light.** [FULL CIRCUIT C01: board rectangle,
GPIO23, R=330 ohm, LED D1, GND; UGPIO/UR/ULED arrows.] Show the three connections
and LED polarity. Reader: disconnect USB, put components on separate nodes, connect
GPIO23 to R, R to LED anode, cathode to board GND. Check that no wire bypasses R.
The resistor limits current; E02 explains the value. Check the unpowered circuit
before reconnecting. No physical battery connects to GPIO23.

**E01.2 — Upload and identify the example.** Show the tested open/build/upload/
serial sequence and expected banner. Reader: exact starter location, board profile,
port selection, upload-complete message, serial settings, and tested reset/boot
procedure. Explain build versus upload versus run. Use a real labelled UI screenshot
only if it helps students locate an otherwise unclear control.

**E01.3 — Predict and change the rhythm.** Show the two timing constants and banner
text. Predict 1 s original cycle, then 2 s with 500 ms on/1500 ms off. Edit, save,
upload, observe. [SIGNAL D01: on/off timing and corresponding GPIO voltage.]
Reader: which constant affects which interval, milliseconds versus seconds, and
human counting uncertainty. Both partners upload and observe.

**E01.4 — Make the text unreadable, then recover.** Change only the monitor baud
to the documented wrong value, observe, restore 115200. Reader explains why the
LED can still work; distinguish wrong baud, missing port, and a stopped program.
Do not promise particular garbage characters.

**E01.5 — Prove what changed.** Record original/changed cycle times, edited value,
new banner, and pattern. Reader worked check: about ten versus five cycles in
10 s, with endpoint counting uncertainty. Explain what the banner proves that the
LED alone cannot. Keep the changed source and one short serial record.

Practical time: 5 min wiring/check, 7 min first upload/serial, 6 min edit/re-upload,
3 min baud recovery, 4 min evidence/role exchange.

| Symptom | Next check and successful outcome |
| --- | --- |
| No new port | Known data cable, before/after port list, documented CP210x setup; board becomes identifiable |
| Upload waits | Correct profile/port, competing serial client, tested boot/reset sequence; upload completes |
| Banner readable, LED dark | GPIO23 wiring, resistor path, LED polarity, GND; external LED follows program |
| Old pattern/banner | Correct file/port, saved edit, actual upload completion; both changes match source |
| Text unreadable, LED blinking | Restore baud; banner readable without rewiring |

## E02 — Explain the resistor and acquire a divider voltage

Story: the light works, but the small resistor is doing an essential job. Goals:
calculate and measure the driven load, then compare an analog voltage with MCU data.

**E02.1 — Predict LED current.** Reuse C01 beside the calculation. Name UGPIO=3.3 V,
ULED=2.0 V, R=330 ohm; predict UR=1.3 V and I≈3.94 mA. Reader: convert mA to A,
distinguish nominal and loaded output, and explain that LED forward voltage varies
with operating conditions. The LED is not an ohmic resistor.

**E02.2 — Place probes across the named voltage.** [MEASUREMENT FIGURE C02:
C01 with a voltage meter in parallel across R; red/black probes and UR arrow.]
Use the independent steady-high starter. Reader specifies every probe pair:
UGPIO is GPIO23-to-GND; UR is resistor GPIO-side-to-LED-side; ULED is anode-to-cathode.
The black probe is not always at GND. Measure all three, check UGPIO≈UR+ULED, and
infer I=UR/R. Meter leads stay in COM/voltage sockets and DC voltage mode; do not
put a current-mode meter across the supply. Explain what a negative reading means.

**E02.3 — Build a voltage between the rails.** [FULL CIRCUIT C03: board 3V3,
R1=10 kilohm, midpoint, R2=10 kilohm, GND; midpoint to GPIO34/ADC1_CH6; Uin/Uout
arrows.] Reader: complete connection table and ordered build. First verify the
unconnected divider output with the meter; remove power again to attach GPIO34.
Show the actual 3V3 pin as source, not an extra battery.

**E02.4 — Ask the ESP32 for a reading.** Show the relevant ADC setup and one sample
line with timestamp and units. Reader explains raw counts versus calibrated mV,
the selected attenuation, and the report interval. Do not call raw*3.3/4095 a
calibrated conversion. Compare nominal 1.65 V, meter, and MCU. Detailed calibration
belongs to session 2; the usable measurement range still matters here.

**E02.5 — Change observation timing, then output timing.** Divider report interval:
500 to 100 ms, same circuit. Then run the supplied LED timing variant and change
its period. Reader separates a reporting change from a changing physical output.
Restore steady high before any more DC measurements.

**E02.6 — Does the circuit balance?** Record and interpret. Reader derives the
divider equation from common series current using elementary arithmetic, then
checks I1=(Uin-Uout)/R1 and I2=Uout/R2. Refer to the existing KCL figure to explain
loading. Replacing R2 with an alternative is an extension, not another core build.

Practical time: 3 min prediction, 7 min LED measurements, 6 min divider build/check,
5 min MCU/code comparisons, 4 min evidence. Record resistor values, loaded GPIO,
UR, ULED, inferred I, voltage sum, Uin, meter Uout, MCU voltage, report interval.
Nominal divider current is 0.165 mA. Model numbers are not invented measurements;
set comparison tolerances from the actual kit rehearsal.

| Symptom | Next check |
| --- | --- |
| Fluctuating LED voltage | Steady-high measurement starter versus blink variant |
| Negative UR | Probe direction against the voltage arrow |
| Divider near a rail | Actual tap, breadboard strips, resistor continuity, supply/return |
| Meter plausible, MCU not | GPIO34, shared GND, attenuation, conversion, units |
| More readings, same voltage | Intended reporting-versus-circuit distinction |

Completion: explain one voltage sum, one inferred current, and why the report
interval did not change the divider voltage. Keep changed source and sample output.

## E03 — Let the MCU excite and observe a slow voltage

Story: the command changes immediately; the voltage behind R and C does not.
Goals: relate RC mathematics to acquired data and distinguish response from sampling.

**E03.1 — Predict before recording.** R=10 kilohm, C=100 microfarad, tau=1 s.
Reader converts units, defines initial conditions, and interprets 63% charging and
37% discharge. Refer to the existing switched-RC theory circuit; no calculus.

**E03.2 — Connect two MCU pins to the RC experiment.** [FULL CIRCUIT C04: GPIO18
through R=10 kilohm to UC; C=100 microfarad from UC to GND; UC to GPIO34/ADC1_CH6;
board GND, polarity, and UGPIO18=US/UC references; UR if used in the explanation.]
The practical version uses the output driver to select high/low. There is no
physical S1 to wire in this version. Reader relates this to the SPDT theory model
without drawing a fictitious switch. Both current paths pass through R. Never
connect C directly to the output or discharge it with a shorting wire.

**E03.3 — Record a timed response.** Proposed starter: drive low for 6 s, record
6 s charging and 6 s discharge, nominal samples every 20 ms. Timestamp the command
transition and actual samples. [SIGNAL D02: GPIO18 above UC on a common time axis,
ADC usable band, and separate meter endpoint checks.] Reader provides exact run,
capture, phase labels, data format, and plot steps. Command timing and actual
sample timestamps are distinguished. Check serial throughput in rehearsal.

**E03.4 — Change the record, then the circuit.** First change only sampling 20 to
200 ms and compare the same circuit. Then disconnect power, change R to 22 kilohm,
restore 20 ms sampling, and repeat. Reader predicts tau=2.2 s and extends the
initial discharge and each recording phase to at least 12 s for that run. Compare
on actual time axes, not sample-number axes. Fewer points and slower physics are
different observations.

**E03.5 — Read the response and its limits.** Keep charging/discharging data and
the two comparisons. Reader estimates the 63% charging time; for discharge choose
an in-range point and compare with 37% of that voltage one tau later. Distinguish
model curves, meter values, and MCU samples. Label clipping or inaccurate endpoint
regions instead of silently making the data match the ideal curve.

### Acquisition detail that must be explained

The ESP32's accurate ADC range does not automatically cover its entire supply span.
The [Arduino-ESP32 ADC reference](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/adc.html)
lists about 150-3100 mV at 11 dB for the classic ESP32. Use the rehearsed core's
settings and actual usable range. Do not promise an accurately measured 0-3.3 V
curve. Check endpoints with the meter and interpret timing in the ADC's valid
middle region; the nominal one-tau charging point is about 2.09 V. A saturated
record is not proof that the capacitor stops charging. This preserves the simple
RC circuit and exposes the observation limit without a hidden conversion or an
untested measurement buffer.

Practical time: 4 min prediction/build check, 6 min first capture, 4 min sampling
comparison, 5 min resistor comparison, 4 min evidence. End with GPIO18 low and wait
for discharge through R before disconnecting.

| Symptom | Next check |
| --- | --- |
| Flat near zero | Output configuration, GPIO18/R path, ADC node/GND, active phase |
| Flat near plot ceiling | Meter voltage and ADC saturation versus actual physical settling |
| Apparently instantaneous change | Wrong R/C value or unit, absent C, resistor bypass |
| Changed curve after sample change | Same R/C, actual time axis, sample density versus physical time |
| Slow 22 kilohm response | Expected change; ensure the longer capture covers enough time |
| Wrong capacitor polarity | Remove power and correct before proceeding |

Completion: one physical explanation for slower settling and one explanation of
why changing sample spacing did not change the circuit's time constant.

## E04 — Turn a contact into a dependable press

Story: a visitor presses once; the application should register one press while its
indicator keeps running. Separate defined voltage, electrical transitions, and
application acceptance. Do not imply that an interrupt removes bounce.

**E04.1 — Define the open input.** [FULL CIRCUITS C05/C06: GPIO32 and S1-to-GND,
without/with RP=10 kilohm to board 3V3; GPIO23 heartbeat branch in every full circuit
whose program drives it.] Reader: button-pair check, ordered wiring, INPUT mode,
open/pressed observations, add external RP unpowered, measure Uin-to-GND. Undefined
does not mean guaranteed visible flickering. Predict near 3.3 V open and 0 V pressed.

**E04.2 — Compare the internal pull-up.** [FULL CIRCUIT C07: external RP removed;
GPIO32/S1/GND and heartbeat, internal pull-up indicated inside the board rectangle.]
Change to INPUT_PULLUP. Reader explains separate comparisons, non-identical resistor
values, GPIO34's restriction, and active-low meaning. External RP current when
pressed is US/RP=0.33 mA. No external 3V3 wire is needed for the internal pull-up.

**E04.3 — Count edges and physical presses separately.** Ten deliberate press/
release cycles, software debounce off, prepared bounded transition capture.
[SIGNAL D03: labelled bounce reference and capture resolution.] Reader explains
rising/falling edges, the prepared interrupt example, and capturing before printing.
No serial printing on each interrupt. State capture capacity, missed-event limits,
and measured versus supplied reference data. One captured edge does not prove
absence of bounce.

**E04.4 — Give RC and hysteresis separate jobs.** [FULL CIRCUIT C08: board 3V3/GND,
RP=10 kilohm, RS=1 kilohm, C=1 microfarad, S1, powered noninverting Schmitt U1,
local Cdec, output to GPIO33, GPIO23 heartbeat; US/UC arrows. Unused GPIO32 omitted.]
Use the prepared checked fixture. Reader includes connector wiring, full internal
circuit, actual IC/package pin numbers, supply/bypass, and verified threshold margins.
GPIO33 is INPUT, software debounce off. Repeat ten press/release trials.

Explain RP charging, RS limiting discharge, tau_open=10 ms, tau_closed≈0.91 ms,
and UC,closed=0.30 V. The buffer interprets voltage with hysteresis; C alone does
not define an event. [SIGNAL D04: contact S1, UC, GPIO33, shared time axis; real
part thresholds for measurements, explicitly illustrative thresholds for models.]
An optional UC test point is for a suitable instrument, not a promise that a slow
ADC record resolves contact bounce. The buffer must not appear to power itself.

Concrete fixture candidate: SN74LVC1G17 on a prepared DBV breakout. Its
[TI datasheet](https://www.ti.com/lit/ds/symlink/sn74lvc1g17.pdf) gives NC=1, A=2,
GND=3, Y=4, VCC=5 for that package. Confirm stock, package, bypassing, and guaranteed
margins before finalising C08. This is a proposal, not an availability/purchase claim.
Do not silently substitute an inverting part without explaining changed polarity.

**E04.5 — Accept a stable state in software.** Return to C06/GPIO32 and its
independent nonblocking example. Compare stable-time settings 5, 20, 50 ms with
normal and shorter taps. [SIGNAL D05: raw, candidate, stability timer, accepted state.]
Reader explains initialization from actual input, restarting the candidate timer,
accepting a stable new state, and counting only accepted high-to-low transitions.
Explain the relevant source line by line and the timer units. Longer acceptance
adds delay and can reject short intentional presses. No interval is universally right.

**E04.6 — Keep the other job running.** Compare supplied blocking and elapsed-time
LED variants on the same button circuit. Try taps during the waiting interval.
[SIGNAL D06: LED task, input servicing, and a short press under both variants.]
Reader explains repeated time checks and why polling/interrupts and debouncing
solve different problems. Record circuit, GPIO, enabled filters, and timing variant
for every trial. Final table distinguishes raw, hardware-conditioned, and software-
accepted counts and response delay. Include press and release, not one lucky tap.

Practical time stays 25 min: 5 min input/pull-ups, 3 min raw capture, 7 min prepared
hardware, 6 min software/timing, 4 min evidence. Advanced interrupt implementation,
extra filter values, and long threshold analysis are independent-study extensions.

Hardware and raw comparisons are sequential trials on different circuits, not
identical simultaneously acquired contact waveforms. If a digital pin senses UC,
call it the RC-node input, not an unfiltered contact trace. A supplied trace can
support interpretation but cannot stand in for a claimed hardware measurement.

| Symptom | Next check |
| --- | --- |
| Always low released | Permanently joined button pair, unintended ground, breadboard strip |
| Always high pressed | Actual switch contact, selected GPIO, common return |
| Conditioned signal inverted | Actual noninverting/inverting IC and A/Y assignment |
| Conditioned signal stuck | Buffer power/GND, network wiring, input/output voltage and thresholds |
| Multiple accepted events | Active filter, interval, candidate restart, captured evidence |
| Short taps disappear at 50 ms | Tap duration versus acceptance interval; potentially intended behaviour |
| Heartbeat pauses | Blocking variant, serial volume, other work preventing input service |

Completion: physical press count, observed edge count, accepted count, configuration,
and delay observation. Explain separately the roles of RP, C, Schmitt buffer, and
software acceptance. Keep source changes and a labelled measured or reference trace.

## Figure slots and production rules

| ID | Figure | Main placement |
| --- | --- | --- |
| B01/B02 | Selected-board photo / manufacturer pinout | O1/O2 once each |
| D00 | Physical signal name versus reduced symbol | O2 notes |
| W00/W01 | Breadboard nodes / button internal pairs | Reader setup, E04 reference |
| C01 | Numbered GPIO23 LED circuit | E01.1; reuse E02.1 |
| C02 | Voltage meter and probe directions on C01 | E02.2; enlarged reader detail |
| C03 | 3V3/R1/R2/GPIO34 divider | E02.3 |
| C04 | GPIO18/R/C/GPIO34 acquisition | E03.2 |
| C05/C06 | Floating/external pull-up, numbered MCU and heartbeat | E04.1; C06 reused for software |
| C07 | Internal pull-up variant | E04.2 |
| C08 | Powered RC/Schmitt fixture and GPIO33 | E04.4; enlarged internal reader circuit |
| D01/D02 | LED timing / command, RC, samples, ADC band | E01.3 / E03.3 |
| D03/D04 | Contact bounce / contact, voltage, conditioned input | E04.3 / E04.4 |
| D05/D06 | Stable acceptance / blocking versus responsive work | E04.5 / E04.6 |

Surround every circuit with prose explaining paths, observations, and next steps.
Draw additional reader-only schematics when they communicate a point more directly
than words. Inventory MCU rectangle/pin/label, probe/voltage-arrow, and buffer power
pairs before drawing. Check source and every rendered slide/reader occurrence.
Do not use a large reader figure to excuse an unreadable projected version.

## Example of intended companion prose: measuring UR

This is proposed student-facing text, illustrating the required depth:

> Leave R and the LED connected as shown. Load the measurement example, which holds
> GPIO23 high. A blinking program would change the voltage while you measure it.
>
> Set the meter to DC volts, black lead in COM and red lead in the voltage socket.
> Put red on the resistor end connected to GPIO23 and black on its LED-side end.
> You are measuring from the tail to the head of the UR arrow. Here black is at
> the LED anode, not ground.
>
> [C02 HERE: complete numbered board circuit, parallel meter, probes, UR arrow.]
>
> Write down the displayed value and unit. If you measure 1.25 V across 330 ohm,
> I=1.25/330 A≈3.79 mA. This is an example calculation, not a measured result you
> must reproduce. Your resistor and LED operating voltage affect your actual value.
>
> Next measure ULED, red at anode and black at cathode. Finally measure UGPIO, red
> at GPIO23 and black at GND. Add the two component drops and compare with UGPIO.
> Explain small differences using your measurements and instrument resolution.
> For a negative value, check probe direction before changing the circuit.
>
> Complete this step with three labelled voltages, an inferred current, and the
> voltage-sum comparison. Current is inferred from UR; do not switch the meter to
> current mode for this task.

Other sections need similarly concrete explanations, adapted to their task, rather
than teacher prompts padded with prose.

## Reader coverage beyond exercise frames

Explain each existing theory slide beside its embedded image: units and arithmetic,
voltage references/KVL traversal, KCL at the junction, divider loading, stored charge,
initial conditions and RC curves, active-low inputs, hysteresis, and elapsed-time
responsiveness. Relate equations to the numbered practical circuit. Put worked
examples locally, not in an appendix students must search for each symbol.

Complete Arduino and PlatformIO listings sit beside their experiment instructions;
they are not replaced by appendix links. Appendices hold tested setup/upload steps,
capture/plot references, a fault index, and result templates. Download links supplement
the printed source and identify the exact matching files.
Student-accessible worked interpretations follow opportunities to predict/observe.
Example data are explicitly illustrative until replaced by labelled real recordings.
The companion page count follows readable explanation; it is not capped at one
page per slide or at a fixed number of pages per experiment.

## Preparation required before student release

1. Freeze both Arduino IDE and PlatformIO environments/profiles, write exact tested
   build/upload/serial steps, and build and run every independent starter and required
   variant through both routes on the selected USB-C boards. Verify that the full
   listings printed in the companion match the distributed files and tested revision.
2. Rehearse wiring, GPIO current, breadboard access, polarity, meter checks, ADC
   settings/range, sampling timestamps, and RC duration. Record actual outcomes
   and meaningful comparison ranges rather than fabricating universal tolerances.
3. Confirm the stocked Schmitt IC/package, connector pinout, supply/bypass, threshold
   margins, and both press/release performance before finalising C08.
4. Complete each experiment using only the student instructions. Turn every oral-only
   step discovered into written guidance and rehearse the 25/25/23/25-minute budgets.
5. Render slides and reader; check all figures/prose, embedded slide versions,
   links, exercise IDs, source locations, GPIO numbers, equations, and tables.
   No unresolved authoring markers or essential placeholders remain at release.

The proposal is ready for content review. The exercise expansion, companion PDF,
firmware, final schematics, and physical rehearsal remain the next implementation
stage; this document does not claim they already exist.
