1. Predictions (nominal values, before wiring)
----------------------------------------------
Divider:    U_out = 3.3 V * 10/32 = 1.031 V
LED loop:   assumed LED forward voltage 2.0 V (typical red LED)
            U_R   = 3.3 V - 2.0 V = 1.30 V
            I     = 1.30 V / 330 Ohm = 3.94 mA
            P_R   = I^2 * R = (0.00394 A)^2 * 330 Ohm = 5.1 mW

Updated divider prediction with measured 3V3 = 3.30 V as U_in:
            U_out = 3.30 V * 10/32 = 1.031 V 


2. Divider table (all values in mV)
-----------------------------------
Quantity   | Predicted | Meter   | ADC
-----------|-----------|---------|---------
U_in (3V3) | 3300 mV   | 3300 mV | -
U_tap      | 1031 mV   | 1059 mV | 1083 mV
 
ADC value = average of 26 readings in s01-t02-p01-divider-log.md
(range 1069-1090 mV). Consecutive timestamps are 250 ms apart,
matching REPORT_MS = 250.


3. LED loop table
-----------------
Quantity | Predicted | Meter    | ADC
---------|-----------|----------|------
U_GPIO   | 3.30 V    | 3.25 V   | - *
U_R      | 1.30 V    | 1.348 V  | - *
U_LED    | 2.00 V    | 1.904 V  | - *
I        | 3.94 mA   | 4.08 mA  | - *
P_R      | 5.1 mW    | 5.5 mW   | - *
 
* Measured only with the meter. The ADC only reads the divider tap
  on GPIO34. I and P_R are calculated from the meter values.

Calculations from the meter values:
I   = U_R / R  = 1.348 V / 330 Ohm = 4.08 mA
P_R = I^2 * R  = (0.00408 A)^2 * 330 Ohm = 5.5 mW  (expected: about 5 mW)


4. Loop residual
----------------
|U_GPIO - U_R - U_LED| = |3.25 V - 1.348 V - 1.904 V| = 0.002 V

The loop residual is |3.25 V − 1.348 V − 1.904 V| = 0.002 V, which is below 0.1 V and confirms Kirchhoff's voltage law: the GPIO voltage splits between the resistor and the LED. The small remaining difference might come from the meter's limited precision (used a cheap multimeter).


5. ADC minus meter
------------------
ADC - meter = 1083 mV - 1059 mV = +24 mV (about 2 %)

The ESP32 ADC averaged 1083 mV while the meter showed 1.059 V = 1059 mV at the same tap, so ADC minus meter is +24 mV (about 2 %). This small offset might be typical for the ESP32's built-in ADC, whose calibration and reference voltage are not exact; the readings also vary between 1069 and 1090 mV because of noise, while the meter has its own small tolerance.