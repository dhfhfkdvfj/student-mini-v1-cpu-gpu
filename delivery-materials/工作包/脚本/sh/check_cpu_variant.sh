#!/bin/bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== litex.log cpu/cache =="
grep -in 'vexriscv\|variant\|cache' "$B/litex.log" | head -20
echo "== evidence json =="
python3 - "$B/p123-build.evidence.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
def walk(o,p=''):
    if isinstance(o,dict):
        for k,v in o.items():
            if any(s in k.lower() for s in ('cpu','cache','variant','ram','rom','clock','freq')):
                print(p+k, '=', str(v)[:120])
            walk(v,p+k+'.')
walk(d)
PY
