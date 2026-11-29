# Session 2 preparation and rehearsal

Follow [the timed storyboard](storyboard.md) and [ordering/stock document](../../planning/parts-to-order-session-02.md). Exact pair count remains open. The reference fixtures use only catalogued sensors. Confirm actual markings and quantities before distribution. Tools/cables are outside the catalogue. The owner's additional BOJACK screenshot confirms assortments, with matching dates requiring cross-reference before quantity addition.

Before class install PlatformIO espressif32 6.4.0 or Arduino-ESP32 2.0.11 and download the complete projects. No external firmware libraries are needed. Test two USB serial ports and 115200 monitor settings. Prepare two labelled breadboards per pair, soldered headers, a UART sender flashed with e07-sender and an analyzer with SPI mode 0/MSB-first and UART 9600/8N1 decoders. Capture real fixtures during rehearsal and keep reference captures separate from student evidence. Hardware uploads and classroom timing remain unverified until performed on these fixtures.

## Bench rehearsal checklist

1. Count selected USB-C boards and fit headers. Check 3V3 and GND, cable data and USB serial access. Check boot with RC522 CS on GPIO5 and RST on GPIO27. Disconnect peripheral while recovering an upload if necessary.
2. Measure R1 and supply. Check GPIO34 with three meter voltages in 0.3–2.3 V. Verify raw counts and calibrated millivolts against the actual Arduino core. Check dark/light LDR voltage and choose illumination that stays within 0.2–2.4 V. Record real calibration points; defaults in firmware are illustrative.
3. Record WINDOW=1/16 with matching geometry and run the plotting tool. Check grounded ADC produces range status, then restore. Time pot wiring, LDR wiring, capture and plotting within 25 minutes.
4. Identify GY-302 VCC/GND/ADDR/SDA/SCL. Inspect regulator and resistor paths from the actual module; its family photo is not a schematic. Verify SDA/SCL idle near 3.3 V. Use onboard pull-ups if suitable; if absent add 4.7 kohm to 3V3 on each signal. Scope rise time at 100 kHz. Check current/sink limits for effective resistance. Scan 0x23 with ADDR low, read light/dark values, change interval and high/low resolution, try 0x24 and recover. All conversions retain the specified wait.
5. Verify each RC522 module variant at 3.3 V. Its SDA silkscreen means SS in SPI mode. Read VersionReg 0x37 and RFCfgReg 0x26. Record actual IDs, inspect 16 clocks in each CS-low transaction and decode the 0xEE read address at 100 kHz. The fixture tests the digital register link; no RFID tag is required.
6. On two separately USB-powered boards, connect TX17 of sender to RX16 of receiver and common GND. Keep output supply rails separate. Verify records, wrong receiver baud, stale timer and restored parsing. Reset the receiver after a wrong-baud run if a partial line remains. Verify valid data resumes after TX reconnection.
7. Time both 14-minute E07 activities with the actual analyzer software. Keep all fixtures prepared and retain the SPI circuit while running UART. Rehearse the live check for both partners inside the practical/comparison slots. Record where extra help is needed.

## Limits and provenance

No physical sensor, board upload, analyzer capture or classroom timing has been verified by document/compile checks. ADC range status cannot identify every disconnected sensor. LDR resistance uses the measured R1 and supply; its relative light index is fixture calibration. Lux conversion is provided by the BH1750, whose accuracy still needs a reference if assessed. UART records are synthetic fixture data. Exact breakout pull-up values remain a pre-class bench dependency.
