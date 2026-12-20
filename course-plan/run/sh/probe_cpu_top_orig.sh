#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu
echo "== top inputs.json =="
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json'
d=json.load(open(p))
print(json.dumps(d, indent=1)[:6000])
PY
echo "== top completion command/reason =="
python3 - <<'PY'
import json
c=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'))
for k in ['command','reason','result_directory','metrics_directory','variant','physical_evidence_complete','reaudit_of','stage_seconds','elapsed_seconds','make_exit_code']:
    print(k, '=', c.get(k))
print('bindings keys', list(c.get('bindings',{}).keys())[:60])
PY
echo "== rom-bank-00 completion =="
python3 - <<'PY'
import json
c=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/rom-bank-00/completion.json'))
for k,v in c.items():
    if isinstance(v,(dict,list)): print(k, type(v).__name__, (list(v.keys())[:15] if isinstance(v,dict) else len(v)))
    else: print(k,'=',str(v)[:200])
PY
echo "== rom-bank-00 completion raw head =="
head -c 2500 "$P/rom-bank-00/completion.json"
echo
echo "== course build dirs cpu =="
ls "$S/sources/build/student-mini" 2>/dev/null | grep -i cpu | head -30
