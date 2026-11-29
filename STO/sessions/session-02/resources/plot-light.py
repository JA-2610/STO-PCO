"""Plot two measured serial CSV captures as SVG, using the Python standard library."""
import csv
import sys
from pathlib import Path
from xml.sax.saxutils import escape

paths = [Path(p) for p in sys.argv[1:]]
if len(paths) != 3:
    raise SystemExit("Usage: python plot-light.py window-1.csv window-16.csv response.svg")
series = []
for path in paths[:2]:
    rows = list(csv.DictReader(path.open(newline="")))
    if not rows:
        raise SystemExit("Empty capture: " + str(path))
    start = float(rows[0]["ms"])
    series.append([( (float(row["ms"])-start)/1000, float(row["mV"]), float(row["mean_mV"])) for row in rows])
end = max(row[0] for data in series for row in data)
if end <= 0:
    raise SystemExit("Capture needs distinct timestamps")
svg = ['<svg xmlns="http://www.w3.org/2000/svg" width="900" height="640" viewBox="0 0 900 640">', '<rect width="900" height="640" fill="white"/>']
for i, data in enumerate(series):
    top = 45 + i*290
    svg.append(f'<text x="80" y="{top}" font-size="18">{escape(paths[i].name)} — measured ADC</text>')
    svg.append(f'<path d="M80,{top+15} V{top+210} H850" fill="none" stroke="black"/>')
    for voltage in [0,1000,2000,3300]:
        y=top+210-voltage/3300*180
        svg.append(f'<text x="15" y="{y}" font-size="12">{voltage} mV</text>')
    for tick in range(6):
        sec=end*tick/5
        svg.append(f'<text x="{80+770*tick/5}" y="{top+230}" font-size="12">{sec:.1f} s</text>')
    for column, color in [(1,"#888888"),(2,"#0055cc")]:
        points=" ".join(f"{80+770*row[0]/end:.2f},{top+210-row[column]/3300*180:.2f}" for row in data)
        svg.append(f'<polyline points="{points}" fill="none" stroke="{color}" stroke-width="1.5"/>')
svg.append('<text x="80" y="625" font-size="14">Grey: sampled voltage. Blue: rolling mean. Time is relative to each run start.</text></svg>')
paths[2].write_text("\n".join(svg), encoding="utf-8")
