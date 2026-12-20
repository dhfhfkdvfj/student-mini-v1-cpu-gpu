#!/bin/bash
set -u
python3 - <<'PY'
import os,json
P='/home/h18/course/student-mini-v1-cpu-gpu/power/cpu'
recs=json.load(open(P+'/completion.json'))['records']
r=recs[0]
d=f"{P}/{r['operator']}-seed{int(r['seed']):02d}"
print(d, sorted(os.listdir(d))[:40])
for nm in os.listdir(d):
    if nm.endswith('.json'): print(' ',nm, os.path.getsize(os.path.join(d,nm)))
print('bank00', sorted(os.listdir(os.path.join(d,'bank00')))[:20])
# which gpu records lack top power.json
G='/home/h18/course/student-mini-v1-cpu-gpu/power/gpu'
recs=json.load(open(G+'/completion.json'))['records']
for r in recs:
    d=f"{G}/{r['operator']}-seed{int(r['seed']):02d}"
    if not os.path.exists(os.path.join(d,'power.json')):
        print('gpu missing top power.json', d, sorted(os.listdir(d))[:30])
PY
