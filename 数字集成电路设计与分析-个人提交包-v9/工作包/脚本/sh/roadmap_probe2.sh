#!/usr/bin/env bash
P=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== gatesim.json (cpu replay) =="
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/power/cpu/replay/gatesim.json'))
print(json.dumps(d,indent=1)[:1200])
PY
echo "== gate netlists? =="
find "$P" -maxdepth 6 \( -iname "*gates*.v" -o -iname "*gate*.v" -o -iname "*_gate_*.v" -o -iname "*.sdf" \) 2>/dev/null | head -15
echo "== gpu results keys/cycle share =="
python3 - <<'PY'
import json,collections
d=json.load(open('/mnt/c/1/course-plan/run/gpu-results.json'))
recs=d['records'] if isinstance(d,dict) and 'records' in d else d
agg=collections.Counter(); cyc=collections.Counter()
for r in recs:
    op=r.get('case',{}).get('operator') or r.get('operator')
    c=r.get('observation',{}).get('cycles',0)
    agg[op]+=1; cyc[op]+=c
tot=sum(cyc.values())
for op in sorted(cyc): print(op, agg[op], cyc[op], f"{cyc[op]/tot:.3f}")
print('total',tot)
PY
