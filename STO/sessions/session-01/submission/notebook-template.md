# Session 1 notebook

- Date and partners:
- Course firmware commit or release:
- Board, port, IDE/platform version and serial speed:

Enter predictions first. Record actual observations with units. Mark each trial Pass, Fail or Pending and explain a missing run.

| Block | Builder | Coder | Starter and local settings changed |
| --- | --- | --- | --- |
| E01 | | | e01-blink |
| E02 | | | e02-led, e02-divider |
| E03 | | | e03-rc |
| E04 | | | e04-level, e04-edges, e04-debounce |

## E01 · Identify the running program

| Trial | Predicted cycles / 10 s or symptom | Observed cycles or symptom | ON / OFF intervals (ms) and banner | Result |
| --- | --- | --- | --- | --- |
| Baseline 500/500 ms | | | | |
| OFF_MS = 1500, edited banner | | | | |
| Monitor at 9600, then 115200 | | | | |

Build result, wiring prediction and recovery:

## E02 · LED loop and divider

| GPIO23 steady HIGH | Predicted current (mA) | U_GPIO (V) | U_R (V) | U_LED (V) | U_R / 330 Ω (mA) | Loop residual (V) | Result |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 330 Ω, red LED | | | | | | | |

| R1 / R2 | REPORT_MS | Actual supply (V) | Predicted tap (V) | Meter (mV) | ADC (mV) | Difference (mV) | Observed interval (ms) | Result |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| 10 kΩ / 10 kΩ | 500 | | | | | | | |
| 10 kΩ / 10 kΩ | 100 | | | | | | | |
| 10 kΩ / 22 kΩ | 100 | | | | | | | |

Which change affected timing? Which affected voltage?

## E03 · Read the time constant

| R, C = 100 µF | SAMPLE_MS / PHASE_MS | Predicted τ (s) | Samples bracketing 2.09 V (ms, mV) | Estimated τ (s) | Clipping or other limitation | Result |
| --- | --- | --- | --- | --- | --- | --- |
| 10 kΩ | 20 / 6000 | | | | | |
| 10 kΩ | 200 / 6000 | | | | | |
| 22 kΩ | 20 / 12000 | | | | | |

Keep `rc-10k.csv`, `rc-10k.svg`, `rc-22k.csv` and `rc-22k.svg` beside this notebook. Explain the effect of sampling interval versus resistance:

## E04 · Count presses while the heartbeat runs

| Input mode | Prediction | Released level | Pressed level | Result |
| --- | --- | --- | --- | --- |
| Floating | | | | |
| External 10 kΩ | | | | |
| Internal pull-up | | | | |

| Raw GPIO32 capture | Physical presses | Predicted edges | Actual falling edges | Overflow flag | Result |
| --- | ---: | --- | --- | --- | --- |
| External pull-up, arm then dump | 10 | | | | |

Keep `edges.txt` beside this notebook. Identify a group of closely spaced timestamps if present.

| STABLE_MS / BLOCKING_LED | Prediction | Presses attempted / accepted | Short taps, latency and heartbeat | Result |
| --- | --- | --- | --- | --- |
| 20 / false | | | | |
| 2 / false | | | | |
| 200 / false | | | | |
| 20 / true | | | | |
| Restored 20 / false | | | | |

Explain one difference between raw edges, accepted presses and missed taps:

## Live check

| Partner | Board/port, build and upload | Predicted change and observed result | Live check status |
| --- | --- | --- | --- |
| | | | |
| | | | |

Fault investigated, recovery and remaining pending work:
