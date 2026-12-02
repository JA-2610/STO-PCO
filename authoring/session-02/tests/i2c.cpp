#include "../firmware/e06-i2c/src/main.cpp"

int main() {
    millivolts = 1100;
    setup();
    clockMs = 500;
    loop();
    clockMs = 680;
    loop();
    clockMs = 1000;
    Wire.moduleAddress = 0x5C;
    loop();
    clockMs = 1500;
    Wire.connected = false;
    loop();
}
