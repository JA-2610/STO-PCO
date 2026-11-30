#include <Arduino.h>

constexpr uint8_t INPUT_PIN = 32;
constexpr uint8_t LED_PIN = 23;
constexpr uint32_t STABLE_MS = 20;
constexpr uint32_t LED_HALF_MS = 500;
constexpr bool BLOCKING_LED = false;
int candidate = HIGH;
int accepted = HIGH;
uint32_t candidateSince = 0;
uint32_t ledSince = 0;
uint32_t pressCount = 0;
bool ledHigh = false;

void setup() {
    pinMode(INPUT_PIN, INPUT);
    pinMode(LED_PIN, OUTPUT);
    digitalWrite(LED_PIN, LOW);
    Serial.begin(115200);
    candidate = digitalRead(INPUT_PIN);
    accepted = candidate;
    candidateSince = millis();
    ledSince = candidateSince;
    Serial.println("E04 debounce: t_ms,accepted_level,press_count");
}

void loop() {
    const uint32_t now = millis();
    const int observed = digitalRead(INPUT_PIN);
    if (observed != candidate) {
        candidate = observed;
        candidateSince = now;
    }
    if (candidate != accepted && now - candidateSince >= STABLE_MS) {
        accepted = candidate;
        if (accepted == LOW) {
            ++pressCount;
        }
        Serial.printf("%lu,%u,%lu\n", static_cast<unsigned long>(now), accepted, static_cast<unsigned long>(pressCount));
    }
    if (BLOCKING_LED || now - ledSince >= LED_HALF_MS) {
        ledSince = now;
        ledHigh = !ledHigh;
        digitalWrite(LED_PIN, ledHigh ? HIGH : LOW);
        if (BLOCKING_LED) {
            delay(LED_HALF_MS);
        }
    }
}
