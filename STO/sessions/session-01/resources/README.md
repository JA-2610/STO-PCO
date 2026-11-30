# Session 1 practical resources

- **[Board photo and pinout](board-photo-and-pinout/README.md)** — Find the
  labelled pins before wiring.
- **[Code ZIP](session-01-code.zip)** — Extract it and open the `session-01/`
  folder. Its `exercises/` and `resources/` directories sit beside one another,
  just as they do in a clone.

## Plot the capacitor response

In Exercise 1.3, keep the [original serial capture](../setup.md#save-output-you-can-evaluate).
From `exercises/e03-rc` in the clone or the extracted ZIP, run the
[plot script](plot-rc.py) with the full path to your capture. Preserve the quotes
around the path. On Windows, use `py` in place of `python3`.

```sh
python3 ../../resources/plot-rc.py "PATH_TO_LOG" rc-10k.svg
```

Try it with the [illustrative CSV](rc-example.csv) by using
`../../resources/rc-example.csv` as the capture path. The script puts
`rc-10k.svg` in the project folder. Copy your experiment’s CSV and SVG to
your pair’s notebook folder. Collect your own data for the
[assignment](../assignments/assignment-1.3/README.md).
