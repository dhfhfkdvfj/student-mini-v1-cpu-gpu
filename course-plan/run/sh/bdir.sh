#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
python3 - <<'PY'
import json,glob
p=glob.glob("build/student-mini/gpu-platform-rtl/056d*/build.json")
print(p)
d=json.load(open(p[0]))
for k,v in d.items():
    if isinstance(v,str) and ("boundary" in v or "functional" in v): print(k,v)
print("keys:",list(d)[:15])
PY
ls test/student-mini 2>/dev/null