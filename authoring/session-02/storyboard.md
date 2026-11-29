# Can we trust this reading?

A greenhouse measurement station reports light. Its analog reading jitters; a digital sensor disappears after an address change; a serial link stops returning valid records. Each unit gives students evidence with which to locate the cause.

| Clock | Activity | Prediction and evidence |
| --- | --- | --- |
| 09:40–09:50 | ADC concepts and inventory | Predict divider direction and voltage from resistance. |
| 09:50–10:15 | E05, 25 min | Meter comparison, LDR resistance and relative index, change WINDOW 1 to 16, invalid-input test. |
| 10:15–10:25 | Interpretation | Compare resolution, repeatability and accuracy; inspect measured step curves. |
| 10:25–10:30 | Break | 5 min |
| 10:30–10:40 | I²C concepts | Address, pull-ups and command/read sequence. |
| 10:40–11:05 | E06, 25 min | Scan, lux reading, report/mode change, wrong-address diagnosis and recovery. |
| 11:05–11:15 | Interpretation | Compare valid darkness with a NACK. |
| 11:15–11:20 | Break | 5 min |
| 11:20–11:28 | SPI and UART concepts | Chip select versus start/stop framing. |
| 11:28–11:42 | E07 SPI, 14 min | VersionReg then RFCfgReg, capture CS and SCK. |
| 11:42–11:56 | E07 UART, 14 min | Known record, wrong baud, restore, stale-data check. |
| 11:56–12:05 | Comparison and live check | Explain interface choice using wiring and evidence. |

135 teaching minutes, 10 break minutes. All experiments start from supplied projects.
Instructor prepares headers, two labelled independent E07 fixtures per pair, sender firmware, analyzer setup, installed framework and tested USB cables before class. Suggested practical splits: E05 5 min pot/meter, 5 min LDR/reference points, 8 min averages and plot, 4 min fault/recovery, 3 min evidence; E06 5 min wiring, 5 min scan/read, 5 min change, 7 min fault/recovery, 3 min evidence; E07 SPI 4 min verify wiring, 4 min baseline, 3 min register change, 3 min capture; UART 3 min connect, 3 min baseline, 5 min baud/recovery, 3 min evidence. Timing remains pending physical rehearsal.

## Circuit teaching within the same units

The analog introduction uses the potentiometer/meter, divider current path and conversion equations before the 25-minute handoff. Its ten-minute review allocates 3 minutes to the 47 kΩ comparison, 3 to the prepared ADC-capacitor comparison and 4 to evidence and grounded/floating-input limits. Students keep the existing required E05 runs. Extra physical variants are prepared demonstrations or independent work.

The I2C introduction traces the complete bus, released-line charging and LOW-state current before the 25-minute handoff. Its ten-minute review allocates 4 minutes to effective pull-ups/rise time, 3 to the ADDR strap and 3 to diagnosis. Existing E06 work retains its 25-minute allocation.

The eight-minute serial introduction uses selected-device signal directions and timing. Both 14-minute activities retain their prepared fixtures. The nine-minute review revisits probe positions while allocating 2 minutes to shared SPI, 1 to duplex UART, 1 to the open-wire case, 1 to the unpowered TX-to-TX illustration and 4 to evidence/interface choice. The review uses the comparison figures as short visual prompts. Hardware timing remains pending rehearsal.
