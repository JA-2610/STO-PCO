# e04-edges · Starter

External pull-up; bounded falling-edge capture; `a` arm, `d` dump. Use the wiring and test in the E04 exercise.

- **[PlatformIO project settings](platformio.ini)** — Open this project folder in VS Code to work with the [program](src/main.cpp). Build, upload and monitor at 115200 baud.
- **[Arduino IDE sketch](arduino/e04_edges/e04_edges.ino)** — Open the sketch in Arduino IDE. Select ESP32 Dev Module, Arduino-ESP32 2.0.11 and your board's port. Verify, upload and open the Serial Monitor at 115200 baud.

With PlatformIO Monitor open, look for `Logging an output to`. This is the full path to the new `logs/device-monitor-YYMMDD-HHMMSS.log` file under the project. Close Monitor with Ctrl+C after collecting the data. In Arduino IDE, copy the Serial Monitor output to a file yourself.
