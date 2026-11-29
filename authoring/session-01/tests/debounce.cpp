#include "../firmware/e04-debounce/src/main.cpp"
#include "Arduino.h"

#include <cassert>
#include <limits>

int main(int argc, char**) {
    if (argc > 1) {
        fakeTime = std::numeric_limits<uint32_t>::max() - 10;
        fakePins[32] = HIGH;
        setup();
        Serial.text.clear();
        fakeTime += 5;
        fakePins[32] = LOW;
        loop();
        fakeTime = 14;
        loop();
        assert(Serial.text == "14,0,1\n");
    } else {
        fakePins[32] = LOW;
        setup();
        Serial.text.clear();
        loop();
        assert(Serial.text.empty());
        assert(fakeModes[32] == INPUT && fakeModes[23] == OUTPUT);
        fakeTime = 10;
        fakePins[32] = HIGH;
        loop();
        fakeTime = 30;
        loop();
        assert(Serial.text == "30,1,0\n");
        fakeTime = 40;
        fakePins[32] = LOW;
        loop();
        fakeTime = 45;
        fakePins[32] = HIGH;
        loop();
        fakeTime = 50;
        fakePins[32] = LOW;
        loop();
        fakeTime = 69;
        loop();
        assert(Serial.text == "30,1,0\n");
        fakeTime = 70;
        loop();
        assert(Serial.text == "30,1,0\n70,0,1\n");
        fakeTime = 100;
        fakePins[32] = HIGH;
        loop();
        fakeTime = 120;
        loop();
        fakeTime = 130;
        fakePins[32] = LOW;
        loop();
        fakeTime = 140;
        fakePins[32] = HIGH;
        loop();
        fakeTime = 160;
        loop();
        assert(Serial.text == "30,1,0\n70,0,1\n120,1,1\n");
        fakeTime = 500;
        loop();
        assert(fakePins[23] == HIGH);
        fakeTime = 1000;
        loop();
        assert(fakePins[23] == LOW);
    }
    return 0;
}
