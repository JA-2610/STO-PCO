#include <Arduino.h>

constexpr uint8_t ADC_PIN = 34;
constexpr uint32_t REPORT_MS = 100;
uint32_t lastReport = 0;

void setup() {
    Serial.begin(115200);
    analogReadResolution(12);
    analogSetPinAttenuation(ADC_PIN, ADC_11db);
    Serial.println("E02 divider: t_ms,adc_mV");
}

void loop() {
    const uint32_t now = millis();
    if (now - lastReport >= REPORT_MS) {
        lastReport = now;
        const uint32_t millivolts = analogReadMilliVolts(ADC_PIN);
        Serial.printf("%lu,%lu\n", static_cast<unsigned long>(now), static_cast<unsigned long>(millivolts));
    }
}
