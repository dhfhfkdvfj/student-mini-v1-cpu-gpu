#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== completion.json keys/time"
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json'
d=json.load(open(p))
def show(d,pre=''):
    for k,v in d.items():
        if isinstance(v,dict): print(pre+k+':', list(v)[:12])
        elif isinstance(v,list): print(pre+k+': list', len(v), str(v[:2])[:200])
        else: print(pre+k+':', str(v)[:200])
show(d)
print('--- search time keys')
import re
t=open(p).read()
for m in re.finditer(r'"[^"]*(time|elapsed|duration|second)[^"]*"\s*:\s*[^,}]+', t):
    print(m.group(0)[:150])
PY
echo "== inputs.json summary"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/inputs.json'))
for k,v in d.items():
    s=json.dumps(v)
    print(k, ':', s[:300])
PY
echo "== activity trace script head"
sed -n '1,120p' "$P/sources/scripts/run_student_mini_cpu_activity_trace.py" 2>/dev/null | head -120
echo "== ls trace script"
ls -la "$P/sources/scripts/" | grep -iE "activity|replay|gate" | head -20
