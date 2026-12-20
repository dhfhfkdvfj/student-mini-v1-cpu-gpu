#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'PY'
import gzip,re,glob,os
C='/home/h18/course/student-mini-v1-cpu-gpu'
words=[]
for i in range(25):
    t=gzip.open(f'{C}/physical/cpu/rom-bank-{i:02d}/6_final.v.gz','rt').read()
    vals=[int(x) for x in re.findall(r"32'h([0-9a-fA-F]{8})", t)]
    # bank module initial rom words: need target reg rom words pattern
    m=re.search(r"reg \[31:0\] rom \[0:511\];(.*?)end", t, re.S)
    romsz=len(vals)
    words.append((vals,romsz))
    if i==0:
        print('bank0 hex words total',romsz, 'first20', vals[:20])
# direct: parse bank0 initial assignments rom[i] = 32'h...? show relevant lines
t=gzip.open(f'{C}/physical/cpu/rom-bank-00/6_final.v.gz','rt').read()
for line in t.splitlines():
    if 'rom' in line.lower() and ('32' in line or 'initial' in line or 'reg' in line):
        print('B0:', line[:160])
        if len(line)>0: pass
# count rom lines in bank0
lines=[l for l in t.splitlines() if 'rom' in l.lower()]
print('bank0 rom lines', len(lines))
for l in lines[:8]: print('  ', l[:160])

for f in ['/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware/sim_rom.init',
          '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware/sim_rom.init',
          '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware/sim_mem.init']:
    if os.path.exists(f):
        ls=open(f).read().split()
        print(os.path.basename(f), 'lines', len(ls), 'first8', ls[:8])
PY
