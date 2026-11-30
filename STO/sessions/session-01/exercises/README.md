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
| **[e01-blink](e01-blink/)** | Exercise 1.1 | Starter | On-board GPIO2 LED; version 1, one pulse per group |
| **[e02-led](e02-led/)** | Exercise 1.2 | Starter | External GPIO23 LED with 330 Ω; steady HIGH for voltage measurements |
| **[e02-divider](e02-divider/)** | Exercise 1.2 | Starter | Two 10 kilohm resistors from 3V3 to GND; tap at GPIO34 |
| **[e03-rc](e03-rc/)** | Exercise 1.3 | Starter | GPIO18 through 10 kilohm to 100 microfarad; tap GPIO34; 20 ms samples |
| **[e04-level](e04-level/)** | Exercise 1.4 | Starter | Button GPIO32 to GND; compare floating and external 10 kilohm pull-up |
| **[e04-edges](e04-edges/)** | Exercise 1.4 | Starter | External pull-up; bounded falling-edge capture; `a` arm, `d` dump |
| **[e04-debounce](e04-debounce/)** | Exercise 1.4 | Starter | Raw external-pull-up circuit GPIO32, LED GPIO23; 20 ms acceptance |

Both source layouts use the pinned ESP32 Arduino core. Measure physical
values and record acquisition limits in the session notebook.
