# Session 1 · Physical circuits and ESP32 behaviour

**[Open the Session 1 deck](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf)** for 1 December 2026.
You will identify running firmware, wire an LED and divider, record capacitor
charging and count reliable button presses.

## Parts per pair

Check the parts table directly after the introduction in the deck. Bring your
AZ-Delivery ESP32 Dev Kit C V2 / USB-C, a USB-C data cable and your laptop.
Take the kit home for the assignments and return it at Session 2.

## Before Session 1

Use the [setup guide](setup.md) to install PlatformIO in VS Code, Python and Git.
Arduino IDE is the supported alternative. PlatformIO CLI is optional. Fork
the course repository, clone your fork and build Blink at home. Building needs
no connected board.

## Topics in Theory

We work through the four topics together before the break. Predict how firmware
identifies itself, what protects an LED, why a reading takes time and what makes
one button press count once.

## Exercises

After the break, open **Before you start** in the deck for the upload, bench and
serial capture steps. Keep the version 1 banner from your first upload as the
Exercise 1.1 baseline. If the LED stays dark with a correct banner, use the
GPIO23 fallback. Disconnect USB before adding or moving wires.

- **[Exercise starters](exercises/README.md)** — Open the project named in each
  exercise. Use its folder in PlatformIO or its `.ino` in Arduino IDE. Both
  versions use identical code and line numbers.
- **[Board reference, plot tool and code ZIP](resources/README.md)** — Find the
  pinout and the RC plotting resources before you need them.
- **[Notebook template](notebook-template.md)** — Once you know your pair number
  P, copy the template to `STO/sessions/session-01/notebook/p<PP>/README.md` in your fork. Use `p03` for pair 3, for
  example. Keep your trials and plots there. This is your ungraded working record.

Swap builder and coder. Each partner shows the board and port, uploads and
demonstrates a predicted change. The optional Schmitt demo uses an instructor
fixture.

## Assignments

Use the [assignment guide](assignments/README.md) to repeat each exercise with
the change for your pair. In your agreed GitHub fork, commit and push one set
of files per assignment under
`STO/sessions/session-01/assignments/assignment-1.y/p<PP>/`.
Upload no personal data (GDPR/DSG). All four assignments are due
**Thu, 10 Dec 2026, 23:59 (Europe/Vienna)**. See the
[course submission rules](../../introduction/README.md#submission-rules).
