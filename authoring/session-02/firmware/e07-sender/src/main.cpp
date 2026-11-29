#include <Arduino.h>
HardwareSerial sensorSerial(2);
uint32_t last = 0, sequence = 0;
void setup() {
    Serial.begin(115200);
    sensorSerial.begin(9600, SERIAL_8N1, 16, 17);
    Serial.println("UART fixture: GPIO17 TX, 9600 8N1; synthetic light index");
}
void loop() {
    uint32_t now = millis();
    if (uint32_t(now - last) >= 500) {
        last = now;
        sensorSerial.printf("S,%lu,42\n", (unsigned long) sequence++);
    }
}
