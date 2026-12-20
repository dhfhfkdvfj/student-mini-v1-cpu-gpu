#!/usr/bin/env bash
set -u
W=/home/h18/sta-tmp/gate-env
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== gatesim.cpp mirror/write lines"
sed -n '150,190p' "$S/tools/gatesim/gatesim.cpp"
echo "=== find macro instance pins in q netlists"
python3 - <<'PY'
import re
from pathlib import Path
W = Path('/home/h18/sta-tmp/gate-env')
for f in sorted((W/'gpu').glob('q*.v')):
    t = f.read_text()
    for m in re.finditer(r'^\s*(vortex_(?:dp_80x64_w4|sp_32x1024_w4|sp_32x256_w1|sp_64x128_w8))\s+(\S+)\s*\((.*?)\);', t, re.M|re.S):
        cell, inst, body = m.groups()
        pins = {}
        for p in body.split(','):
            mm = re.match(r'\s*\.(\w+)\s*\(([^()]*)\)', p)
            if mm:
                pins[mm.group(1)] = len(mm.group(2).split('[')) if False else mm.group(2).strip()
        if 'sp_32x256_w1' in cell:
            print(f.name, cell, inst[:70], sorted(pins.keys()))
            print('  addr0', pins.get('addr0'), 'din0', pins.get('din0'), 'dout1', pins.get('dout1'), 'wmask0', pins.get('wmask0'))
            break
PY
echo "=== 32x256 model"
cat "$S/grading/evidence/vortex-physical/macros/vortex_sp_32x256_w1.v" | head -20
