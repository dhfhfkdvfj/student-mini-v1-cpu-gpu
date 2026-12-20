#!/bin/bash
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== image dirs =="
python3 - <<'PY'
import glob, json, os
ds = sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/*/'), key=os.path.getmtime)
for i, d in enumerate(ds):
    m = json.load(open(os.path.join(d, 'manifest.json')))
    print(i, os.path.basename(d.rstrip('/'))[:16], '|', m.get('question','')[:24], '| prompt', m.get('prompt_tokens'))
print('total', len(ds))
PY
echo "== sessions.json =="
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/data/nano/sessions.json'
d=json.load(open(p))
print(type(d), list(d.keys())[:8] if isinstance(d,dict) else len(d))
if isinstance(d, dict):
    for k,v in d.items():
        print('--',k, type(v), (list(v.keys())[:6] if isinstance(v,dict) else len(v)))
PY
