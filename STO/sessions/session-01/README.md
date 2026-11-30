# Session 1 · Physical circuits and ESP32 behaviour

On 1 December 2026 you will identify firmware from its on-board LED blink code and serial start message, wire an external LED and a divider, record capacitor charging and count reliable button presses. Bring the AZ-Delivery ESP32 Dev Kit C V2 / USB-C, a data cable and your laptop with one toolchain ready and your fork cloned.

1. **[Install your toolchain and build Blink](tools.md)** — Choose PlatformIO with VS Code, PlatformIO in a terminal, or Arduino IDE. Install your tools, fork and clone the repository, then build with USB unplugged. The guide also covers serial capture.
2. **[Session 1 deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf)** — Start with the opening and toolchain setup pages, then use each topic opening to choose the problem, theory, idea, workflow where included, electronics, code, review or assignment. Find the pair kit after the introduction and the board pinout and workflow fixes in the appendix.
3. **[Notebook template](submission/notebook-template.md)** — Copy it to `results/session-01/README.md` in your fork and fill in the tables as you work.
4. **[Submission checklist](submission/README.md)** — Collect the files for four Moodle assignments. Submit once per pair and topic, using your assigned pair number. All four are due Thu, 10 Dec 2026, 23:59 (Europe/Vienna). See the [general submission rules](../../introduction/README.md#submission-rules).

## At the bench

You upload a program and identify it by its LED blink code and serial start
message. Next you calculate current and voltage before wiring your own LED
and sensing resistance. You record a capacitor charging to see how sampling
affects what you observe. Finally you turn a mechanical button press into one
event while the program keeps running.

Open the supplied `.ino` in Arduino IDE or the folder with `platformio.ini` in
PlatformIO. The files use the same program and line numbers. For the debounce
window trials, edit the e04-debounce starter using the values in the deck.

- **[Projects](projects/README.md)** — Open the starter named in the tutorial. Each topic has an independent starting point. Topic 1 uses GPIO2 with USB only. If its LED does not blink after a successful upload, follow the deck's GPIO23 fallback and unplug USB before wiring.
- **[Practical resources](resources/README.md)** — Find the board references, plotting script and optional project archive.

The instructor supplies the 3.3 V Schmitt fixture on GPIO33. A shared
oscilloscope or logic analyser can show faster transitions during the demo.
