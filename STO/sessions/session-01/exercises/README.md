# Session 1 exercise starters

Open the starter named on your exercise slide. Use it to predict, run and
compare each circuit and keep the result in your pair’s notebook. The same
seven starters are available in your clone and the code ZIP.

## Choose a starter

| Starter | Exercise | What to observe |
| --- | --- | --- |
| [e01-blink](e01-blink/) | 1.1 · Prove which firmware runs | Version 1 startup text and one flash per group. |
| [e02-led](e02-led/) | 1.2 · Protect an LED, read a divider | Steady GPIO23 output through a 330 Ω LED resistor. |
| [e02-divider](e02-divider/) | 1.2 · Protect an LED, read a divider | GPIO34 tap voltage from two 10 kΩ resistors. |
| [e03-rc](e03-rc/) | 1.3 · Record and read a charging curve | The 100 µF capacitor charges and discharges. |
| [e04-level](e04-level/) | 1.4 · Count every press once | A referenced button input reads 1 released and 0 pressed. |
| [e04-edges](e04-edges/) | 1.4 · Count every press once | Falling-edge timestamps show contact bounce. |
| [e04-debounce](e04-debounce/) | 1.4 · Count every press once | Stable presses count once while the heartbeat flashes. |

## Open, build, upload and monitor

- **PlatformIO in VS Code.** Open the starter folder containing
  `platformio.ini`. Click Build, then Upload and Monitor. The project selects
  `esp32dev`, Espressif32 6.4.0 and the Arduino framework.
- **Arduino IDE.** Open the `.ino` under `arduino/<sketch-name>/`. Install
  Espressif ESP32 core 2.0.11, select ESP32 Dev Module, 4 MB flash, upload speed
  115200 and your port. Click Verify, Upload and open Serial Monitor.

Building needs no connected board. Both routes use identical starter code and
115200 baud. Close one monitor before opening another.
