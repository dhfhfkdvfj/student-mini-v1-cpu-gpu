set +e
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'
d=json.load(open(p))
print('keys', list(d.keys()))
for k in ('status','platform','variant','netlist_sha256','step','elapsed_seconds','reason'):
    if k in d: print(k, str(d[k])[:300])
b=d.get('bindings')
if isinstance(b, dict):
    for k,v in b.items():
        print('BIND', k, str(v)[:200])
elif isinstance(b, list):
    for v in b: print('BIND', str(v)[:200])
print('has records?', type(d.get('records')), len(d.get('records',[])) if isinstance(d.get('records'),(list,dict)) else '')
PY
echo "== power/gpu listing"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/power/gpu | head -20
echo "== records sample keys"
find /home/h18/course/student-mini-v1-cpu-gpu/power/gpu -name "gatesim.json" | head -2 | while read f; do echo "-- $f"; python3 -c "import json,sys; d=json.load(open('$f')); print(list(d.keys())); print({k:str(v)[:120] for k,v in d.items() if not isinstance(v,(list,dict))})"; done
