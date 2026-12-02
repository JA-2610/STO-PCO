# Assignment 2.1 · Calibrate your own light index

**Goal.** Compare electrical measurements across three conditions and explain what averaging changes.

1. Repeat the LDR setup in [Exercise 2.1](../../session-02.pdf).
2. Enter your measured supply in `SUPPLY_MV`.
3. Enter the lit reference in `LIGHT_MV`.
4. Enter the covered reference in `DARK_MV`.
5. Calculate your assigned window as `2^(1 + P mod 4)`.
6. Calculate your `REPORT_MS` as `200 + 20P` in milliseconds.
7. Predict the ratio of the averaged spread to the single-sample spread using `1/sqrt(WINDOW)`.
8. Set `WINDOW = 1` for the baseline.
9. Set the calculated `REPORT_MS`.
10. Save the source.
11. Click [Build or Verify](../../setup.md#build-and-upload-with-platformio-in-vs-code).
12. Click [Upload](../../setup.md#build-and-upload-with-arduino-ide).
13. Open Monitor or Serial Monitor.
14. Record a steady segment at each of three light conditions.
15. Save the [original baseline log](../../setup.md#save-original-serial-output).
16. Set `WINDOW` to your calculated value.
17. Save the source.
18. Click Build or Verify.
19. Click Upload.
20. Open Monitor or Serial Monitor.
21. Record the same three conditions after `FILLING` ends.
22. Save the original averaged log.
23. Calculate the standard deviation of `mean_mV` for equal-sized steady segments.
24. Compare the observed spread ratio with your prediction.
25. Calculate LDR resistance at one point from your measured supply and tap.
26. Capture the `INVALID_RANGE` run from Exercise 2.1.
27. Submit under `STO/sessions/session-02/assignments/assignment-2.1/p<PP>/` using [the shared submission steps](../README.md#save-and-submit-in-your-fork).

## Evidence files

| Name | Contents |
| --- | --- |
| `s02-t01-p<PP>-baseline.log` | WINDOW 1 and all three light conditions |
| `s02-t01-p<PP>-averaged.log` | Assigned window at the same light conditions |
| `s02-t01-p<PP>-invalid.log` | The open tap and invalid flag |
| `s02-t01-p<PP>-results.md` | Settings, anchors, light levels, resistance calculation and predicted versus observed spread |
| `s02-t01-p<PP>-setup.jpg` or `.png` | Setup and pair number |

Use the [shared photo rule](../README.md#save-and-submit-in-your-fork) for your photo.

## Done when

- [ ] Your settings match P and both measured reference voltages appear.
- [ ] The same three conditions and report interval appear in both successful runs.
- [ ] Equal-sized steady samples support a predicted versus observed spread comparison.
- [ ] One resistance calculation uses measured voltage and explicit units.
- [ ] The original fault log shows `INVALID_RANGE`.
- [ ] The setup photo and original logs appear in the pair folder.
