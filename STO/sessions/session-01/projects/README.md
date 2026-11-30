# Session 1 projects

Choose the project named on your exercise slide. Each folder is a complete project for the selected ESP32 Dev Kit C V2 / USB-C. Open that individual folder in PlatformIO or the included sketch in Arduino IDE. Use the Session 1 deck for wiring and troubleshooting.

- PlatformIO: open the folder containing `platformio.ini`, then Build, Upload,
  and Monitor. The profile is `esp32dev`, Espressif32 6.4.0, Arduino framework.
- Arduino IDE: open the `.ino` inside `arduino/<same_sketch_name>/`.
  Install Espressif ESP32 core 2.0.11; choose ESP32 Dev Module, 4 MB flash,
  upload speed 115200, and your own port. Verify, Upload, then Serial Monitor.
- Both routes use monitor speed 115200. Close one monitor before opening another.
  For each project the `.ino` and `src/main.cpp` contain exactly the same program.

## Session starters

| Project | Exercise | Role | What to observe |
| --- | --- | --- | --- |
| **[e01-blink](e01-blink/)** | E01 | Starter | On-board GPIO2 LED; version 1, one pulse per group |
| **[e02-led](e02-led/)** | E02 | Starter | Same LED circuit; steady HIGH for voltage measurements |
| **[e02-divider](e02-divider/)** | E02 | Starter | Two 10 kilohm resistors from 3V3 to GND; tap at GPIO34 |
| **[e03-rc](e03-rc/)** | E03 | Starter | GPIO18 through 10 kilohm to 100 microfarad; tap GPIO34; 20 ms samples |
| **[e04-level](e04-level/)** | E04 | Starter | Button GPIO32 to GND; compare floating and external 10 kilohm pull-up |
| **[e04-edges](e04-edges/)** | E04 | Starter | External pull-up; bounded falling-edge capture; `a` arm, `d` dump |
| **[e04-debounce](e04-debounce/)** | E04 | Starter | Raw external-pull-up circuit GPIO32, LED GPIO23; 20 ms acceptance |

## Reference variants (not used in the session PDF)

| Project | Exercise | Role | What to observe |
| --- | --- | --- | --- |
| **[e01-changed](e01-changed/)** | E01 | Worked comparison | Same GPIO2 LED; version 3, three pulses per group and matching banner |
| **[e02-led-blink](e02-led-blink/)** | E02 | Worked comparison | Same circuit; one-second HIGH/LOW for the meter comparison |
| **[e02-divider-fast](e02-divider-fast/)** | E02 | Worked comparison | Same circuit; reports every 100 ms instead of 500 ms |
| **[e03-slow-sampling](e03-slow-sampling/)** | E03 | Worked comparison | Same circuit; 200 ms samples |
| **[e03-22k](e03-22k/)** | E03 | Worked comparison | Replace R by 22 kilohm; 12 s phases and 20 ms samples |
| **[e04-internal](e04-internal/)** | E04 | Worked comparison | Remove external pull-up; use GPIO32 internal pull-up |
| **[e04-hardware](e04-hardware/)** | E04 | Worked comparison | Prepared RC/Schmitt fixture, output at GPIO33; same edge capture |
| **[e04-fast](e04-fast/)** | E04 | Worked comparison | Same circuit; 5 ms acceptance |
| **[e04-slow](e04-slow/)** | E04 | Worked comparison | Same circuit; 50 ms acceptance |
| **[e04-blocking](e04-blocking/)** | E04 | Worked comparison | Same circuit; blocking LED delay for responsiveness comparison |

Compilation has been checked for both source layouts using the PlatformIO Arduino
toolchain. That is not an Arduino IDE GUI test, upload test, or hardware rehearsal.
Measure physical values and record acquisition limits in the session notebook.
