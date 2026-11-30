#include <Arduino.h>

constexpr uint8_t ADC_PIN = 34;
// [s01:divider-interval]
constexpr uint32_t REPORT_MS = 500;
// [s01:divider-interval-end]
uint32_t lastReport = 0;

void setup() {
    Serial.begin(115200);
    analogReadResolution(12);
    analogSetPinAttenuation(ADC_PIN, ADC_11db);
    Serial.println("E02 divider: t_ms,adc_mV");
}

void loop() {
    // [s01:divider-clock]
    const uint32_t now = millis();
    if (now - lastReport >= REPORT_MS) {
        lastReport = now;
        const uint32_t millivolts = analogReadMilliVolts(ADC_PIN);
        // [s01:divider-clock-end]
        Serial.printf("%lu,%lu\n", static_cast<unsigned long>(now), static_cast<unsigned long>(millivolts));
    }
}
