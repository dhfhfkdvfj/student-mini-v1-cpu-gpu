#!/usr/bin/env bash
set -u
W=/mnt/c/1/course-plan
S=/home/h18/course/student-mini-v1-cpu-gpu
echo "== cpu1000_trial.sh =="
cat "$W/run/sh/cpu1000_trial.sh" 2>/dev/null
echo "== cpu1000_arm.py =="
sed -n '1,80p' "$W/run/py/cpu1000_arm.py" 2>/dev/null
echo "== cpu1000_final.py head =="
sed -n '1,80p' "$W/run/py/cpu1000_final.py" 2>/dev/null
echo "== combined-cpu-v2 =="
find "$S/sources/build/student-mini/combined-cpu-v2" -maxdepth 2 | head -40
echo "== check cpu1000-soc dir =="
ls "$S/sources/build/student-mini/cpu1000-soc" 2>/dev/null | head
echo "== cpu1000_final.json arms =="
python3 - <<'PY'
import json
p='/mnt/c/1/course-plan/run/cpu1000_final.json'
d=json.load(open(p))
print(list(d.keys()))
for k,v in d.items():
    if isinstance(v,dict) and ('total_cycles' in v or 'flags' in v):
        print(k, {kk:vv for kk,vv in v.items() if kk in ('flags','total_cycles','geomean','pass','count')})
    elif not isinstance(v,(dict,list)):
        print(k,'=',v)
PY
