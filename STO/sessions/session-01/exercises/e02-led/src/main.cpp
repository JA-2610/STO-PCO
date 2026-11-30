#include <Arduino.h>

constexpr uint8_t LED_PIN = 23;
// [s01:led-mode]
constexpr bool BLINK_OUTPUT = false;
constexpr uint32_t HALF_PERIOD_MS = 500;
bool ledHigh = true;
uint32_t lastChange = 0;

void setup() {
    pinMode(LED_PIN, OUTPUT);
    digitalWrite(LED_PIN, HIGH);
    Serial.begin(115200);
    Serial.println("E02 LED: steady HIGH unless BLINK_OUTPUT is true");
}

void loop() {
    const uint32_t now = millis();
    if (BLINK_OUTPUT && now - lastChange >= HALF_PERIOD_MS) {
        lastChange = now;
        ledHigh = !ledHigh;
        digitalWrite(LED_PIN, ledHigh ? HIGH : LOW);
        Serial.printf("%lu,led=%u\n", static_cast<unsigned long>(now), ledHigh);
    }
}
