#include "../firmware/e05-adc/src/main.cpp"

int main() {
    setup();
    clockMs = 200;
    millivolts = 1100;
    loop();
    clockMs = 400;
    millivolts = 0;
    loop();
}
