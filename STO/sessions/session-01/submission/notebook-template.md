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

| Trial | Predicted pulses per group and period, or serial symptom | Observed pulses and period, or serial symptom | ON / short OFF / long dark intervals (ms) and exact banner | Result |
| --- | --- | --- | --- | --- |
| VERSION = 1 | | | | |
| VERSION = 3 | | | | |
| Monitor at 9600 baud, then restored to 115200 | | | | |

The long dark interval includes the final short OFF interval and the group pause.
Use consecutive timestamps to compare them. Record the board, port, Build
and Upload results and the GPIO you used. If you used the external GPIO23
fallback, record why and how you wired it. Explain what changed when you
broke and repaired the serial link.

## E02 · LED loop and divider

| GPIO23 steady HIGH | Predicted current (mA) | U_GPIO (V) | U_R (V) | U_LED (V) | U_R / 330 Ω (mA) | Loop residual (V) | Result |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 330 Ω, red LED | | | | | | | |

| R1 / R2 | REPORT_MS | Actual supply (V) | Predicted tap (V) | Meter (mV) | ADC (mV) | ADC minus meter (mV) | Observed interval (ms) | Result |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| 10 kΩ / 10 kΩ | 500 | | | | | | | |
| 10 kΩ / 10 kΩ | 100 | | | | | | | |
| 10 kΩ / 22 kΩ | 100 | | | | | | | |

Which change affected timing? Which affected voltage?

## E03 · Read the time constant

| R, C = 100 µF | SAMPLE_MS / PHASE_MS | Predicted τ (s) | GPIO18 HIGH (V) | Samples bracketing 63.2% of the step (ms, mV) | Estimated τ (s) | Clipping or other limitation | Result |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 10 kΩ | 20 / 6000 | | | | | | |
| 10 kΩ | 200 / 6000 | | | | | | |
| 22 kΩ | 20 / 12000 | | | | | | |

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
