# Assignment 1.3 · Predict and measure your own time constant

In your pair’s fork, put the files below in
`STO/sessions/session-01/assignments/assignment-1.3/p<PP>/`.
Use your own pair number in the folder and file names. The examples use pair 03.
Follow the [shared submission steps](../README.md#save-and-submit-in-your-fork).
Upload no personal data (GDPR/DSG).

## Files to submit

| Evidence | Format | Example filename |
| --- | --- | --- |
| Raw charge and discharge capture | `.csv`, `.log` or `.txt` | `s01-t03-p03-rc.csv` |
| Plot of both phases | `.svg` | `s01-t03-p03-rc.svg` |
| Time-constant calculation and explanation | `.md`, `.txt` or `.pdf` | `s01-t03-p03-results.md` |
| Setup photo | `.jpg` or `.png` | `s01-t03-p03-setup.jpg` |

Show only the board, breadboard and the paper note with P – no people, no documents, no screens. Remove location data before committing (most phones: share without location).

## What to include in your results

Before capture, connect USB and measure the 3V3 rail in DC volts. Put the red
probe on the + rail and the black probe on the − rail. Use that value for the
HIGH drive voltage. Record it, your predicted time constant and the two
consecutive phase 1 samples that bracket 63.2% of that voltage. Use matching
voltage units. If a sample equals the target, use its timestamp directly. Otherwise, divide target minus lower voltage by upper
minus lower voltage. Multiply that fraction by the time between the samples
and add it to the first timestamp to estimate τ.

Calculate the deviation as 100 × (measured − predicted) / predicted. Mark
clipped samples and explain the effects of component tolerance and sample spacing.

## Done when

- Your SVG shows charge and discharge.
- The measured τ is within ±20% of your prediction.
- You justify your choices of `SAMPLE_MS` and `PHASE_MS`.

If the log has no usable crossing, check your units and clipping and repeat.
Keep the log and describe what prevented the measurement if it remains incomplete.
