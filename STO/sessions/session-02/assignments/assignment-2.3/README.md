# Assignment 2.3 · Choose your link

**Goal.** Use UART timing and SPI selection to explain what each link proves.

## Wrong receive baud by pair number

| Remainder of P ÷ 4 | 0 | 1 | 2 | 3 |
| --- | ---: | ---: | ---: | ---: |
| Wrong `RX_BAUD` (Bd) | 4800 | 19200 | 38400 | 57600 |

## Record the two UART rates

**Goal.** Keep enough complete sentences to calculate checksum statistics and show the effect of mismatched receive timing.

1. Open [Exercise 2.3](../../session-02.pdf) for both UART wiring options in Step 13 on p. 55.
2. Unplug USB.
3. Prepare the rails as in [Session 1 bench setup](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-01/session-01.pdf#nameddest=s01-bench).
4. Fit the antenna to the GT-U7 on the GPS route.
5. Connect GT-U7 VCC to the 3V3 positive rail with M–F.

   ✗ If not: Use the lettered loopback steps on p. 55 if the issued GPS cannot send NMEA; skip the remaining GT-U7 connections.

6. Connect GT-U7 GND to the negative rail with M–F.
7. Connect GT-U7 TXD to GPIO26 with F–F.

   → Expect: TXD is a 3.3 V logic signal (checked by the instructor).

8. Open [e07-uart](../../exercises/e07-uart/README.md).
9. Set `LOOPBACK = false` for GPS or `LOOPBACK = true` for loopback.
10. Set `RX_BAUD = 9600`.
11. Set `SHOW_POSITION = false`.
12. Save the source.
13. Plug in USB.
14. Click Build in [VS Code](../../../session-01/setup.md#use-the-vs-code-buttons) or Verify in [Arduino IDE](../../../session-01/setup.md#use-arduino-ide).
15. Click Upload in your IDE.
16. Open Monitor or Serial Monitor.
17. Press RST to start the capture with the source and baud banner.
18. Calculate `N = 20 + 5P`.
19. Record at least N complete sentence outcomes.

    → Expect: Count both `CHECKSUM_OK` and `CHECKSUM_FAIL` outcomes as complete sentences.

20. Save the [original correct-baud log](../../../session-01/setup.md#save-output-you-can-evaluate).
21. Take the `chars` count from one checksum-valid sentence.

    → Expect: `chars` includes the dollar sign, checksum and both line endings (CR and LF).

22. Calculate the bit time at 9600 Bd.
23. Calculate the sentence's wire time as `chars × 10 × bit time`.
24. Tally OK and FAIL among the first N complete sentences.
25. Calculate the fraction of these N sentences with matching checksums.
26. Set `RX_BAUD` to the wrong rate from the table.
27. Save the source.
28. Close any open serial monitor.
29. Click Build or Verify.
30. Click Upload.
31. Open Monitor or Serial Monitor.
32. Press RST with capture running.
33. Record at least ten seconds of status lines.

    → Expect: `ok` stops rising, `junk` rises. The `fail` count can stay at zero.

    ✗ If not: Check `bytes` for traffic. The receiver can discard malformed UART frames before the parser.

34. Save the original wrong-baud log.
35. Check both UART captures for `position=OFF` and absence of coordinates.
36. Record the source, baud and the changes in `ok`, `fail` and `junk` in your results.

## Verify the SPI reader

**Goal.** Show communication with the RC522 and explain why it needs a select signal.

1. Unplug USB.
2. Disconnect the UART fixture.
3. Wire the RC522 using the Exercise 2.3 circuit on p. 53.
4. Plug in USB.
5. Open [e07-spi](../../exercises/e07-spi/README.md).
6. Check `CS_PIN = 5`.
7. Close any open serial monitor.
8. Click Build or Verify.
9. Click Upload.
10. Open Monitor or Serial Monitor.
11. Present the course tag or fob.
12. Save the original log with VersionReg and UID.
13. Explain in two sentences why SPI needs CS and I2C selects by address.
14. Submit under `STO/sessions/session-02/assignments/assignment-2.3/p<PP>/` using [the shared submission steps](../README.md#save-and-submit-in-your-fork).

## Evidence files

| Name | Contents |
| --- | --- |
| `s02-t03-p<PP>-uart-good.log` | 9600 Bd, source, sentence lengths and checksum outcomes |
| `s02-t03-p<PP>-uart-wrong.log` | Assigned wrong rate with `ok`, `fail` and `junk` statistics |
| `s02-t03-p<PP>-spi.log` | VersionReg and course tag UID |
| `s02-t03-p<PP>-results.md` | Both rates, source, bit time, sentence time, checksum tally and two-sentence explanation |
| `s02-t03-p<PP>-setup.jpg` or `.png` | Setup and pair number |

Use the [shared photo rule](../README.md#save-and-submit-in-your-fork) for your photo.

## Done when

- [ ] Both original UART logs show their receive rate and source.
- [ ] Your calculation uses an observed sentence length including CR and LF.
- [ ] The good log supports the checksum tally over N complete sentences.
- [ ] The wrong-rate log shows `ok` stops rising and `junk` rises, or documents that the receiver reports no bytes.
- [ ] The SPI log contains VersionReg and a course tag UID.
- [ ] Two sentences explain SPI selection and I2C addressing.
- [ ] The setup photo and original logs appear in the pair folder.
- [ ] Both UART evidence logs show `position=OFF` and contain no coordinates.
