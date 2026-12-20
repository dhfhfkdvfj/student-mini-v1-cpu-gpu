#!/usr/bin/env bash
set -e
python3 - <<'EOF'
from pathlib import Path
cur = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware/sim_rom.init').read_text().split()
print('sim_rom words', len(cur), 'first', cur[:4])
w00 = []
for ln in Path('/home/h18/sta-tmp/bank_rom_words_00.txt').read_text().splitlines():
    _, v = ln.split()
    w00.append(v)
same = sum(1 for a,b in zip(cur[:512], w00) if a.lstrip('0')==b.lstrip('0'))
print('bank00 vs current head equal', same, '/512')
for i,(a,b) in enumerate(zip(cur[:512], w00)):
    if a.lstrip('0')!=b.lstrip('0'):
        print('diff at', i, a, b); break
# nonzero tail
nz = [i for i,v in enumerate(cur) if int(v,16)!=0]
print('last nonzero word index', nz[-1] if nz else None, 'words', len(cur))
EOF
