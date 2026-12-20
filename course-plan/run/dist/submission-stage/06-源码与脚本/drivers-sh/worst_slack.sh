#!/bin/bash
python3 - <<'PY'
import re
lines = open('/tmp/finalm.log', encoding='utf-8', errors='replace').read().splitlines()
best = None
sp = ep = ''
for ln in lines:
    m = re.match(r'Startpoint: (.+)', ln)
    if m: sp = m.group(1)
    m = re.match(r'Endpoint: (.+)', ln)
    if m: ep = m.group(1)
    m = re.search(r'^\s*(-?\d+\.\d+)\s+slack \((MET|VIOLATED)\)', ln)
    if m:
        v = float(m.group(1))
        if best is None or v < best[0]:
            best = (v, sp, ep, m.group(2))
print(best)
PY
