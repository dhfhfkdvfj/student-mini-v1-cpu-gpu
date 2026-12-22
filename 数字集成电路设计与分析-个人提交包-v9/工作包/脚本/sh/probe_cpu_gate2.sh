#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
echo "== scripts cpu gate =="
ls "$S/sources/scripts" | grep -iE 'cpu.*(gate|power|activity|rom|replay)' | head -60
echo "== run_student_mini_cpu_gate_power head =="
sed -n '1,80p' "$S/sources/scripts/run_student_mini_cpu_gate_power.py" 2>/dev/null
echo "== power/cpu completion fields =="
python3 - <<'PY'
import json
c=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json'))
for k in c:
    v=c[k]
    if isinstance(v,(dict,list)):
        print(k, type(v).__name__, (list(v.keys())[:25] if isinstance(v,dict) else len(v)))
    else:
        print(k, '=', str(v)[:300])
print('---replay---')
print(json.dumps(c.get('replay'), indent=1)[:2500])
print('---program---')
print(json.dumps(c.get('program'), indent=1)[:2500])
PY
