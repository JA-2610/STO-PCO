#include <Arduino.h>

// [s01:edges-input]
constexpr uint8_t INPUT_PIN = 32;
constexpr size_t CAPACITY = 128;
volatile uint32_t edgeTimes[CAPACITY];
volatile size_t edgeCount = 0;
volatile bool overflowed = false;
portMUX_TYPE captureMux = portMUX_INITIALIZER_UNLOCKED;

void ARDUINO_ISR_ATTR recordEdge() {
    portENTER_CRITICAL_ISR(&captureMux);
    // [s01:edges-record]
    if (edgeCount < CAPACITY) {
        edgeTimes[edgeCount] = micros();
        ++edgeCount;
    } else {
        overflowed = true;
    }
    // [s01:edges-record-end]
    portEXIT_CRITICAL_ISR(&captureMux);
}

void setup() {
    pinMode(INPUT_PIN, INPUT);
    Serial.begin(115200);
    Serial.println("E04 falling edges: a=arm, d=stop and dump");
}

void loop() {
    if (Serial.available() > 0) {
        const char command = Serial.read();
        if (command == 'a') {
            detachInterrupt(INPUT_PIN);
            portENTER_CRITICAL(&captureMux);
            edgeCount = 0;
            overflowed = false;
            portEXIT_CRITICAL(&captureMux);
            attachInterrupt(INPUT_PIN, recordEdge, FALLING);
            Serial.println("# armed; make ten presses, then send d");
        } else if (command == 'd') {
            detachInterrupt(INPUT_PIN);
            portENTER_CRITICAL(&captureMux);
            const size_t count = edgeCount;
            const bool full = overflowed;
            portEXIT_CRITICAL(&captureMux);
            Serial.printf("# falling_edges=%u,overflow=%u\n", static_cast<unsigned int>(count), full);
            Serial.println("edge,t_us");
            for (size_t index = 0; index < count; ++index) {
                Serial.printf("%u,%lu\n", static_cast<unsigned int>(index), static_cast<unsigned long>(edgeTimes[index]));
            }
        }
    }
}
