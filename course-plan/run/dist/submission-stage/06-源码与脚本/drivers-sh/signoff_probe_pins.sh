#!/bin/bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
find "$P/partition" -maxdepth 2 -type f -printf '%p %s\n'
python3 - <<'PY'
import json,glob
for f in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/partition/*/chip_pins.json'):
    d=json.load(open(f))
    print('==',f, type(d), (list(d)[:8] if isinstance(d,dict) else len(d)))
    if isinstance(d,dict):
        for k,v in list(d.items())[:4]:
            s=json.dumps(v)[:200]
            print('  ',k,s)
    break
PY
