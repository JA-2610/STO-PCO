# Session 2 · Prepare the fixtures and rehearse

Use the [clock plan](../../planning/special-topics.md#sto-session-02) and
[parts list](../../planning/parts-session-02.md). Practical core targets are
21 minutes for ADC, 18 for I2C and 21 for SPI plus UART. Use the remaining
time for recovery, ☀ exploration and evidence. Keep one independent project
ready for each bench task. Pairs take the kit home. Work is due Fri 18 Dec
2026, 23:59 (Europe/Vienna).

## Toolchains

PlatformIO uses espressif32 6.4.0 with Arduino-ESP32 2.0.11. Arduino IDE uses
esp32 by Espressif Systems 2.0.11 with ESP32 Dev Module. The SPI starter uses
MFRC522 1.4.12 in both. Wire, SPI and HardwareSerial come with the core.
The monitor uses 115200 baud. GPS and loopback transmit at 9600 Bd, 8N1.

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
6. Verify GY-302 markings, headers, ADDR low and address 0x23. Inspect the
   actual pull-ups and their rail. Use two 4.7 kΩ to 3V3 only when absent.
7. Confirm SDA and SCL idle near 3.3 V. Rehearse NACK at 0x5C and BUS_ERROR
   with SDA removed. Verify 0 lx can be reported with OK.
8. Check the RC522 at 3.3 V only. Identify its SDA marking as SPI CS.
   Read VersionReg and verify the actual course tag UID. The NXP values are
   0x91 and 0x92. Record the module's value if it differs.
9. Check cold boot and upload with RC522 wired. GPIO5 is a reset strap for
   SDIO slave timing and has a default pull-up. A normal RC522 CS input
   should leave the strap high. Verify the actual breakout does not pull
   it low at reset. GPIO0/GPIO2 boot and GPIO12 flash-supply straps are unused
   by this circuit. Hold the wired CS high in the wrong-CS experiment.
10. Check the GT-U7 breakout's VCC rating, antenna and current draw. The
    receiver module datasheet gives limits for the module itself. A carrier
    may have a regulator and different input limits. Mark the confirmed rail
    on each take-home module. Measure the TXD HIGH level before connecting
    GPIO26. Use the loopback route for an unverified fixture.
11. Confirm the GT-U7 emits indoor NMEA with no fix. Try bad baud, restored
    baud and open TXD. Rehearse the same trials with the GPIO25 to GPIO26
    loopback. Keep the receiver's RXD unconnected.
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
- [Espressif boot straps](https://docs.espressif.com/projects/esp-hardware-design-guidelines/en/latest/esp32/schematic-checklist.html)
- [ROHM BH1750FVI technical note](https://s3.amazonaws.com/snapeda/datasheet/BH1750FVI_ROHM_Semiconductor.pdf)
- [NXP I2C specification](https://www.nxp.com/docs/en/user-guide/UM10204.pdf)
- [NXP MFRC522 datasheet](https://www.nxp.com/docs/en/data-sheet/MFRC522.pdf)
- [MFRC522 1.4.12](https://github.com/miguelbalboa/rfid/tree/1.4.12)
- [Goouuu Tech GT-U7 module sheet](https://images-na.ssl-images-amazon.com/images/I/91tuvtrO2jL.pdf)
- [u-blox 6 protocol specification, NMEA RMC](https://content.u-blox.com/sites/default/files/products/documents/u-blox6_ReceiverDescrProtSpec_%28GPS.G6-SW-10018%29_Public.pdf#page=75)
