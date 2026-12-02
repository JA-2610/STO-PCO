#include <Arduino.h>

constexpr int ADC_PIN = 34;
constexpr unsigned WINDOW = 1;
constexpr unsigned SAMPLE_MS = 20;
constexpr unsigned REPORT_MS = 200;
constexpr float SUPPLY_MV = 3300;
constexpr float FIXED_OHMS = 10000;
constexpr float DARK_MV = 300;
constexpr float LIGHT_MV = 2000;
constexpr bool DAC_SWEEP = false;
constexpr int DAC_PIN = 25;
constexpr unsigned DAC_MAX_CODE = 255;
constexpr unsigned DAC_SETTLE_MS = 20;
static_assert(WINDOW >= 1 && WINDOW <= 64, "Use a window of 1..64 samples.");
static_assert(LIGHT_MV > DARK_MV, "Use different ordered calibration points.");

float samples[WINDOW] = {};
unsigned position = 0;
unsigned count = 0;
float sum = 0;
uint32_t lastSample = 0;
uint32_t lastReport = 0;
unsigned dacCode = 0;

bool adcInRange(float mv) {
    return mv >= 200 && mv <= 2400 && mv < SUPPLY_MV;
}

constexpr float idealDacMillivolts(unsigned code) {
    return code * SUPPLY_MV / DAC_MAX_CODE;
}

void setup() {
    Serial.begin(115200);
    analogReadResolution(12);
    analogSetPinAttenuation(ADC_PIN, ADC_11db);
    Serial.println(DAC_SWEEP ? "dac_code,ideal_mV,adc_mV,delta_mV,status"
                             : "ms,counts,mV,mean_mV,resistance_ohm,index_pct,status");
}

void reportDacSweep(uint32_t now) {
    if (now - lastReport >= REPORT_MS) {
        lastReport = now;
        dacWrite(DAC_PIN, dacCode);
        delay(DAC_SETTLE_MS);
        const float ideal = idealDacMillivolts(dacCode);
        const float measured = analogReadMilliVolts(ADC_PIN);
        Serial.printf("%u,%.1f,%.0f,%+.1f,%s\n", dacCode, ideal, measured,
                      measured - ideal, adcInRange(measured) ? "OK" : "INVALID_RANGE");
        if (dacCode == DAC_MAX_CODE) {
            dacCode = 0;
        } else {
            const unsigned nextCode = dacCode + 16;
            dacCode = nextCode < DAC_MAX_CODE ? nextCode : DAC_MAX_CODE;
        }
    }
}

void sampleDivider(uint32_t now) {
    if (now - lastSample >= SAMPLE_MS) {
        lastSample = now;
        const unsigned raw = analogRead(ADC_PIN);
        const float mv = analogReadMilliVolts(ADC_PIN);
        const bool valid = adcInRange(mv);
        if (valid) {
            sum -= count == WINDOW ? samples[position] : 0;
            samples[position] = mv;
            sum += mv;
            position = (position + 1) % WINDOW;
            if (count < WINDOW) {
                ++count;
            }
        } else {
            position = 0;
            count = 0;
            sum = 0;
        }
        if (now - lastReport >= REPORT_MS) {
            lastReport = now;
            Serial.printf("%lu,%u,%.0f,", (unsigned long) now, raw, mv);
            if (count == WINDOW) {
                const float mean = sum / WINDOW;
                const float resistance = FIXED_OHMS * (SUPPLY_MV / mean - 1);
                const float index = 100 * (mean - DARK_MV) / (LIGHT_MV - DARK_MV);
                Serial.printf("%.1f,%.0f,%.1f,OK\n", mean, resistance, index);
            } else {
                Serial.printf("nan,nan,nan,%s\n", valid ? "FILLING" : "INVALID_RANGE");
            }
        }
    }
}

void loop() {
    const uint32_t now = millis();
    if (DAC_SWEEP) {
        reportDacSweep(now);
    } else {
        sampleDivider(now);
    }
}
