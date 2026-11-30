# e03-rc

**Exercise 1.3 · Record and read a charging curve**

Use this starter to charge and discharge a 100 µF capacitor through 10 kΩ and read the voltage at GPIO34. The serial output gives the phase, elapsed time and voltage every 20 ms so you can plot both curves.

[PlatformIO settings](platformio.ini) · [C++ program](src/main.cpp) ·
[Arduino sketch](arduino/e03_rc/e03_rc.ino) · [Toolchain steps](../README.md)

## Plot your capture

Save the PlatformIO log under `logs/` or copy the Arduino Serial Monitor
output into a plain-text file. From `exercises/e03-rc` in your clone or
extracted ZIP, run this command. Replace `PATH_TO_LOG` with the full path
to your capture and keep the quotes. On Windows, use `py` in place of
`python3`.

```sh
python3 ../../resources/plot-rc.py "PATH_TO_LOG" rc-10k.svg
```

To practise, use [the illustrative CSV](../../resources/rc-example.csv) at
`../../resources/rc-example.csv` in place of the capture path.
