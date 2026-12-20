#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
P=$C/power
echo "======== power tree"
find "$P/cpu" -maxdepth 3 -type f | head -80
echo "======== power/cpu completion key search"
python3 - "$P/cpu/completion.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
def walk(o,p=''):
    if isinstance(o,dict):
        for k,v in o.items():
            kk=str(k).lower()
            if any(s in kk for s in ('native','nano','token','transcript','window','replay','image','program','gatesim')):
                if not isinstance(v,(dict,list)):
                    print(p+'.'+str(k),'=',repr(v)[:300])
                else:
                    print(p+'.'+str(k),'=',type(v).__name__, (len(v) if hasattr(v,'__len__') else ''))
            if isinstance(v,(dict,list)):
                walk(v,p+'.'+str(k))
    elif isinstance(o,list):
        for i,v in enumerate(o[:5]):
            walk(v,p+f'[{i}]')
walk(d)
PY
echo "======== power/cpu inputs nano refs"
grep -o -E '.{0,60}(native|nano|token|image).{0,100}' "$P/cpu/inputs.json" | head -30
echo "======== power/cpu record p1-seed01 files"
find "$P/cpu" -path '*p1-seed01*' -type f | head -40
echo "======== CPU RTL logs"
ls -la /tmp/cpu1000_*.log 2>/dev/null | head
ls -la /mnt/c/1/course-plan/run/logs/cpuonly-*.log 2>/dev/null | head
for f in /tmp/cpu1000_*.log /mnt/c/1/course-plan/run/logs/cpuonly-*.log; do
  [ -f "$f" ] || continue
  echo "--- $f $(stat -c%s "$f")"
  grep -c 'STUDENT_CPU ordinal' "$f" || true
  grep -c 'STUDENT_NATIVE' "$f" || true
  grep -m3 'STUDENT_NATIVE' "$f" || true
done
echo "======== build_soc_cpu1000 image"
grep -n -E 'IMAGE|NATIVE|image|ACCEL|COUNT|combined|loader' /mnt/c/1/course-plan/run/py/build_soc_cpu1000.py | head -50
echo "======== nano session structure cpu/gpu index 0"
python3 - "$C/data/nano/sessions.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
for plat in ('cpu','gpu'):
    s=d[plat]['sessions']
    print(plat, len(s))
    print(json.dumps(s[0],ensure_ascii=False)[:800])
PY
echo "======== sources build dirs cpu-activity etc"
find "$C/sources/build/student-mini" -maxdepth 2 -type d | sort | head -60
echo "======== physical power dir? other location"
find "$C" -maxdepth 4 -type d -name power | head
