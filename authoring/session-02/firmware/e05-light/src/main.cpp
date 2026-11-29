#include <Arduino.h>
constexpr int ADC_PIN = 34;
constexpr unsigned WINDOW = 1; // Change to 16 and compare the step response.
constexpr unsigned SAMPLE_MS = 20;
constexpr float SUPPLY_MV = 3300;   // Replace with your measured 3V3 rail.
constexpr float FIXED_OHMS = 10000; // Replace with measured R1.
constexpr float DARK_MV = 300;      // Replace with your covered-sensor measurement.
constexpr float LIGHT_MV = 2000;    // Replace with your illuminated-sensor measurement.
static_assert(WINDOW >= 1 && WINDOW <= 64, "WINDOW must be 1..64");
float samples[WINDOW] = {};
unsigned position = 0, count = 0;
float sum = 0;
uint32_t last = 0;
void setup() {
    Serial.begin(115200);
    analogReadResolution(12);
    analogSetPinAttenuation(ADC_PIN, ADC_11db);
    Serial.println("ms,raw_count,mV,mean_mV,resistance_ohm,relative_percent,status");
}
void loop() {
    uint32_t now = millis();
    if (uint32_t(now - last) >= SAMPLE_MS) {
        last = now;
        unsigned raw = analogRead(ADC_PIN);
        float mv = analogReadMilliVolts(ADC_PIN);
        sum -= samples[position];
        samples[position] = mv;
        sum += mv;
        position = (position + 1) % WINDOW;
        if (count < WINDOW) {
            ++count;
        }
        float mean = sum / count;
        bool valid = mv >= 200 && mv <= 2400 && SUPPLY_MV > mean && LIGHT_MV > DARK_MV;
        Serial.printf("%lu,%u,%.0f,%.1f,", (unsigned long) now, raw, mv, mean);
        if (valid) {
            float resistance = FIXED_OHMS * (SUPPLY_MV / mean - 1);
            float relative = 100 * (mean - DARK_MV) / (LIGHT_MV - DARK_MV);
            Serial.printf("%.0f,%.1f,OK\n", resistance, relative);
        } else {
            Serial.println("nan,nan,OUTSIDE_EXERCISE_RANGE");
        }
    }
}
