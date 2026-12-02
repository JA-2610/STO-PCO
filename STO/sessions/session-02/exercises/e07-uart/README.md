# e07-uart · Check GPS or loopback sentences

Use GPIO26 as the receiver. Power the issued GT-U7 from the 3V3 positive rail with M–F, connect ground to the negative rail with M–F and TXD to GPIO26 with F–F. TXD is a 3.3 V logic signal (checked by the instructor). The optional local position display is for a separate GPS run. Capture assignment logs with `SHOW_POSITION = false`.

- **[PlatformIO project](platformio.ini)** Open this folder in VS Code.
- **[Arduino sketch](arduino/e07_uart/e07_uart.ino)** Open this file in Arduino IDE.
- **[Session deck](../../session-02.pdf)** Find the wiring, predictions and step-by-step trials.

End the core at `RX_BAUD = 9600` with `SHOW_POSITION = false` and a fresh `CHECKSUM_OK`. Use `LOOPBACK = false` with the GPS or `true` for the one-board fallback.

Use [the UART wiring slide](../../session-02.pdf) on p. 55 for either source. The RC522 can stay wired during Exercise 2.3.
