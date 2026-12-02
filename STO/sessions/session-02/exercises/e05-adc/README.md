# e05-adc · Calibrate the ADC and light divider

Use GPIO34 for the tap, then compare the range, the rolling mean and the two-point index.

- **[PlatformIO project](platformio.ini)** Open this folder in VS Code.
- **[Arduino sketch](arduino/e05_adc/e05_adc.ino)** Open this file in Arduino IDE.
- **[Session deck](../../session-02.pdf)** Find the wiring, predictions and step-by-step trials.

The core ends with the original sampling window of 1 and your measured supply and calibration points. Expect `OK` for a tap within the accepted range. Compare windows in the optional trial.
