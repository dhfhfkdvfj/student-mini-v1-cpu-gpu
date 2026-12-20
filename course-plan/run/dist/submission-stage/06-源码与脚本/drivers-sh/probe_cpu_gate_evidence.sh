#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
P=$C/physical
echo "======== power/cpu tree"
find "$P/power/cpu" -maxdepth 3 -type f | head -60
echo "======== power/cpu completion keys/nano refs"
python3 - "$P/power/cpu/completion.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
def walk(o,p=''):
    if isinstance(o,dict):
        for k,v in o.items():
            if any(s in str(k).lower() for s in ('native','nano','token','transcript','window','replay','cycles','image')):
                if not isinstance(v,(dict,list)):
                    print(p+'.'+str(k),'=',repr(v)[:300])
            if isinstance(v,(dict,list)):
                walk(v,p+'.'+str(k))
    elif isinstance(o,list):
        for i,v in enumerate(o[:3]):
            walk(v,p+f'[{i}]')
walk(d)
PY
echo "======== power/cpu inputs nano refs"
grep -o -E '.{0,80}(native|nano|token|image).{0,120}' "$P/power/cpu/inputs.json" | head -30
echo "======== power/cpu record p1-seed01 files"
find "$P/power/cpu" -path '*p1-seed01*' -type f | head -40
echo "======== data nano sessions CPU tokens"
python3 - "$C/data/nano/sessions.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
print(type(d), list(d)[:10] if isinstance(d,dict) else len(d))
s=json.dumps(d)
print('len',len(s))
# print structure
def rec(o,p='',d0=0):
    if d0>3: return
    if isinstance(o,dict):
        for k,v in list(o.items())[:8]:
            print(' '*d0, p+'/'+str(k), type(v).__name__, (str(v)[:160] if not isinstance(v,(dict,list)) else ''))
            rec(v,p+'/'+str(k),d0+1)
    elif isinstance(o,list) and o:
        rec(o[0],p+'[0]',d0+1)
rec(d)
PY
echo "======== CPU RTL logs nano tokens"
for f in /tmp/cpu1000_*.log /home/h18/course/student-mini-v1-cpu-gpu/run/logs/cpuonly-*.log; do
  [ -f "$f" ] || continue
  echo "--- $f $(stat -c%s "$f")"
  grep -c 'STUDENT_CPU ordinal' "$f"
  grep -c 'STUDENT_NATIVE' "$f"
  grep -m3 'STUDENT_NATIVE' "$f"
done
echo "======== build_soc_cpu1000 image"
grep -n -E 'IMAGE|NATIVE|image|ACCEL|COUNT' /home/h18/course/student-mini-v1-cpu-gpu/run/py/build_soc_cpu1000.py | head -40
echo "======== out-cpu summary"
cat /home/h18/sta-tmp/gate-env/out-cpu/summary.json
echo "======== activity work present?"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini -maxdepth 2 -type d -name 'cpu-activity*' -o -maxdepth 2 -type d -name 'cpu-rom*' | head
