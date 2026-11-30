# Session 1 · Teaching guide

Tuesday, 1 December 2026, 13:00–16:15. Four 45-minute units give 180 teaching minutes plus a 15-minute break. Project the [Session 1 deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf). Start each block from the linked base project in the pair’s clone. Swap builder and coder at the boundary so a pair can rejoin with a fresh starter.

## Soft classroom budget

| Time | Minutes | Focus |
| --- | ---: | --- |
| 13:00–13:10 | 10 | Introductions, the water example, pair numbers, notebook and toolchain readiness |
| 13:10–13:45 | 35 | Topic 1 · Blink code and serial identity |
| 13:45–14:35 | 50 | Topic 2 · LED loop, divider load, ADC and report timing |
| 14:35–14:50 | 15 | Break |
| 14:50–15:25 | 35 | Topic 3 · Logging, plotting, crossing and two controlled changes |
| 15:25–16:10 | 45 | Topic 4 · Pull-up, raw edges, acceptance and blocking |
| 16:10–16:15 | 5 | Retrieve a law and check the four Moodle hand-ins and deadline |

| Topic | Opening, problem, theory, idea | Workflow | Electronics and code | Flex, live checks or ★ | Learned | Assignment preview |
| --- | ---: | ---: | ---: | ---: | ---: | ---: |
| 1 · pp. 13–27 | 6 min | 5 min | 12 min | 8 min | 2 min | 2 min |
| 2 · pp. 28–39 | 11 min | — | 21 min | 13 min | 3 min | 2 min |
| 3 · pp. 40–50 | 8 min | — | 15 min | 8 min | 2 min | 2 min |
| 4 · pp. 51–63 | 10 min | — | 19 min | 11 min | 3 min | 2 min |

Use about 70% of each slot for the core path. Protect the final explanation.
Let fast pairs use the remaining time for a recovery, comparison or live
check. Both partners show their board and port, upload and demonstrate a
predicted change. Check their ungraded notebook for units, both CSV/SVG pairs
and the edge dump during class. Mark missing trials or live checks Pending.
Use two minutes at the end of each topic to preview the P-derived change and
the evidence. Pairs do the assignment work mainly after class.

## Run sheet

Assign pair numbers P = 1, 2, 3, … in class. Record both partners against P
and use the same pair number for a group in the S01 pairs Moodle grouping.
Add both partners to that group. Each pair uses P on the setup paper note, in file names and in its assignment changes.
Confirm who will upload for each pair.

Send the home checklist before class. Students install the main VS Code/PlatformIO route or the Arduino IDE alternative, Python and Git, fork and clone, check origin and build Blink at home. Share the
[toolchain and serial capture guide](../../STO/sessions/session-01/tools.md).
In class, have each pair show a completed build with USB unplugged. Keep the
system terminal route optional. Ask the first pair on each editor route to
show where their serial capture is saved.

### Topic 1 · Identify the firmware

1. Open the topic page and tell the buoy story. Ask what a steady light can
   prove, then use the board photo and build chain to separate build, upload
   and monitoring. Have pairs propose independent visible and serial signs.
2. Tour Explorer, the build/upload/monitor controls and port selector. Open
   the starter and show the build result with the board unplugged. Show the single
   breadboard, ESP32 beside it, rail feeds and meter sockets. Connect only USB for the GPIO2 trial.
3. Read the banner for version 1, change VERSION to 3, upload and count the
   groups. Compare timestamps and then break and restore monitor speed. Use
   the GPIO23 fallback if the GPIO2 LED is unavailable. Ask each pair what
   observations identify its uploaded program. On p. 27 have each pair calculate its own pulse count and pause.

### Topic 2 · Check current and voltage

1. Bridge from the on-board resistor to the plant monitor. Have pairs compute
   the LED resistor and the unloaded and loaded divider voltages.
2. With the board unplugged between changes, wire the LED and make the three
   voltage measurements. Compute current and the loop residual. When time
   allows, compare meter averaging with the visible blink.
3. Wire the divider and compare ADC and meter readings. Change REPORT_MS and
   then R2 separately. Ask which change affected time and which affected
   voltage. Use an extra 10 kΩ from tap to GND to check the loading example.
   On p. 39 show how the LED and divider occupy independent strips with
   a common ground. Switch sketches for the two measurements.

### Topic 3 · Record the lag

1. Use the greenhouse story to distinguish an RC low-pass from sampling.
   Have pairs calculate the nominal time constant, settling time and crossing.
2. Verify capacitor polarity and shared GND before power. In Monitor, reset
   and check the printed log path. Capture both phases and close Monitor.
   Plot from the project terminal and bracket the charge crossing.
3. Change SAMPLE_MS to 200 and repeat. After discharge and USB removal, swap
   to 22 kΩ, restore the 20 ms sample interval and extend each phase to 12 s.
   Check both CSV/SVG pairs and ask what changed the physical response.
   On p. 50 have pairs identify their series or parallel branch and estimate
   a sample interval and phase length.

### Topic 4 · Count one event per press

1. Map the exhibit's ghosts, doubles and misses to their causes. Compare
   floating, external and internal pull-ups on GPIO32.
2. Restore the external pull-up. Arm raw capture, count ten full presses,
   dump the timestamps and save edges.txt. Compare those edges with the
   readings from stable windows of 20, 2 and 200 ms.
3. Restore the 20 ms window, compare BLOCKING_LED true and false, then leave
   false. Ask how the heartbeat and press count show which loop is running.
   If time allows, use the single-slide RC/Schmitt model and return to Learned. If the physical fixture has been rehearsed, compare it with the raw edge run using e04-hardware. Connect the prepared buffer output to GPIO33 and share GND. Use a and d to capture the same ten presses.
   On p. 63 locate the accepted-press arm and heartbeat branch. Ask where the LED
   change and the periodic report belong.

## Prepare each pair's kit

- One AZ-Delivery ESP32 Dev Kit C V2 / USB-C with soldered headers, one data-capable cable, a suitable laptop and a hub or adapter if required.
- One breadboard with numbered rows, 20 male–male and 10 male–female jumpers, one red LED and one breadboard-fit normally open push-button. Place the board beside the breadboard on a non-conductive surface.
- One 330 Ω, three 10 kΩ and one 22 kΩ resistor. Reuse the LED and passives between blocks. The third 10 kΩ resistor is for the optional load.
- One 100 µF electrolytic rated at least 6.3 V, one DC multimeter with probes
  and access to a smartphone or camera. Disconnect USB for wiring and discharge
  through R before rebuilding.
- PlatformIO with Espressif32 6.4.0 (Arduino framework), Git, a cloned fork, serial capture, Python 3 and an SVG viewer. The Arduino IDE alternative uses Arduino-ESP32 2.0.11, ESP32 Dev Module and 4 MB flash. Monitor at 115200 baud.

### Parts used in tutorials and assignments

| Parts per pair | Tutorial use | Assignment use |
| --- | --- | --- |
| ESP32, data cable, laptop | All topics | All four assignments |
| Breadboards and jumpers | Wiring and probe access in Topics 1–4 | Use separate strips for both circuits in A2. A3 and A4 reuse the strips. A1 uses USB only unless the LED fallback is needed. Assignments 2–4 use four M–F jumpers each, including the two rail leads. |
| Multimeter and probes | LED, divider, RC drive and button continuity | A2 measures both circuits in succession. A3 measures GPIO18 HIGH. |
| One red LED and one 330 Ω resistor | Topic 1 fallback, Topic 2 LED loop and Topic 4 heartbeat | A1 fallback if needed. A2 LED loop alongside the divider. A4 LED alongside the button. |
| One 22 kΩ and three 10 kΩ resistors | Topic 2 unloaded/loaded divider, Topic 3 timing and Topic 4 pull-up | A2 uses 22 kΩ and one 10 kΩ with the LED loop. A3 uses two 10 kΩ at once, in series or in parallel. A4 uses one 10 kΩ pull-up. |
| One 100 µF capacitor | Topic 3 RC response | A3 with either resistor arrangement |
| One normally open push-button | Topic 4 input and edge capture | A4 button and pull-up on GPIO32, plus LED and 330 Ω on GPIO23 |
| Smartphone or camera | Available at the bench | One setup photo for each of A1–A4, with the paper pair-number note in view |

### Marking checklist

For every assignment, check the pair number, named files, raw serial output
and the real setup photo with the paper note. Use **Complete** when the
evidence and explanation meet the checklist, **Needs correction** when the
pair needs to revise them, and **Pending** if a run or evidence is missing.

- **A1.** Start message includes the correct P and version. Check the source
  changes, two-sentence explanation and three or more measured periods. The
  measured period is within ±10 ms of the prediction.
- **A2.** Both tables have units. Check the swapped resistor values and
  prediction from the measured supply, LED current and resistor power, ADC
  difference and the new timestamps. The report interval matches REPORT_MS.
  The magnitude of the loop residual is below 0.1 V or has an explanation.
- **A3.** The SVG contains charge and discharge. Check the resistor arrangement,
  sample and phase justifications, bracketing points and calculation. Measured τ
  is within ±20% of the prediction. The pair marks clipping and discusses part
  tolerance and sample spacing.
- **A4.** The raw edge dump shows bounce. The modified program toggles the LED
  per accepted press and logs ten counts for ten presses, with the P-derived
  alive interval maintained during the trial. Check that there is no
  delay() in loop() and that the table addresses all three problems.

## Moodle setup for publication

In the Session 1 section, create these four Assignment activities. Use the
goal below as the description and link the
[Session 1 submission README](https://github.com/VOC-FH/STO-PCO/blob/main/STO/sessions/session-01/submission/README.md)
in each description.

| Activity title | Description goal |
| --- | --- |
| S01 · Assignment 1 – Give your program its own signature | Prove that your firmware runs using your own blink code and its serial timestamps. |
| S01 · Assignment 2 – Swap the divider and check the energy budget | Calculate before you connect. Then check the LED and divider with your meter and ESP32. |
| S01 · Assignment 3 – Predict and measure your own time constant | Separate the physical time constant τ from the effect of sampling. |
| S01 · Assignment 4 – Build a counter you can trust | Count each press once while the rest of your program keeps running. |

| Setting | Value for all four activities |
| --- | --- |
| Submission types | File submissions on |
| Accepted files | .cpp, .ino, .log, .txt, .csv, .svg, .md, .pdf, .jpg, .png |
| File limits | 20 files, maximum submission size 20 MB |
| Students submit in groups | Yes |
| Require group to make submission | Yes |
| Grouping for student groups | S01 pairs |
| Restrict access | Date from 1 Dec 2026, 06:00 (Europe/Vienna), matching the Session 1 resource. Hide from students until the restriction is met. |
| Due date | Thu, 10 Dec 2026, 23:59 (Europe/Vienna) |
| Cut-off date | Disabled |

## Instructor bench and rehearsal

Reserve the 3.3 V SN74LVC1G17DBV breakout for the optional demonstration. Use a 10 kΩ pull-up, 1 kΩ series discharge resistor, 1 µF filter and 100 nF local bypass. Confirm the breakout mapping (2 A, 4 Y, 5 VCC, 3 GND, 1 NC), supply, common return and output to GPIO33. Bring a scope/probes if available.

Verify uploads, cable and port selection on the actual laptops. Confirm that the selected unit has a working GPIO2 LED, and verify its polarity or use the GPIO23 fallback. Check that the female jumper sockets seat securely on the board pins and that one rail segment works for each supply return. Confirm the chosen push-button orientation and intact rail paths. Measure GPIO HIGH, LED forward drop and drive current against the part rating. Establish meter/ADC agreement tolerance, usable ADC range, RC crossing spread, capture cadence and clipping with both resistors. Rehearse the ten-press trials and short taps across all three windows and blocking modes. Check the fixture stock, actual Schmitt thresholds and press/release margins. Time the core path, role changes and live checks with the intended pair count. All bench values and teaching timings remain rehearsal items.
Rehearse the three-period ±10 ms check, the 0.1 V loop residual and ADC
difference, both ±20% RC crossings, and ten full presses with a visible
bounce capture and uninterrupted serial heartbeat. Confirm each pair can
photograph its wiring and paper note. The [validation history](validation.md) records software checks.
