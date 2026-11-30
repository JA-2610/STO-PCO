# e01-blink · Starter

You can identify version 1 by one short blink per group on the on-board GPIO2 LED and by its startup message. If no LED on your board blinks, set `LED_PIN = 23` in `src/main.cpp` (or in the sketch) and unplug USB before you wire GPIO23 through 330 Ω to the LED anode, with its cathode at GND.

- **[PlatformIO project settings](platformio.ini)** — Open this project folder in VS Code to work with the [program](src/main.cpp). Build, upload and monitor at 115200 baud.
- **[Arduino IDE sketch](arduino/e01_blink/e01_blink.ino)** — Open the sketch in Arduino IDE. Select ESP32 Dev Module, Arduino-ESP32 2.0.11 and your board's port. Verify, upload and open the Serial Monitor at 115200 baud.
