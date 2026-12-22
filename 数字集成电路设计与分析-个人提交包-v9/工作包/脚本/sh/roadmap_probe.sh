#!/usr/bin/env bash
R=/mnt/c/1/course-plan/run
echo "== wp4 =="
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/wp4-data.json'))
print(json.dumps(d,indent=1)[:2500])
PY
echo "== wp5 cut json =="
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/course-plan/run/wp5-p3-cut.json'))
for k in ('speedup','cycles_baseline','cycles_cut','area_before','area_after','wns_before','wns_after','status'):
    if k in d: print(k,'=',d[k])
print('keys',list(d))
PY
echo "== gate artifacts =="
P=/mnt/c/1/student-mini-v1-cpu-gpu
ls "$P/sources/grading" 2>/dev/null | head
find "$P" -maxdepth 4 -iname "*gatesim*" -o -maxdepth 4 -iname "*gates*" -o -maxdepth 4 -iname "*.sdf*" 2>/dev/null | head -20
