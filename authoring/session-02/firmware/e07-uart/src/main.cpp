#include <Arduino.h>
#include <stdio.h>
HardwareSerial sensorSerial(2);
constexpr unsigned BAUD = 9600; // Try 19200, then restore 9600.
char line[48];
unsigned used = 0;
bool overflow = false;
bool seen = false;
uint32_t lastValid = 0, lastStatus = 0;
void setup() {
    Serial.begin(115200);
    sensorSerial.begin(BAUD, SERIAL_8N1, 16, 17);
    lastValid = millis();
    Serial.println("UART receiver: S,sequence,42 newline; fixture data");
}
void loop() {
    for (unsigned budget = 0; budget < 32 && sensorSerial.available(); ++budget) {
        char ch = char(sensorSerial.read());
        if (ch == '\n') {
            line[used] = '\0';
            unsigned long seq = 0;
            int value = 0;
            char trailing = 0;
            if (!overflow && sscanf(line, "S,%lu,%d%c", &seq, &value, &trailing) == 2 && value == 42) {
                lastValid = millis();
                seen = true;
                Serial.printf("VALID seq=%lu index=%d\n", seq, value);
            } else {
                Serial.println("REJECTED record");
            }
            used = 0;
            overflow = false;
        } else if (ch != '\r') {
            if (used < sizeof(line) - 1) {
                line[used++] = ch;
            } else {
                overflow = true;
            }
        }
    }
    uint32_t now = millis();
    if (uint32_t(now - lastStatus) >= 1000) {
        lastStatus = now;
        Serial.printf("age_ms=%lu status=%s\n",
                      (unsigned long) (now - lastValid),
                      !seen ? "NO_DATA" : (uint32_t(now - lastValid) > 1500 ? "STALE" : "RECENT"));
    }
}
