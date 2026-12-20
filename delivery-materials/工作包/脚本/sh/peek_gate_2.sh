#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== power/cpu inputs.json"
python3 - <<'PY'
import json
PKG='/home/h18/course/student-mini-v1-cpu-gpu'
d=json.load(open(PKG+'/power/cpu/inputs.json'))
def walk(o, prefix='', depth=0):
    if depth>3: return
    if isinstance(o,dict):
        for k,v in o.items():
            if isinstance(v,(dict,list)):
                print(' '*depth*2, k, type(v).__name__, len(v))
                walk(v, prefix+'/'+k, depth+1)
            else:
                s=str(v)
                print(' '*depth*2, k, '=', s[:200])
    elif isinstance(o,list):
        for i,v in enumerate(o[:3]):
            if isinstance(v,(dict,list)):
                print(' '*depth*2, f'[{i}]', type(v).__name__, len(v))
                walk(v, prefix+f'[{i}]', depth+1)
            else:
                print(' '*depth*2, f'[{i}]', str(v)[:200])
        if len(o)>3: print(' '*depth*2, '...', len(o))
walk(d)
PY
echo "== power/cpu completion window sample"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json'))
w=d.get('window')
print(type(w).__name__, str(w)[:600])
recs=d.get('records')
print('n recs', len(recs))
for r in recs[:3]:
    print({k:r.get(k) for k in ('operator','case_id','seed','ordinal','begin_cycle','end_cycle','input_sha256','trace_sha256','netlist_sha256','output_mismatches','checked_output_cycles')})
print('replay', json.dumps(d.get('replay'))[:800])
print('lineage', json.dumps(d.get('lineage'))[:500])
PY
echo "== gatesim python cli"
python3 - <<'PY'
import re
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/student_mini_gatesim.py'
s=open(p).read()
print('len', len(s), 'lines', s.count('\n'))
import re
for m in re.finditer(r'add_argument\(([^\n]+)', s):
    print('ARG', m.group(1)[:160])
for m in re.finditer(r'def (\w+)\(', s):
    print('DEF', m.group(1))
PY
echo "== gate_power script cli/defs"
python3 - <<'PY'
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/student_mini_gate_power.py'
s=open(p).read()
print('len', len(s))
print(s[:1500])
PY
echo "== readme gatesim/power"
grep -n -iE 'gatesim|gate-level|gate power|power/' /home/h18/course/student-mini-v1-cpu-gpu/README.md | head -40
