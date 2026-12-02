# Assignment 2.1 · Calibrate your own light index

**Goal.** Compare electrical measurements across three conditions and explain what averaging changes.

1. Follow the [Exercise 2.1 core route](https://cdn.jsdelivr.net/gh/VOC-FH/STO-PCO@main/STO/sessions/session-02/session-02.pdf#nameddest=ldr-layout) to wire and calibrate the divider with e05-adc.
2. Open [e05-adc](../../exercises/e05-adc/) if it is closed.
3. Enter your measured supply in `SUPPLY_MV`.
4. Enter the lit reference in `LIGHT_MV`.
5. Enter the covered reference in `DARK_MV`.
6. Calculate your assigned window as `2^(1 + P mod 4)`.
7. Calculate your `REPORT_MS` as `200 + 20P` in milliseconds.
8. Predict the ratio of the averaged spread to the single-sample spread using `1/sqrt(WINDOW)`.
9. Set `WINDOW = 1` for the baseline.
10. Set the calculated `REPORT_MS`.
11. Save the source.
12. Close any open serial monitor.
13. Click Build in [VS Code](../../../session-01/setup.md#use-the-vs-code-buttons) or Verify in [Arduino IDE](../../../session-01/setup.md#use-arduino-ide).
14. Click Upload in your IDE.
15. Open Monitor or Serial Monitor.
16. Record a steady segment at each of three light conditions.
17. Save the [original baseline log](../../../session-01/setup.md#save-output-you-can-evaluate).
18. Set `WINDOW` to your calculated value.
19. Save the source.
20. Close any open serial monitor.
21. Click Build or Verify.
22. Click Upload.
23. Open Monitor or Serial Monitor.
24. Record the same three conditions after `FILLING` ends.
25. Save the original averaged log.
26. Calculate the standard deviation of `mean_mV` for equal-sized steady segments.
27. Compare the observed spread ratio with your prediction.
28. Calculate LDR resistance at one point from your measured supply and tap.
29. Unplug USB.
30. Remove the jumper between E15 and F15.
31. Plug in USB.
32. Open Monitor or Serial Monitor.

    → Expect: `INVALID_RANGE` with no mean, resistance or index.

33. Save the original invalid log.
34. Unplug USB.
35. Reconnect E15 to F15.
36. Submit under `STO/sessions/session-02/assignments/assignment-2.1/p<PP>/` using [the shared submission steps](../README.md#save-and-submit-in-your-fork).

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
