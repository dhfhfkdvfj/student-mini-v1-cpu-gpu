#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== sources/build/student-mini"
ls "$PKG/sources/build/student-mini" 2>/dev/null
echo "== scripts gate/physical/power/replay"
ls "$PKG/sources/scripts" | grep -E 'gate|physical|replay|power|rom' || true
echo "== tools"
ls "$PKG/sources/tools" 2>/dev/null
ls "$PKG/sources/tools/gatesim" 2>/dev/null | head
echo "== power/gpu top"
ls "$PKG/power/gpu" | head -20
echo "== power/cpu top"
ls "$PKG/power/cpu" | head -20
echo "== completion summaries"
python3 - <<'PY'
import json, os
PKG='/home/h18/course/student-mini-v1-cpu-gpu'
for rel in ['power/gpu/completion.json','power/cpu/completion.json']:
    p=os.path.join(PKG,rel)
    if not os.path.exists(p):
        print(rel,'MISSING'); continue
    d=json.load(open(p))
    print('---',rel, 'size', os.path.getsize(p))
    print('keys', sorted(d.keys()))
    for k,v in d.items():
        if isinstance(v,(str,int,float,bool)) or v is None:
            print('  ',k,'=',str(v)[:160])
        elif isinstance(v,dict):
            print('  ',k,'dict keys',list(v)[:20])
        elif isinstance(v,list):
            print('  ',k,'list len',len(v), 'first type', type(v[0]).__name__ if v else '')
    recs=d.get('records') or []
    if recs:
        r=recs[0]
        print('   record0 keys', sorted(r.keys()))
        for kk in ('operator','case_id','seed','ordinal','cycles','checked_cycles','output_mismatches','mismatched_cycles','begin_cycle','end_cycle'):
            if kk in r: print('    ',kk,'=',r[kk])
    rep=d.get('replay')
    if isinstance(rep,dict):
        print('   replay keys', sorted(rep.keys()))
PY
echo "== gpu replay scripts"
ls "$PKG/sources/scripts" | grep -iE 'gpu_physical|gpu.*replay|power' | head -30
echo "== grep gatesim mentions in README"
grep -n -iE 'gatesim|gate-level|post-route' "$PKG/README.md" | head -30
