# Assignment 2.2 · Can we trust the lux value?

**Goal.** Compare two readings at five light levels and show that a missing reply is distinct from a measurement.

1. Wire the sensors as in [Exercise 2.2](../../session-02.pdf).
2. Choose H-Res for even P or L-Res for odd P.
3. Set `MODE` to `0x20` for H-Res or `0x23` for L-Res.
4. Set `REPORT_MS` to `150 + 30P` in milliseconds.
5. Enter the lit reference mV in `LIGHT_MV`.
6. Enter the covered reference mV in `DARK_MV`.
7. Set `ADDRESS = 0x23`.
8. Save the source.
9. Click [Build or Verify](../../setup.md#build-and-upload-with-platformio-in-vs-code).
10. Click [Upload](../../setup.md#build-and-upload-with-arduino-ide).
11. Open Monitor or Serial Monitor.
12. Reset with EN to capture the scan.
13. Record five steady light levels with both sensors facing the same lamp.
14. Save the [original comparison log](../../setup.md#save-original-serial-output).
15. Copy five paired `lux` and `index_pct` values into a spreadsheet.
16. Insert a scatter plot with lux on x and index on y.
17. Label the axes **BH1750 illuminance (lx)** and **LDR index (%)**.
18. Save the plot.
19. Write what the plotted points say about agreement.
20. Set `ADDRESS = 0x5C` while ADDR remains grounded.
21. Save the source.
22. Click Build or Verify.
23. Click Upload.
24. Open Monitor or Serial Monitor.

    → Expect: The scan still lists `0x23` and the rows say `NACK` with no lux value.

25. Save the original NACK log.
26. Explain what the scan and request prove.
27. Submit under `STO/sessions/session-02/assignments/assignment-2.2/p<PP>/` using [the shared submission steps](../README.md#save-and-submit-in-your-fork).

## Evidence files

| Name | Contents |
| --- | --- |
| `s02-t02-p<PP>-lux.log` | Address and five paired light levels |
| `s02-t02-p<PP>-nack.log` | The 0x23 scan and 0x5C fault |
| `s02-t02-p<PP>-comparison.svg` or `.png` | Scatter plot of the five points |
| `s02-t02-p<PP>-results.md` | Settings, anchors, comparison and NACK diagnosis |
| `s02-t02-p<PP>-setup.jpg` or `.png` | Setup and pair number |

Use the [shared photo rule](../README.md#save-and-submit-in-your-fork) for your photo.

## Done when

- [ ] Mode and interval follow P and the reference voltages appear.
- [ ] An original log contains five paired readings.
- [ ] A labelled scatter plot and explanation compare index with lux.
- [ ] The original NACK log and explanation distinguish no reply from a valid zero.
- [ ] The setup photo and original logs appear in the pair folder.
