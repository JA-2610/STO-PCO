"""Draw calculated protocol examples; these are not analyzer measurements."""
from pathlib import Path
import subprocess
root=Path(__file__).resolve().parents[2]
svg=['<svg xmlns="http://www.w3.org/2000/svg" width="1100" height="480" viewBox="0 0 1100 480"><rect width="1100" height="480" fill="white"/><g font-family="sans-serif" font-size="18" fill="black">', '<text x="20" y="28">Calculated examples — ideal 0/3.3 V logic, not captured measurements</text>']
def signal(name,seq,y,step):
    points=[]
    for i,v in enumerate(seq):
        points.extend([(170+i*step,y-v*28),(170+(i+1)*step,y-v*28)])
    svg.append(f'<text x="15" y="{y-10}">{name}</text>')
    coords=' '.join(f'{x},{yy}' for x,yy in points)
    svg.append(f'<polyline points="{coords}" fill="none" stroke="#0055cc" stroke-width="2"/>')
signal('CS (GPIO5)',[1]*2+[0]*32+[1]*2,95,23)
signal('SCK (GPIO18)',[0]*2+[v for i in range(16) for v in [0,1]]+[0]*2,155,23)
bytebits=[int(c) for c in f'{0xee:08b}'+f'{0:08b}']
signal('MOSI (GPIO23)',[0]*2+[v for b in bytebits for v in [b,b]]+[0]*2,215,23)
svg.append('<text x="170" y="252">100 kHz SCK; 5 us per half-cycle. CS low for 16 clocks; first byte 0xEE.</text>')
signal('TX17 to RX16',[1,0]+[(0x53>>b)&1 for b in range(8)]+[1,1],340,65)
svg.append('<text x="170" y="380">UART byte S (0x53), LSB first; 9600 baud, 8N1; 104.17 us per step.</text>')
svg.append('<text x="170" y="420">Idle → start low → eight data bits → stop high. Levels use the same 28 px height.</text></g></svg>')
out=root/'STO/sessions/session-02/resources/signal-reference.svg';out.write_text('\n'.join(svg))
subprocess.run(['inkscape',str(out),'--export-type=pdf','--export-filename='+str(root/'authoring/slides/session-02/signal-reference.pdf')], check=True)
