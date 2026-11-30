# Session 1 · Teaching guide

Tuesday, 1 December 2026, 13:00–16:15. Four 45-minute units give 180 teaching minutes plus a 15-minute break. Project the [Session 1 deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf). Start each block from the linked base project in the pair’s clone. Swap builder and coder at the boundary so a pair can rejoin with a fresh starter.

## Soft classroom budget

| Time | Minutes | Core work and use of the remaining time |
| --- | ---: | --- |
| 13:00–13:10 | 10 | Connect the buoy example to a visible firmware change. Start one notebook per pair. |
| 13:10–13:45 | 35 | B1 · Allow about 25 minutes for build, wiring, upload, timing change and monitor recovery. Use the remainder for setup faults and live checks. |
| 13:45–14:35 | 50 | B2 · Allow about 35 minutes for the LED loop, divider, ADC and changes to report interval and resistance. Fast pairs explore meter averaging and a loaded divider. |
| 14:35–14:50 | 15 | Break. |
| 14:50–15:25 | 35 | B3 · Allow about 25 minutes for wiring, CSV/SVG capture and the two τ readings. Use remaining time for sample spacing, clipping and repeat captures. |
| 15:25–16:10 | 45 | B4 · Allow about 32 minutes for input bias, edge capture, acceptance windows and blocking. Use remaining time for live checks and the optional two-slide instructor demo. |
| 16:10–16:15 | 5 | Ask for the four explanations. Check evidence filenames and one session commit link. |

Use the six steps in order. Open each block directly on its story. Ask for the observable symptom before showing the theory, then have the pair propose one hardware and one software response. Use the following soft allocations within each existing time slot:

| Block | Problem, theory, idea | Electronics and code | Flex, live checks or ★ | What we learned |
| --- | ---: | ---: | ---: | ---: |
| B1 · pp. 4–12 | 8 min | 15 min | 10 min | 2 min |
| B2 · pp. 13–22 | 11 min | 21 min | 15 min | 3 min |
| B3 · pp. 23–31 | 8 min | 15 min | 10 min | 2 min |
| B4 · pp. 32–42 | 10 min | 19 min | 13 min | 3 min |

Return from any optional activity for the “What we learned” slide. At wrap-up, use W2 to retrieve a law and its units. The core occupies roughly 70% of each block. Keep the ★ tasks optional. Check both partners’ board/port selection, upload and predicted behaviour while circulating. Use the [submission guide](../../STO/sessions/session-01/submission/README.md) to review the notebook, two RC CSV/SVG pairs and edge dump. Record missing trials or live checks as pending.

## Prepare each pair's kit

- One AZ-Delivery ESP32 Dev Kit C V2 / USB-C with soldered headers, one data-capable cable, a suitable laptop and a hub or adapter if required.
- One breadboard arrangement that exposes both headers, 20 male–male and 10 male–female jumpers, one red LED and one normally open push-button.
- One 330 Ω, three 10 kΩ and one 22 kΩ resistor. Reuse the LED and passives between blocks. The third 10 kΩ resistor is for the optional load.
- One 100 µF electrolytic rated at least 6.3 V and one DC multimeter with probes. Disconnect USB for wiring and discharge through R before rebuilding.
- PlatformIO with Espressif32 6.4.0 (Arduino framework), Git, a cloned fork, serial capture, Python 3 and an SVG viewer. The Arduino IDE alternative uses Arduino-ESP32 2.0.11, ESP32 Dev Module and 4 MB flash. Monitor at 115200 baud.

## Instructor bench and rehearsal

Reserve the 3.3 V SN74LVC1G17DBV breakout for the optional demonstration. Use a 10 kΩ pull-up, 1 kΩ series discharge resistor, 1 µF filter and 100 nF local bypass. Confirm the breakout mapping (2 A, 4 Y, 5 VCC, 3 GND, 1 NC), supply, common return and output to GPIO33. Bring a scope/probes if available.

Verify uploads, cable and port selection on the actual laptops. Measure GPIO HIGH, LED forward drop and drive current against the part rating. Establish meter/ADC agreement tolerance, usable ADC range, RC crossing spread, capture cadence and clipping with both resistors. Rehearse the ten-press trials and short taps across all three windows and blocking modes. Check the fixture stock, actual Schmitt thresholds and press/release margins. Time the core path, role changes and live checks with the intended pair count. All bench values and teaching timings remain rehearsal items. The [validation history](validation.md) records software checks.
