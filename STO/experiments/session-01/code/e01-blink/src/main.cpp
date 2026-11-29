#include <Arduino.h>

constexpr uint8_t LED_PIN = 23;
constexpr uint32_t ON_MS = 500;
constexpr uint32_t OFF_MS = 500;

void setup() {
    pinMode(LED_PIN, OUTPUT);
    Serial.begin(115200);
    Serial.println("E01 baseline: GPIO23, 500/500 ms");
}

void loop() {
    digitalWrite(LED_PIN, HIGH);
    Serial.printf("%lu,on\n", static_cast<unsigned long>(millis()));
    delay(ON_MS);
    digitalWrite(LED_PIN, LOW);
    Serial.printf("%lu,off\n", static_cast<unsigned long>(millis()));
    delay(OFF_MS);
}
