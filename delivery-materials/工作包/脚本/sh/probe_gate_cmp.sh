#!/usr/bin/env bash
python3 - <<'PY'
import json
ours=json.load(open('/home/h18/sta-tmp/gate-env/out-gpu/summary.json'))
pkg=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'))
prog=pkg.get('program',{})
print('pkg program keys', list(prog.keys()))
for k in ['top','nets','elements','flops','macros','instances_simulated','physical_only_cells','max_level','undriven_nets']:
    print(k, 'ours=',ours.get(k), 'pkg=',prog.get(k))
print('macro_instances ours', len(ours.get('macro_instances',[])), 'pkg', len(prog.get('macro_instances',[])) if isinstance(prog.get('macro_instances'),list) else prog.get('macro_instances'))
# compare macro names
o=set(m['name'] for m in ours.get('macro_instances',[])); p=set(m['name'] for m in prog.get('macro_instances',[])) if isinstance(prog.get('macro_instances'),list) else set()
print('macro name diff', len(o-p), len(p-o))
if o-p: print(list(o-p)[:3])
if p-o: print(list(p-o)[:3])
# print one record data
r=pkg.get('records',[{}])[0]
for k in ['operator','case_id','seed','ordinal','checked_output_cycles','output_mismatches','cycles','begin_cycle','end_cycle','replay_seconds','program']:
    v=r.get(k)
    if k=='program': v={kk:v.get(kk) for kk in ['top','nets','elements','flops','macros']} if isinstance(v,dict) else v
    print('rec', k, v)
PY
