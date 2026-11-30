#include <Arduino.h>

// [s01:blink-pin]
// [s01:blink-settings]
constexpr uint8_t LED_PIN = 2; // On-board LED (LED_BUILTIN).
// [s01:blink-version]
constexpr uint8_t VERSION = 1;
// [s01:blink-pulse]
constexpr uint32_t PULSE_MS = 200;
// [s01:blink-pause]
constexpr uint32_t PAUSE_MS = 1500;
// [s01:blink-settings-end]

void setup() {
    pinMode(LED_PIN, OUTPUT);
    // [s01:blink-speed]
    Serial.begin(115200);
    // [s01:blink-speed-end]
    // [s01:blink-banner]
    Serial.printf("E01 blink code: version %u on GPIO%u\n", VERSION, LED_PIN);
}

void loop() {
    // [s01:blink-loop]
    for (uint8_t pulse = 0; pulse < VERSION; ++pulse) {
        digitalWrite(LED_PIN, HIGH);
        // [s01:blink-loop-end]
        Serial.printf("%lu,on\n", static_cast<unsigned long>(millis()));
        // [s01:blink-wait]
        delay(PULSE_MS);
        // [s01:blink-wait-end]
        digitalWrite(LED_PIN, LOW);
        Serial.printf("%lu,off\n", static_cast<unsigned long>(millis()));
        delay(PULSE_MS);
    }
    delay(PAUSE_MS);
}
