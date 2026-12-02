#include "../firmware/e07-uart/src/main.cpp"

#include <cassert>

int main() {
    Sentence captured;
    for (const char ch : TEST_SENTENCE) {
        if (ch != '\0') {
            assert(captured.ingest(ch) == (ch == '\n'));
        }
    }
    assert(checksumOK(captured));
    assert(captured.size == strlen(TEST_SENTENCE));
    captured.text[8] = '9';
    assert(!checksumOK(captured));
    assert(!captured.ingest('$'));
    for (unsigned index = 0; index < sizeof(captured.text); ++index) {
        assert(!captured.ingest('x'));
    }
    assert(!captured.ingest('\n'));
    for (const char ch : TEST_SENTENCE) {
        if (ch != '\0') {
            captured.ingest(ch);
        }
    }
    assert(checksumOK(captured));
    showPosition(captured);
    constexpr char fixed[] = "$GPRMC,000000.00,A,4800.0000,N,01400.0000,E,0.0,0.0,010100,,,A*57\r\n";
    for (const char ch : fixed) {
        if (ch != '\0') {
            captured.ingest(ch);
        }
    }
    assert(checksumOK(captured));
    showPosition(captured);
}
