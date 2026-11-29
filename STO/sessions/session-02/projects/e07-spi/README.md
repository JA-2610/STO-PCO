# e07-spi

Use this independent project when the exercise deck calls for it. Inspect the labelled circuit before applying power.

- **[PlatformIO project](platformio.ini)** — Open this directory in VS Code/PlatformIO and use Build, Upload and Monitor. The source is [src/main.cpp](src/main.cpp).
- **[Arduino sketch](arduino/e07_spi/e07_spi.ino)** — Open this sketch in Arduino IDE. Install Espressif Arduino-ESP32 2.0.11, select ESP32 Dev Module, 4 MB flash, upload 115200 and monitor 115200. PlatformIO pins espressif32 6.4.0 with that Arduino core. All dependencies are framework built-ins.
- **[Exercise and explanation](../../README.md)** — Follow the exercise deck and companion for wiring, changes, observations and recovery.

Both layouts have identical program bytes. Change one layout in your own clone. User settings are documented beside the constants. Record your settings and course firmware commit in results/session-02.

For the prepared two-reader comparison, both CS5 and CS26 are initialized HIGH. Keep the original reader on CS5, connect the second reader on CS26 as shown in the companion, and set CS_PIN to 26 to query it. The other reader remains unselected. Shared pins are SCK18, MOSI23, MISO19, RST27, 3V3 and GND. Independent study beyond the core 14-minute activity can compare both readers. The full schematic and supply checks are in the companion.
