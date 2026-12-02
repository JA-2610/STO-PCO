# Session 2 · Prepare the fixtures and rehearse

Use the [clock plan](../../planning/special-topics.md#sto-session-02) and
[parts list](../../planning/parts-session-02.md). Keep a clear, powered-off
breadboard with common rails ready before the practical blocks. Pairs take
the kit home. Work is due Fri 18 Dec 2026, 23:59 (Europe/Vienna).

## Core routes and timing

Allow about one minute per simple action and two minutes for the whole
close-monitor, build, upload and monitor cycle. Count each actual wire action
once. A group that completes the core early chooses a ☀ trial.

| Exercise | Simple actions | IDE cycles | Estimated | Slot |
| --- | ---: | ---: | ---: | ---: |
| 2.1 · Wire the LDR, check voltage, calibrate and set the averaging window | 25 | 2 | 29 min | 30 min |
| 2.2 · Measure pull-ups, scan and compare two lux readings | 21–23 | 1 | 23–25 min | 25 min |
| 2.3 · Read the tag, then capture the behaviour at two UART rates | 24 | 3 | 30 min | 30 min |

Exercise 2.2 starts from e06-i2c and works with the BH1750 alone. An existing
LDR divider adds its index without another build or wiring action. The
three-level comparison and the open-SDA test are optional in class.
Exercise 2.3 can start with either GT-U7 or loopback. The fallback opens
e07-uart on its wiring slide, so skip the subsequent GPS-only open action.
Keep both projects available locally before class. First-time toolchain
downloads, port recovery, switching after a failed fixture and the live
checks are outside these nominal timings.

## Toolchains

PlatformIO uses espressif32 6.4.0 with Arduino-ESP32 2.0.11. Arduino IDE uses
esp32 by Espressif Systems 2.0.11 with ESP32 Dev Module. The SPI starter uses
MFRC522 1.4.12 in both. Wire, SPI and HardwareSerial come with the core.
The monitor uses 115200 baud. GPS and loopback transmit at 9600 Bd, 8N1.

## ADC range

Espressif specifies 150–2450 mV as the effective measurement range at 12 dB
attenuation on the ESP32, with reduced accuracy above it before saturation
near 3.1 V, so this course uses 200–2400 mV. The pinned core calls this
attenuation setting ADC_11db. The illustrative 5516 curve uses a nominal
8 kΩ at 10 lx and an exponent of 0.5. Measure the actual kit rather than
using the model points as calibration anchors.

## Bench rehearsal

1. Check kit counts and fit the module headers before class.
2. Check three trimmer positions against the meter on GPIO34.
3. Check covered and lamp readings with a 5516 and the fixed 10 kΩ resistor.
4. Repeat with the 5506 and 5528 alternatives using the same resistor.
   Prefer ordered 5516s when available. Choose lamp distance and partial
   covering to keep both calibration points in the 200–2400 mV exercise range.
5. Check the tap fault. Open the link between the LDR and ADC rows while
   leaving the 10 kΩ and 100 nF at GPIO34. The resistor should pull the node
   low and the log should show INVALID_RANGE.
6. Verify GY-302 markings, headers, ADDR low and address 0x23. With USB out
   and the module isolated, measure SDA–VCC and SCL–VCC in resistance mode.
   About 4.7–10 kΩ on both means pull-ups are populated on that rail. An
   open reading on a module with a regulator may hide pull-ups on its
   output rail. Identify that rail before adding anything. Fit two 4.7 kΩ
   to 3V3 only when the module lacks pull-ups.
7. Rehearse NACK at 0x5C and BUS_ERROR with SDA removed. Verify 0 lx can
   be reported with OK. The ESP32 enables internal pull-ups, so its idle
   line voltage cannot establish whether the module has pull-ups.
8. Check the RC522 at 3.3 V only. Identify its SDA marking as SPI CS.
   Read VersionReg and verify the actual course tag UID. The NXP values are
   0x91 and 0x92. Record the module's value if it differs.
9. Check cold boot and upload with RC522 wired. GPIO5 is a reset strap for
   SDIO slave timing and has a default pull-up. A normal RC522 CS input
   should leave the strap high. Verify the actual breakout does not pull
   it low at reset. GPIO0/GPIO2 boot and GPIO12 flash-supply straps are unused
   by this circuit. Hold the wired CS high in the wrong-CS experiment.
10. Verify the issued GT-U7 carrier operates from the 3V3 positive
    breadboard rail with its antenna fitted. Connect VCC to that rail and
    GND to the negative rail with two M–F leads. Before attaching TXD to
    GPIO26 with F–F, confirm it is a 3.3 V logic signal. Use loopback for
    a carrier that fails those checks. The module datasheet does not
    establish the input supply rating of every breakout variant.
11. Confirm the GT-U7 emits indoor NMEA with no fix. Try bad baud, restored
    baud and open TXD. At wrong baud look for ok to stop rising and junk
    to increase. Record when the UART hardware rejects all bytes.
    Rehearse the same trials with the GPIO25 to GPIO26 loopback. Leave
    the GPS receiver's RXD unconnected.
12. Test the optional local position display on checksum-valid RMC records.
    Use SHOW_POSITION=false for every submitted log. Use only the course
    badge or fob for UID evidence.
13. Prepare the shared two-channel scope with 10× probes, short grounds,
    common ESP32 ground, I2C 30–70% rise cursors, SPI CS falling-edge trigger
    and UART start-bit falling-edge trigger. Rehearse switching modes.
14. Time both partners' live checks. Record actual fixture results and any
    pacing change separately from the deck's calculated expectations.

Hardware checks above are rehearsal items.

## Primary references

- [Espressif ESP32 ADC guide](https://docs.espressif.com/projects/esp-idf/en/v4.4/esp32/api-reference/peripherals/adc.html)
- [Espressif Arduino-ESP32 ADC API](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/adc.html)
- [Espressif ADC calibrated range and boot straps](https://docs.espressif.com/projects/esp-hardware-design-guidelines/en/latest/esp32/schematic-checklist.html)
- [Senba GL5516 characteristics and test conditions](https://www.marutsu.co.jp/contents/shop/marutsu/datasheet/GL5516.pdf)
- [ROHM BH1750FVI technical note](https://s3.amazonaws.com/snapeda/datasheet/BH1750FVI_ROHM_Semiconductor.pdf)
- [NXP I2C specification](https://www.nxp.com/docs/en/user-guide/UM10204.pdf)
- [NXP MFRC522 datasheet](https://www.nxp.com/docs/en/data-sheet/MFRC522.pdf)
- [MFRC522 1.4.12](https://github.com/miguelbalboa/rfid/tree/1.4.12)
- [Goouuu Tech GT-U7 module sheet](https://images-na.ssl-images-amazon.com/images/I/91tuvtrO2jL.pdf)
- [u-blox 6 protocol specification, NMEA RMC](https://content.u-blox.com/sites/default/files/products/documents/u-blox6_ReceiverDescrProtSpec_%28GPS.G6-SW-10018%29_Public.pdf#page=75)
