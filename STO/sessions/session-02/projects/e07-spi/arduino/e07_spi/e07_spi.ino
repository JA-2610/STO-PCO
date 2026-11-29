#include <Arduino.h>
#include <SPI.h>
constexpr int CS_PIN = 5, RESET_PIN = 27; // Select 26 for the prepared second reader.
constexpr uint8_t REGISTER = 0x37;        // VersionReg. Change to 0x26 (RFCfgReg).
constexpr unsigned REPORT_MS = 500;
uint32_t last = 0;
uint8_t readRegister(uint8_t reg) {
    SPI.beginTransaction(SPISettings(100000, MSBFIRST, SPI_MODE0));
    digitalWrite(CS_PIN, LOW);
    SPI.transfer(0x80 | ((reg << 1) & 0x7e));
    uint8_t value = SPI.transfer(0);
    digitalWrite(CS_PIN, HIGH);
    SPI.endTransaction();
    return value;
}
void setup() {
    Serial.begin(115200);
    pinMode(5, OUTPUT);
    digitalWrite(5, HIGH);
    pinMode(26, OUTPUT);
    digitalWrite(26, HIGH);
    pinMode(RESET_PIN, OUTPUT);
    digitalWrite(RESET_PIN, HIGH);
    SPI.begin(18, 19, 23, CS_PIN);
    Serial.println("ms,register,value");
}
void loop() {
    uint32_t now = millis();
    if (uint32_t(now - last) >= REPORT_MS) {
        last = now;
        uint8_t value = readRegister(REGISTER);
        Serial.printf("%lu,0x%02X,0x%02X\n", (unsigned long) now, REGISTER, value);
    }
}
