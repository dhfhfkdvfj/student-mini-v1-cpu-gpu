#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== grading_tools =="
ls -d $C/sources/grading_tools 2>/dev/null && ls $C/sources/grading_tools | head -20
echo
echo "== gpu platform build dirs =="
ls -d $C/sources/build/student-mini/gpu* 2>/dev/null
for d in $C/sources/build/student-mini/gpu-platform-rtl $C/sources/build/student-mini/gpu-macro-boundary; do
  echo "-- $d"; ls "$d" 2>/dev/null | head -5
done
echo
echo "== prebuilt vortex sim binaries =="
find $C/sources -maxdepth 4 -name 'simx' -o -maxdepth 4 -name 'rtlsim' -o -maxdepth 4 -name '*vortex*sim*' 2>/dev/null | head -10
find / -maxdepth 4 -name 'libsimx.so' 2>/dev/null | head -5
echo
echo "== nano gpu runners =="
ls $C/sources/scripts/ | grep -E 'native.*gpu|gpu.*native|run_student_mini_(native|gpu)' | head -20
echo
echo "== results.json gpu platforms =="
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/data/results.json'
import os
if not os.path.exists(p):
    p='/home/h18/course/student-mini-v1-cpu-gpu/results.json'
d=json.load(open(p))
recs=d.get('records') or []
print('records', len(recs))
plats={}
for r in recs:
    plats[r.get('platform')]=plats.get(r.get('platform'),0)+1
print('platforms', plats)
obs=recs[0].get('observation',{}) if recs else {}
print('obs keys', list(obs)[:20])
PY
