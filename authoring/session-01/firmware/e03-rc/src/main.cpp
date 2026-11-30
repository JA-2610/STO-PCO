#include <Arduino.h>

constexpr uint8_t DRIVE_PIN = 18;
constexpr uint8_t ADC_PIN = 34;
// [s01:rc-sample]
// [s01:rc-settings]
constexpr uint32_t SAMPLE_MS = 20;
// [s01:rc-phase]
constexpr uint32_t PHASE_MS = 6000;
// [s01:rc-settings-end]
uint8_t phase = 0;
uint32_t phaseStart = 0;
uint32_t lastSample = 0;

void setup() {
    pinMode(DRIVE_PIN, OUTPUT);
    digitalWrite(DRIVE_PIN, LOW);
    analogReadResolution(12);
    analogSetPinAttenuation(ADC_PIN, ADC_11db);
    Serial.begin(115200);
    Serial.println("E03 RC: initial discharge; reset to run again");
    Serial.println("phase,t_ms,adc_mV");
    phaseStart = millis();
    lastSample = phaseStart;
}

void loop() {
    uint32_t now = millis();
    // [s01:rc-switch]
    if (phase < 3 && now - phaseStart >= PHASE_MS) {
        ++phase;
        digitalWrite(DRIVE_PIN, phase == 1 ? HIGH : LOW);
        phaseStart = millis();
        // [s01:rc-switch-end]
        lastSample = phaseStart;
        now = phaseStart;
        if (phase == 3) {
            Serial.println("# done; GPIO18 LOW; discharge before unplugging");
        }
    }
    if ((phase == 1 || phase == 2) && now - lastSample >= SAMPLE_MS) {
        // [s01:rc-read]
        lastSample = now;
        const uint32_t elapsed = now - phaseStart;
        const uint32_t millivolts = analogReadMilliVolts(ADC_PIN);
        // [s01:rc-read-end]
        Serial.printf("%u,%lu,%lu\n", phase, static_cast<unsigned long>(elapsed), static_cast<unsigned long>(millivolts));
    }
}
