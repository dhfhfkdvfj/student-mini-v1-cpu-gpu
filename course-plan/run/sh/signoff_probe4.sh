#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "=== CPU replay gatesim.json ==="
python3 - <<'PY'
import json
P='/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/replay/gatesim.json'
d=json.load(open(P))
print('keys',list(d.keys()))
for k,v in d.items():
    s=json.dumps(v,ensure_ascii=False)
    print(k,':',s[:800])
PY
echo "=== GPU sample gatesim.json / power.json ==="
python3 - <<'PY'
import json
for f in ('gatesim.json','power.json'):
    P=f'/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/p1-seed01/{f}'
    d=json.load(open(P)); print('---',f,'keys',list(d.keys()))
    for k,v in d.items():
        print(' ',k,':',json.dumps(v,ensure_ascii=False)[:500])
PY
echo "=== CPU sample dir tree ==="
ls -la /home/h18/course/student-mini-v1-cpu-gpu/power/cpu/p1-seed01/top 2>/dev/null | head -20
ls /home/h18/course/student-mini-v1-cpu-gpu/power/cpu/p1-seed01 | sort | tr '\n' ' '
echo
ls /home/h18/course/student-mini-v1-cpu-gpu/power/cpu/p1-seed01/bank00 | head -20
echo "=== GPU q0 dir ==="
ls /home/h18/course/student-mini-v1-cpu-gpu/power/gpu/p1-seed01/q0 | head -20
echo "=== sizes ==="
du -sh /home/h18/course/student-mini-v1-cpu-gpu/power/cpu /home/h18/course/student-mini-v1-cpu-gpu/power/gpu
