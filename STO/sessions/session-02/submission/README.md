# Session evidence

Follow the [general submission rules](../../../introduction/README.md#submission-rules). Use this checklist before collecting data and after completing the exercises. Save results in your fork's root results/session-02 directory.

```text
results/session-02/
  e05/record.md
  e05/window-1.csv
  e05/window-16.csv
  e05/response.svg
  e06/record.md
  e06/i2c.txt
  e07/record.md
  e07/spi.txt
  e07/spi-capture.png
  e07/uart.txt
  e07/uart-capture.png
```

Each record identifies course firmware commit, project, board, toolchain, selected port, settings, partners and roles. Include 2–3 test rows with action, prediction, observation, result and evidence filename. Record missing checks as pending. The supplied firmware requires no resubmission. Each partner shows board/port selection, builds, uploads and predicts a small behaviour change during the live check.

## E05

Keep a table of three pot settings with meter voltage, ADC voltage and difference. Record measured supply and R1, dark/light calibration points and WINDOW values. Capture two light steps at the same geometry and plot timestamped voltage and mean with units. Include the grounded-input range fault and recovery in the record. Explain averaging delay and why plausible voltage cannot prove the LDR is connected. The relative index is calibrated to your fixture; it is not a lux calibration.

## E06

Save the boot scan, discovered address, valid light/dark readings, modified report interval, wrong-address NACK and restored valid reading. In record.md identify the module and actual pull-ups, describe the changed mode, and distinguish zero lux from a failed transaction.

## E07

Keep both SPI register results and actual analyzer captures showing 16 clocks while CS is low. Annotate channels and decoder mode. Save UART valid records, baud mismatch effects, stale status after TX disconnection and recovery. Label the UART index synthetic. Include the UART capture's baud, 8N1, channel, time scale and logic voltage. Preserve native analyzer files where required to inspect a decode. Explain one justified interface choice for a proposed IoT connection.

Push the evidence to your fork and submit one commit link after the live check. An upload screenshot may support an impractical live check; mark it pending instructor review.

The circuit comparison pages guide the scheduled review and independent study. The required evidence files above remain the baseline. If you repeat a resistor, ADC-capacitor, ADDR-high or second-reader variant, record the changed wiring, settings, prediction and result in the matching record, with separately named extra captures. Inspect the TX-to-TX fault drawing unpowered.
