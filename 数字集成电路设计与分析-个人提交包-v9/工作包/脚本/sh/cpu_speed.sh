#!/usr/bin/env bash
python3 - <<'PY'
import json
for f in ('wp5-cpu-candidate.json','wp5-cpu-rerun.json','wp5-p3-cut.json'):
    p='/mnt/c/1/course-plan/run/'+f
    try:
        d=json.load(open(p))
    except Exception as e:
        print(f,'ERR',e); continue
    print('==',f,'keys',list(d)[:20])
    for k in ('speedup','overall_speedup','candidate_speedup','cycles_baseline','cycles_candidate','ratio','geomean','summary'):
        if k in d: print('  ',k,'=',str(d[k])[:300])
    if 'cycles' in d and isinstance(d['cycles'],dict):
        print('   cycles=',json.dumps(d['cycles'])[:400])
PY
