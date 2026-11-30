# e03-rc · Starter

To see a capacitor charge and discharge, connect GPIO18 through 10 kΩ to the positive lead of a 100 µF capacitor and to GPIO34 at the same tap. Put the striped lead at GND. The program records samples every 20 ms.

- **[PlatformIO project settings](platformio.ini)** — Open this project folder in VS Code to work with the [program](src/main.cpp). Build, upload and monitor at 115200 baud.
- **[Arduino IDE sketch](arduino/e03_rc/e03_rc.ino)** — Open the sketch in Arduino IDE. Select ESP32 Dev Module, Arduino-ESP32 2.0.11 and your board's port. Verify, upload and open the Serial Monitor at 115200 baud.

With PlatformIO Monitor open, look for `Logging an output to`. This is the full path to the new `logs/device-monitor-YYMMDD-HHMMSS.log` file under the project. Close Monitor with Ctrl+C after collecting the data. In Arduino IDE, copy the Serial Monitor output to a file yourself.
