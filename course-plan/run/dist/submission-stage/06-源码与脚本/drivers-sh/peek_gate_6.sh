#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== resources names (filtered)"
ls "$PKG/data/resources" | grep -iE 'replay|gate|nano|power|physical|activity|combined|platform' | head -60
echo "== count"
ls "$PKG/data/resources" | wc -l
echo "== release.json brief"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/release.json'
d=json.load(open(p))
print(type(d), list(d.keys()) if isinstance(d,dict) else len(d))
def walk(o,pre='',depth=0):
    if depth>2: return
    if isinstance(o,dict):
        for k,v in list(o.items())[:20]:
            if isinstance(v,(dict,list)):
                print(pre+k, type(v).__name__, len(v))
                walk(v,pre+'  ',depth+1)
            else:
                print(pre+k,'=',str(v)[:150])
walk(d)
PY
echo "== golden manifest"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/data/golden/manifest.json'))
print(json.dumps(d, indent=1)[:1500])
PY
echo "== combined cpu v2 completion artifacts/keys"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2'
import os
for k in os.listdir(p):
    c=json.load(open(os.path.join(p,k,'completion.json')))
    print('dir',k,'keys',list(c.keys()))
    for kk in ('status','baseline_count','same_rom_baseline_and_nano','accepted_nano_session','transcript_join','nano','records'):
        if kk in c:
            v=c[kk]
            print(' ',kk, (json.dumps(v)[:800] if isinstance(v,(dict,list)) else v))
    a=c.get('artifacts',{})
    print(' artifacts n', len(a))
    for x in list(a)[:15]: print('  ', x)
PY
echo "== power/cpu inputs keys"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/inputs.json'))
print('keys', list(d.keys()))
for k,v in d.items():
    if isinstance(v,(dict,list)):
        print(k, type(v).__name__, len(v))
    else:
        print(k,'=',str(v)[:200])
print('workloads', json.dumps(d.get('workloads'))[:500] if isinstance(d,dict) else '')
PY
echo "== power/cpu completion workloads"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json'))
print('keys', list(d.keys()))
w=d.get('workloads'); print('workloads', json.dumps(w)[:600] if w else None)
print('lineage', json.dumps(d.get('lineage'))[:500])
print('children' in d, d.get('status'))
PY
