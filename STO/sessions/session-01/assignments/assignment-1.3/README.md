# Assignment 1.3 · Predict and measure your own time constant

**Goal.** Provide the evidence for the process in the assignment title.

1. Use `STO/sessions/session-01/assignments/assignment-1.3/p<PP>/` in your pair’s fork.
2. Use your own pair number in the folder and file names; the examples use pair 03.
3. Follow the [shared submission steps](../README.md#save-and-submit-in-your-fork); upload no personal data (GDPR/DSG).

## Files to submit

| Evidence | Format | Example filename |
| --- | --- | --- |
| Raw charge and discharge capture | `.csv`, `.log` or `.txt` | `s01-t03-p03-rc.csv` |
| Plot of both phases | `.svg` | `s01-t03-p03-rc.svg` |
| Time-constant calculation and explanation | `.md`, `.txt` or `.pdf` | `s01-t03-p03-results.md` |
| Setup photo | `.jpg` or `.png` | `s01-t03-p03-setup.jpg` |

1. Take a setup photo showing only the board, breadboard and paper note with P; keep people, documents and screens out of frame.
2. Remove location data before committing (most phones: share without location).

## What to include in your results

**Goal.** Make the estimate of τ reproducible from your data.

1. Plug in USB before capture.
2. Set DC volts.
3. Measure the 3V3 rail.
   - a. Put red on the + rail.
   - b. Put black on the − rail.
4. Use the measured voltage for the HIGH drive voltage.
5. Record that voltage and your predicted time constant.
6. Find the two consecutive phase 1 samples that bracket 63.2% of the measured voltage, using matching units.
7. Use the sample's timestamp directly if it equals the target.
8. Divide target minus lower voltage by upper minus lower voltage if neither sample equals the target.
9. Multiply that fraction by the time between the samples.
10. Add the result to the first timestamp to estimate τ.
11. Calculate the deviation as 100 × (measured − predicted) / predicted.
12. Mark clipped samples.
13. Explain the effects of component tolerance and sample spacing.

## Done when

- [ ] Your SVG shows charge and discharge.
- [ ] The measured τ is within ±20% of your prediction.
- [ ] You justify your choice of `SAMPLE_MS`.
- [ ] You justify your choice of `PHASE_MS`.

If the log has no usable crossing, check your units and clipping and repeat.
Keep the log and describe what prevented the measurement if it remains incomplete.
