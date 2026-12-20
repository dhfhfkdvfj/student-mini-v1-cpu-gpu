#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
cd "$PKG" || exit 1
echo "=== baselines.csv head"
head -30 data/summary/baselines.csv
echo "=== power_per_seed.csv head"
head -8 data/summary/power_per_seed.csv
echo "=== power/gpu listing"
ls power/gpu | head -40
echo "=== power/gpu completion keys"
python3 - <<'PY'
import json,pathlib
p=pathlib.Path('/home/h18/course/student-mini-v1-cpu-gpu')
for n in ('power/gpu/completion.json','power/cpu/completion.json'):
    d=json.loads((p/n).read_text())
    print(n, 'status', d.get('status'), 'keys', sorted(d.keys())[:40])
    for k in ('records','replay','gatesim','evidence','reason','boundary','clock','clock_ns','netlist_sha256','variant'):
        v=d.get(k)
        if isinstance(v,(str,int,float,bool)) or v is None:
            print('  ',k,'=',str(v)[:300])
        elif isinstance(v,list):
            print('  ',k,'list',len(v))
        elif isinstance(v,dict):
            print('  ',k,'dict keys',sorted(v.keys())[:30])
PY
echo "=== find gatesim"
find power data -maxdepth 4 -iname '*gatesim*' -o -maxdepth 4 -iname '*replay*' 2>/dev/null | head -30
echo "=== gpu replay report"
grep -l 'gatesim' /dev/null 2>/dev/null
