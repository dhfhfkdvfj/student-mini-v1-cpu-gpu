#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
python3 - <<'EOF'
import json, os
for p in ['logs/gpu_opt_compare.json','gpu-results-r2.json','gpu-results.json','logs/gpu_opt_assembled.json']:
    if os.path.exists(p):
        d=json.load(open(p))
        print('##', p, os.path.getsize(p), type(d), list(d)[:12] if isinstance(d,dict) else len(d))
        if isinstance(d,dict):
            for k,v in list(d.items())[:6]:
                s=json.dumps(v)[:200] if not isinstance(v,(str,int,float)) else v
                print('  ', k, '=>', s)
# find operator map
v='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl'
import collections
ops=collections.Counter(); ords={}
for i,line in enumerate(open(v)):
    r=json.loads(line)
    c=r['case']; op=c['operator']; ops[op]+=1
    ords.setdefault(op,[]).append(i)
print('ops', ops, {k:(v[0],v[-1]) for k,v in ords.items()})
print('sample vec keys', list(json.loads(open(v).readline())['case'].keys()))
EOF
echo "=== grader gpu results file"
ls -la /mnt/c/1/course-plan/run/logs | grep -iE 'gpu|abl' | head
