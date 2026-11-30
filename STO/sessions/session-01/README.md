# Session 1 · Physical circuits and ESP32 behaviour

On 1 December 2026 you will identify firmware from its on-board LED blink code and serial start message, wire an external LED and a divider, record capacitor charging and count reliable button presses. Before class, install your tools, clone your fork and successfully build Blink at home with USB unplugged. Bring the AZ-Delivery ESP32 Dev Kit C V2 / USB-C, a USB-C data cable and your laptop.

1. **[Install your toolchain and build Blink](setup.md)** — Use PlatformIO in VS Code. Arduino IDE is the supported alternative. PlatformIO CLI is optional. Install Python and Git, fork and clone the repository, then build with USB unplugged. The guide also covers serial capture.
2. **[Session 1 deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf)** — We cover Topics 1.1–1.4 together, then take a break. Open Before you start for bench setup and serial capture. Do Exercises 1.1–1.4 in pairs and take the kit home for Assignments 1.1–1.4. Bring it back to Session 2.
3. **[Notebook template](notebook-template.md)** — Copy it to `results/session-01/README.md` in your fork and fill in the tables as you work.
4. **[Submission checklist](assignments/README.md)** — Collect the files for Assignments 1.1–1.4. Commit and push one set per topic under `STO/sessions/session-01/assignments/assignment-1.y/p<PP>/` in your pair's agreed GitHub fork. Use your assigned pair number. Upload no personal data (GDPR/DSG). All four are due Thu, 10 Dec 2026, 23:59 (Europe/Vienna). See the [general submission rules](../../introduction/README.md#submission-rules).

## At the bench

Put the ESP32 beside one breadboard on a non-conductive surface away from
metal and loose wires. With USB out, slide the female end of each M–F jumper
onto the labelled board pin and plug the male end into the named hole.
For wired circuits use red from 3V3 to the + rail and black from GND to the − rail.
Use one continuous segment of each rail and keep all numbered rows accessible.
Build and test the on-board Blink with USB only before adding jumpers.

You upload a program and identify it by its LED blink code and serial start
message. Next you calculate current and voltage before wiring your own LED
and sensing resistance. You record a capacitor charging to see how sampling
affects what you observe. Finally you turn a mechanical button press into one
event while the program keeps running.

Open the supplied `.ino` in Arduino IDE or the folder with `platformio.ini` in
PlatformIO. The files use the same program and line numbers. For the debounce
window trials, edit the e04-debounce starter using the values in the deck.

- **[Exercise projects](exercises/README.md)** — Open the starter named in the tutorial. Each exercise has an independent starting point. Exercise 1.1 uses GPIO2 with USB only. If its LED does not blink after a successful upload, follow the deck's GPIO23 fallback and unplug USB before wiring.
- **[Practical resources](resources/README.md)** — Find the board references, plotting script and optional project archive.

If the optional demonstration runs, the instructor brings the 3.3 V Schmitt fixture and connects its output to GPIO33. A shared
oscilloscope or logic analyser can show faster transitions during the demo.
