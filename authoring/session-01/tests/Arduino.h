#pragma once

#include <array>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <string>

constexpr int HIGH = 1;
constexpr int LOW = 0;
constexpr int INPUT = 0;
constexpr int OUTPUT = 1;
inline uint32_t fakeTime = 0;
inline std::array<int, 40> fakePins{};
inline std::array<int, 40> fakeModes{};

inline uint32_t millis() {
    return fakeTime;
}
inline void delay(uint32_t interval) {
    fakeTime += interval;
}
inline int digitalRead(uint8_t pin) {
    return fakePins.at(pin);
}
inline void digitalWrite(uint8_t pin, int level) {
    fakePins.at(pin) = level;
}
inline void pinMode(uint8_t pin, int mode) {
    fakeModes.at(pin) = mode;
}

struct SerialCapture {
    std::string text;
    void begin(unsigned long) {
    }
    void println(const char* value) {
        text += std::string(value) + "\n";
    }
    void printf(const char* format, ...) {
        char buffer[256];
        va_list arguments;
        va_start(arguments, format);
        std::vsnprintf(buffer, sizeof(buffer), format, arguments);
        va_end(arguments);
        text += buffer;
    }
};
inline SerialCapture Serial;
