# e07-sender

Use this independent project when the exercise deck calls for it. Inspect the labelled circuit before applying power.

- **[PlatformIO project](platformio.ini)** — Open this directory in VS Code/PlatformIO and use Build, Upload and Monitor. The source is [src/main.cpp](src/main.cpp).
- **[Arduino sketch](arduino/e07_sender/e07_sender.ino)** — Open this sketch in Arduino IDE. Install Espressif Arduino-ESP32 2.0.11, select ESP32 Dev Module, 4 MB flash, upload 115200 and monitor 115200. PlatformIO pins espressif32 6.4.0 with that Arduino core. All dependencies are framework built-ins.
- **[Exercise and explanation](../../README.md)** — Follow the exercise deck and companion for wiring, changes, observations and recovery.

Both layouts have identical program bytes. Change one layout in your own clone. The sender is a prepared synthetic-data fixture. User settings are documented beside the constants. Record your settings and course firmware commit in results/session-02.
