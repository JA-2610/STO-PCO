# ESP32 workshop: complete code

Board: AZ-Delivery ESP32 Dev Kit C V2 / USB-C, ESP32-WROOM-32.
Use the wiring and instructions in the session-01 workshop and companion PDFs.
The board rectangle is a wiring symbol; find physical pins by their printed GPIO names.

On GitHub, **fork the course repository to your own account**, then **clone your
fork** to obtain the full course material locally. Start at the root
README and follow **STO → Session 1** for the project table, PDFs and board resources.
Open [VOC-FH/STO-PCO](https://github.com/VOC-FH/STO-PCO).

Open the individual example selected from that table, containing `platformio.ini`.
If using the optional `session-01-code.zip` instead, extract it first and choose
the same named example folder. Each project is independent:

- PlatformIO: open the folder containing `platformio.ini`, then Build, Upload,
  and Monitor. The profile is `esp32dev`, Espressif32 6.4.0, Arduino framework.
- Arduino IDE: open the `.ino` inside `arduino/<same_sketch_name>/`.
  Install Espressif ESP32 core 2.0.11; choose ESP32 Dev Module, 4 MB flash,
  upload speed 115200, and your own port. Verify, Upload, then Serial Monitor.
- Both routes use monitor speed 115200. Close one monitor before opening another.
  For each project the `.ino` and `src/main.cpp` contain exactly the same program.

| Project | Purpose / wiring |
| --- | --- |
| e01-blink | GPIO23 external LED with 330 ohm series resistor; 500/500 ms |
| e01-changed | Same circuit; changed banner and 500/1500 ms rhythm |
| e02-led | Same LED circuit; steady HIGH for voltage measurements |
| e02-led-blink | Same circuit; one-second HIGH/LOW for the meter comparison |
| e02-divider | Two 10 kilohm resistors from 3V3 to GND; tap at GPIO34 |
| e02-divider-fast | Same circuit; reports every 100 ms instead of 500 ms |
| e03-rc | GPIO18 through 10 kilohm to 100 microfarad; tap GPIO34; 20 ms samples |
| e03-slow-sampling | Same circuit; 200 ms samples |
| e03-22k | Replace R by 22 kilohm; 12 s phases and 20 ms samples |
| e04-level | Button GPIO32 to GND; compare floating and external 10 kilohm pull-up |
| e04-internal | Remove external pull-up; use GPIO32 internal pull-up |
| e04-edges | External pull-up; bounded falling-edge capture; `a` arm, `d` dump |
| e04-hardware | Prepared RC/Schmitt fixture, output at GPIO33; same edge capture |
| e04-debounce | Raw external-pull-up circuit GPIO32, LED GPIO23; 20 ms acceptance |
| e04-fast | Same circuit; 5 ms acceptance |
| e04-slow | Same circuit; 50 ms acceptance |
| e04-blocking | Same circuit; blocking LED delay for responsiveness comparison |

`plot-rc.py` uses only Python 3's standard library. Save the serial RC data as
`capture.csv` and run `python3 plot-rc.py capture.csv response.svg`.
On Windows use `py -3` if appropriate. Open the SVG in a browser.

Compilation has been checked for both source layouts using the PlatformIO Arduino
toolchain. That is not an Arduino IDE GUI test, upload test, or hardware rehearsal.
Measure physical values and record acquisition limits as directed in the companion.
