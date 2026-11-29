"""Usage: python3 plot-rc.py capture.csv response.svg. Python standard library only."""

import csv
import html
from pathlib import Path
import sys

rows = []
with open(sys.argv[1], newline="") as stream:
    for row in csv.reader(stream):
        if len(row) == 3 and row[0] in ("1", "2"):
            rows.append(tuple(map(int, row)))
assert rows, "No RC rows: save phase,t_ms,adc_mV data from the serial output."
maximum_time = max(row[1] for row in rows)
assert maximum_time > 0
svg = ['<svg xmlns="http://www.w3.org/2000/svg" width="900" height="500" viewBox="0 0 900 500">',
       '<rect width="900" height="500" fill="white"/>',
       '<path d="M80 50V420H850" fill="none" stroke="black"/>',
       '<text x="360" y="475">Time since command / s</text>',
       '<text x="12" y="30">ADC reading / V</text>']
for voltage in range(4):
    y = 420 - voltage * 100
    svg.append(f'<text x="50" y="{y+5}">{voltage}</text>')
    svg.append(f'<path d="M80 {y}H850" stroke="#ddd"/>')
for second in range(maximum_time // 1000 + 1):
    x = 80 + second * 1000 / maximum_time * 750
    svg.append(f'<text x="{x}" y="445">{second}</text>')
for phase, colour, label in [(1, '#b00020', 'charge'), (2, '#004b85', 'discharge')]:
    points = ' '.join(f'{80+t/maximum_time*750:.2f},{420-mv/10:.2f}'
                      for p, t, mv in rows if p == phase)
    svg.append(f'<polyline points="{points}" fill="none" stroke="{colour}" stroke-width="2"/>')
    svg.append(f'<text x="{110+(phase-1)*190}" y="35" fill="{colour}">{label}</text>')
svg.append('<text x="80" y="495">Measured ADC output: inspect clipping; endpoints require meter checks.</text>')
svg.append('</svg>')
Path(sys.argv[2]).write_text('\n'.join(svg))
print(f"Wrote {html.escape(sys.argv[2])}: {len(rows)} samples, actual timestamps.")
