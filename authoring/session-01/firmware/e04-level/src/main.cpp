#include <Arduino.h>

constexpr uint8_t INPUT_PIN = 32;
// [s01:level-pullup]
constexpr bool INTERNAL_PULLUP = false;
constexpr uint32_t REPORT_MS = 250;
uint32_t lastReport = 0;

void setup() {
    pinMode(INPUT_PIN, INTERNAL_PULLUP ? INPUT_PULLUP : INPUT);
    Serial.begin(115200);
    Serial.println("E04 level: t_ms,level (0=pressed with switch to GND)");
}

void loop() {
    const uint32_t now = millis();
    if (now - lastReport >= REPORT_MS) {
        lastReport = now;
        Serial.printf("%lu,%u\n", static_cast<unsigned long>(now), digitalRead(INPUT_PIN));
    }
}
