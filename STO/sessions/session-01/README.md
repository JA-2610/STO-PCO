# Session 1 · Physical circuits and ESP32 behaviour

On 1 December 2026 you will identify firmware from its on-board LED blink code and serial start message, wire an external LED and a divider, record capacitor charging and count reliable button presses. Bring the AZ-Delivery ESP32 Dev Kit C V2 / USB-C, a data cable and your laptop with PlatformIO installed and your fork cloned.

1. **[Session 1 deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf)** — Start with the session page, then use each topic opening to choose the problem, theory, idea, workflow where included, electronics, code or review. Find the board pinout, pair kit and workflow fixes under Appendix.
2. **[Notebook template](submission/notebook-template.md)** — Copy it to `results/session-01/README.md` in your fork and fill in the tables as you work.
3. **[Submission checklist](submission/README.md)** — Check which files to collect before wiring. Review the [general submission rules](../../introduction/README.md#submission-rules) and the checklist again before submitting one commit link.

## At the bench

The deck uses VS Code and PlatformIO. If you use Arduino IDE, the starter
READMEs give the board, upload and serial settings. For the debounce window
trials, edit the e04-debounce starter with the values in the deck. The worked
comparison projects illustrate other settings.

- **[Projects](projects/README.md)** — Open the starter named in the tutorial. Each topic has an independent starting point. Topic 1 uses GPIO2 with USB only. If its LED does not blink after a successful upload, follow the deck's GPIO23 fallback and unplug USB before wiring.
- **[Practical resources](resources/README.md)** — Find the board references, plotting script and optional project archive.
