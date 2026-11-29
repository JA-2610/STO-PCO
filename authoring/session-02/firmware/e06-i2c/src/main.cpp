#include <Arduino.h>
#include <Wire.h>
constexpr uint8_t ADDRESS = 0x23;   // Try 0x24, then restore the scanned address.
constexpr uint8_t MODE = 0x10;      // 0x10 high resolution, 0x13 low resolution.
constexpr unsigned REPORT_MS = 500; // Change to 1000; keep conversion wait.
constexpr unsigned WAIT_MS = MODE == 0x13 ? 24 : 180;
uint32_t started = 0, lastReport = 0;
bool waiting = false;
void setup() {
    Serial.begin(115200);
    Wire.begin(21, 22);
    Wire.setClock(100000);
    Wire.setTimeOut(50);
    Serial.println("SCAN: seven-bit addresses");
    for (uint8_t address = 1; address < 127; ++address) {
        Wire.beginTransmission(address);
        if (Wire.endTransmission() == 0) {
            Serial.printf("ACK 0x%02X\n", address);
        }
    }
    Serial.println("ms,address,count,lux,status");
}
void loop() {
    uint32_t now = millis();
    if (!waiting && uint32_t(now - lastReport) >= REPORT_MS) {
        lastReport = now;
        Wire.beginTransmission(ADDRESS);
        Wire.write(MODE);
        if (Wire.endTransmission() == 0) {
            waiting = true;
            started = now;
        } else {
            Serial.printf("%lu,0x%02X,nan,nan,NACK\n", (unsigned long) now, ADDRESS);
        }
    }
    if (waiting && uint32_t(now - started) >= WAIT_MS) {
        waiting = false;
        if (Wire.requestFrom(ADDRESS, uint8_t(2)) == 2) {
            unsigned value = unsigned(Wire.read()) << 8;
            value |= unsigned(Wire.read());
            Serial.printf("%lu,0x%02X,%u,%.1f,OK\n", (unsigned long) now, ADDRESS, value, value / 1.2f);
        } else {
            Serial.printf("%lu,0x%02X,nan,nan,SHORT_READ\n", (unsigned long) now, ADDRESS);
        }
    }
}
