# Assignment 2.3 · Choose your link

**Goal.** Use UART timing and SPI selection to explain what each link proves.

## Wrong receive baud by pair number

| Remainder of P ÷ 4 | 0 | 1 | 2 | 3 |
| --- | ---: | ---: | ---: | ---: |
| Wrong `RX_BAUD` (Bd) | 4800 | 19200 | 38400 | 57600 |

## Record the two UART rates

**Goal.** Keep enough complete sentences to calculate checksum statistics and show the effect of mismatched receive timing.

1. Open [Exercise 2.3](../../session-02.pdf) for the GT-U7 wiring.
2. Wire the GT-U7 as shown.

   ✗ If not: Use the one-board loopback slide if the issued GPS cannot send NMEA.

3. Open [e07-uart](../../exercises/e07-uart/README.md).
4. Set `LOOPBACK` for your chosen route.
5. Set `RX_BAUD = 9600`.
6. Set `SHOW_POSITION = false`.
7. Save the source.
8. Click [Build or Verify](../../setup.md#build-and-upload-with-platformio-in-vs-code).
9. Click [Upload](../../setup.md#build-and-upload-with-arduino-ide).
10. Open Monitor or Serial Monitor.
11. Press EN to start the capture with the source and baud banner.
12. Calculate `N = 20 + 5P`.
13. Record at least N complete sentence outcomes.

    → Expect: Count both `CHECKSUM_OK` and `CHECKSUM_FAIL` outcomes as complete sentences.

14. Save the [original correct-baud log](../../setup.md#save-original-serial-output).
15. Take the `chars` count from one checksum-valid sentence.

    → Expect: `chars` includes the dollar sign, checksum and both line endings (CR and LF).

16. Calculate the bit time at 9600 Bd.
17. Calculate the sentence's wire time as `chars × 10 × bit time`.
18. Tally OK and FAIL among the first N complete sentences.
19. Calculate the fraction of these N sentences with matching checksums.
20. Set `RX_BAUD` to the wrong rate from the table.
21. Save the source.
22. Click Build or Verify.
23. Click Upload.
24. Open Monitor or Serial Monitor.
25. Press EN with capture running.
26. Record at least ten seconds of status lines.

    → Expect: Byte traffic can appear even when there are no complete valid sentences; a malformed complete candidate can increment `fail`.

27. Save the original wrong-baud log.
28. Record the source, baud, byte count and checksum outcomes in your results.

## Verify the SPI reader

**Goal.** Show communication with the RC522 and explain why it needs a select signal.

1. Unplug USB.
2. Disconnect the UART fixture.
3. Wire the RC522 using the Exercise 2.3 circuit.
4. Plug in USB.
5. Open [e07-spi](../../exercises/e07-spi/README.md).
6. Check `CS_PIN = 5`.
7. Click Build or Verify.
8. Click Upload.
9. Open Monitor or Serial Monitor.
10. Present the course tag or fob.
11. Save the original log with VersionReg and UID.
12. Explain in two sentences why SPI needs CS and I2C selects by address.
13. Submit under `STO/sessions/session-02/assignments/assignment-2.3/p<PP>/` using [the shared submission steps](../README.md#save-and-submit-in-your-fork).

## Evidence files

| Name | Contents |
| --- | --- |
| `s02-t03-p<PP>-uart-good.log` | 9600 Bd, source, sentence lengths and checksum outcomes |
| `s02-t03-p<PP>-uart-wrong.log` | Assigned wrong rate with byte and checksum statistics |
| `s02-t03-p<PP>-spi.log` | VersionReg and course tag UID |
| `s02-t03-p<PP>-results.md` | Both rates, source, bit time, sentence time, checksum tally and two-sentence explanation |
| `s02-t03-p<PP>-setup.jpg` or `.png` | Setup and pair number |

Use the [shared photo rule](../README.md#save-and-submit-in-your-fork) for your photo.

## Done when

- [ ] Both original UART logs show their receive rate and source.
- [ ] Your calculation uses an observed sentence length including CR and LF.
- [ ] The good log supports the checksum tally over N complete sentences.
- [ ] The wrong-rate log shows bytes, failures or missing valid frames.
- [ ] The SPI log contains VersionReg and a course tag UID.
- [ ] Two sentences explain SPI selection and I2C addressing.
- [ ] The setup photo and original logs appear in the pair folder.
