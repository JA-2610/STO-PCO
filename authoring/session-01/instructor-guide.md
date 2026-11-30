# Session 1 · Teaching guide

Tuesday, 1 December 2026, 13:00–16:15. Four 45-minute units give 180 teaching minutes plus a 15-minute break. Project the [Session 1 deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf). Start each block from the linked base project in the pair’s clone. Swap builder and coder at the boundary so a pair can rejoin with a fresh starter.

## Soft classroom budget

| Time | Minutes | Focus |
| --- | ---: | --- |
| 13:00–13:10 | 10 | Introductions, the water example, one notebook and the toolchain setup check |
| 13:10–13:45 | 35 | Topic 1 · Blink code and serial identity |
| 13:45–14:35 | 50 | Topic 2 · LED loop, divider load, ADC and report timing |
| 14:35–14:50 | 15 | Break |
| 14:50–15:25 | 35 | Topic 3 · Logging, plotting, crossing and two controlled changes |
| 15:25–16:10 | 45 | Topic 4 · Pull-up, raw edges, acceptance and blocking |
| 16:10–16:15 | 5 | Retrieve a law and check the one-commit hand-in |

| Topic | Opening, problem, theory, idea | Workflow | Electronics and code | Flex, live checks or ★ | Learned |
| --- | ---: | ---: | ---: | ---: | ---: |
| 1 · pp. 12–25 | 6 min | 5 min | 12 min | 10 min | 2 min |
| 2 · pp. 26–36 | 11 min | — | 21 min | 15 min | 3 min |
| 3 · pp. 37–45 | 8 min | — | 15 min | 10 min | 2 min |
| 4 · pp. 46–57 | 10 min | — | 19 min | 13 min | 3 min |

Use about 70% of each slot for the core path. Protect the final explanation.
Let fast pairs use the remaining time for a recovery, comparison or live
check. Both partners show their board and port, upload and demonstrate a
predicted change. Use the [submission guide](../../STO/sessions/session-01/submission/README.md)
to check the notebook, two CSV/SVG pairs and edge dump. Mark missing trials
or live checks Pending.

## Run sheet

Before the first build, give students time to follow the
[toolchain and serial capture guide](../../STO/sessions/session-01/tools.md).
After installing, have each pair fork, clone and check origin. Have pairs confirm PlatformIO Core with `pio --version` or show ESP32 Dev
Module in Arduino IDE, then build the starter with USB unplugged. Ask the
first pair on each route to show where their serial capture is saved.


### Topic 1 · Identify the firmware

1. Open the topic page and tell the buoy story. Ask what a steady light can
   prove, then use the board photo and build chain to separate build, upload
   and monitoring. Have pairs propose independent visible and serial signs.
2. Tour Explorer, the build/upload/monitor controls and port selector. Open
   the starter and build with the board unplugged. Show the proposed two-board
   arrangement and meter sockets. Connect only USB for the GPIO2 trial.
3. Read the banner for version 1, change VERSION to 3, upload and count the
   groups. Compare timestamps and then break and restore monitor speed. Use
   the GPIO23 fallback if the GPIO2 LED is unavailable. Ask each pair what
   observations identify its uploaded program.

### Topic 2 · Check current and voltage

1. Bridge from the on-board resistor to the plant monitor. Have pairs compute
   the LED resistor and the unloaded and loaded divider voltages.
2. With the board unplugged between changes, wire the LED and make the three
   voltage measurements. Compute current and the loop residual. When time
   allows, compare meter averaging with the visible blink.
3. Wire the divider and compare ADC and meter readings. Change REPORT_MS and
   then R2 separately. Ask which change affected time and which affected
   voltage. Use an extra 10 kΩ from tap to GND to check the loading example.

### Topic 3 · Record the lag

1. Use the greenhouse story to distinguish an RC low-pass from sampling.
   Have pairs calculate the nominal time constant, settling time and crossing.
2. Verify capacitor polarity and shared GND before power. In Monitor, reset
   and check the printed log path. Capture both phases and close Monitor.
   Plot from the project terminal and bracket the charge crossing.
3. Change SAMPLE_MS to 200 and repeat. After discharge and USB removal, swap
   to 22 kΩ, restore the 20 ms sample interval and extend each phase to 12 s.
   Check both CSV/SVG pairs and ask what changed the physical response.

### Topic 4 · Count one event per press

1. Map the exhibit's ghosts, doubles and misses to their causes. Compare
   floating, external and internal pull-ups on GPIO32.
2. Restore the external pull-up. Arm raw capture, count ten full presses,
   dump the timestamps and save edges.txt. Compare those edges with the
   readings from stable windows of 20, 2 and 200 ms.
3. Restore the 20 ms window, compare BLOCKING_LED true and false, then leave
   false. Ask how the heartbeat and press count show which loop is running.
   If time allows, use the single-slide RC/Schmitt model and return to Learned. If the physical fixture has been rehearsed, compare it with the raw edge run using e04-hardware. Connect the prepared buffer output to GPIO33 and share GND. Use a and d to capture the same ten presses.

## Prepare each pair's kit

- One AZ-Delivery ESP32 Dev Kit C V2 / USB-C with soldered headers, one data-capable cable, a suitable laptop and a hub or adapter if required.
- Two side-by-side breadboards for the proposed arrangement, or an equivalent layout that exposes both headers, 20 male–male and 10 male–female jumpers, one red LED and one normally open push-button.
- One 330 Ω, three 10 kΩ and one 22 kΩ resistor. Reuse the LED and passives between blocks. The third 10 kΩ resistor is for the optional load.
- One 100 µF electrolytic rated at least 6.3 V and one DC multimeter with probes. Disconnect USB for wiring and discharge through R before rebuilding.
- PlatformIO with Espressif32 6.4.0 (Arduino framework), Git, a cloned fork, serial capture, Python 3 and an SVG viewer. The Arduino IDE alternative uses Arduino-ESP32 2.0.11, ESP32 Dev Module and 4 MB flash. Monitor at 115200 baud.

## Instructor bench and rehearsal

Reserve the 3.3 V SN74LVC1G17DBV breakout for the optional demonstration. Use a 10 kΩ pull-up, 1 kΩ series discharge resistor, 1 µF filter and 100 nF local bypass. Confirm the breakout mapping (2 A, 4 Y, 5 VCC, 3 GND, 1 NC), supply, common return and output to GPIO33. Bring a scope/probes if available.

Verify uploads, cable and port selection on the actual laptops. Confirm that the selected unit has a working GPIO2 LED, and verify its polarity or use the GPIO23 fallback. Check that the two side-by-side breadboards hold the board and leave accessible rows at both headers. Confirm the chosen push-button orientation and intact rail paths. Measure GPIO HIGH, LED forward drop and drive current against the part rating. Establish meter/ADC agreement tolerance, usable ADC range, RC crossing spread, capture cadence and clipping with both resistors. Rehearse the ten-press trials and short taps across all three windows and blocking modes. Check the fixture stock, actual Schmitt thresholds and press/release margins. Time the core path, role changes and live checks with the intended pair count. All bench values and teaching timings remain rehearsal items. The [validation history](validation.md) records software checks.
