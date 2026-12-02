#pragma once
#include <cmath>
#include <cstdint>
#include <cstdio>

using std::fmax;
using std::printf;
constexpr int ADC_11db = 3;
constexpr int SERIAL_8N1 = 0;
inline uint32_t clockMs = 0;
inline unsigned millivolts = 0;
inline uint32_t millis() {
    return clockMs;
}
inline unsigned analogRead(int) {
    return 1837;
}
inline unsigned analogReadMilliVolts(int) {
    return millivolts;
}
inline void analogReadResolution(int) {
}
inline void analogSetPinAttenuation(int, int) {
}

struct MockSerial {
    void begin(unsigned, int = 0, int = 0, int = 0) {
    }
    void println(const char* line) {
        std::puts(line);
    }
    void print(const char* text) {
        std::printf("%s", text);
    }
    template <class... Args>
    void printf(const char* text, Args... args) {
        std::printf(text, args...);
    }
    int available() {
        return 0;
    }
    int read() {
        return 0;
    }
};

inline MockSerial Serial;
inline MockSerial Serial1;
inline MockSerial Serial2;

template <class T>
T max(T a, T b) {
    return a > b ? a : b;
}
