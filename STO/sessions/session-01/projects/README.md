# Session 1 projects

Choose the project named on your exercise slide. Each folder is a complete project for the selected ESP32 Dev Kit C V2 / USB-C. Open that individual folder in PlatformIO or the included sketch in Arduino IDE. Use the exercise companion for wiring and troubleshooting.

- PlatformIO: open the folder containing `platformio.ini`, then Build, Upload,
  and Monitor. The profile is `esp32dev`, Espressif32 6.4.0, Arduino framework.
- Arduino IDE: open the `.ino` inside `arduino/<same_sketch_name>/`.
  Install Espressif ESP32 core 2.0.11; choose ESP32 Dev Module, 4 MB flash,
  upload speed 115200, and your own port. Verify, Upload, then Serial Monitor.
- Both routes use monitor speed 115200. Close one monitor before opening another.
  For each project the `.ino` and `src/main.cpp` contain exactly the same program.

| Exercise | Project | Role | What to observe |
| --- | --- | --- | --- |
| E01 | [e01-blink](e01-blink/) | Starter | GPIO23 external LED with 330 ohm series resistor; 500/500 ms |
| E01 | [e01-changed](e01-changed/) | Worked comparison | Same circuit; changed banner and 500/1500 ms rhythm |
| E02 | [e02-led](e02-led/) | Starter | Same LED circuit; steady HIGH for voltage measurements |
| E02 | [e02-led-blink](e02-led-blink/) | Worked comparison | Same circuit; one-second HIGH/LOW for the meter comparison |
| E02 | [e02-divider](e02-divider/) | Starter | Two 10 kilohm resistors from 3V3 to GND; tap at GPIO34 |
| E02 | [e02-divider-fast](e02-divider-fast/) | Worked comparison | Same circuit; reports every 100 ms instead of 500 ms |
| E03 | [e03-rc](e03-rc/) | Starter | GPIO18 through 10 kilohm to 100 microfarad; tap GPIO34; 20 ms samples |
| E03 | [e03-slow-sampling](e03-slow-sampling/) | Worked comparison | Same circuit; 200 ms samples |
| E03 | [e03-22k](e03-22k/) | Worked comparison | Replace R by 22 kilohm; 12 s phases and 20 ms samples |
| E04 | [e04-level](e04-level/) | Starter | Button GPIO32 to GND; compare floating and external 10 kilohm pull-up |
| E04 | [e04-internal](e04-internal/) | Worked comparison | Remove external pull-up; use GPIO32 internal pull-up |
| E04 | [e04-edges](e04-edges/) | Starter | External pull-up; bounded falling-edge capture; `a` arm, `d` dump |
| E04 | [e04-hardware](e04-hardware/) | Worked comparison | Prepared RC/Schmitt fixture, output at GPIO33; same edge capture |
| E04 | [e04-debounce](e04-debounce/) | Starter | Raw external-pull-up circuit GPIO32, LED GPIO23; 20 ms acceptance |
| E04 | [e04-fast](e04-fast/) | Worked comparison | Same circuit; 5 ms acceptance |
| E04 | [e04-slow](e04-slow/) | Worked comparison | Same circuit; 50 ms acceptance |
| E04 | [e04-blocking](e04-blocking/) | Worked comparison | Same circuit; blocking LED delay for responsiveness comparison |

Compilation has been checked for both source layouts using the PlatformIO Arduino
toolchain. That is not an Arduino IDE GUI test, upload test, or hardware rehearsal.
Measure physical values and record acquisition limits as directed in the companion.
