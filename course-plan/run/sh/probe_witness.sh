grep -rn "witness" /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools /home/h18/course/student-mini-v1-cpu-gpu/sources/software /home/h18/course/student-mini-v1-cpu-gpu/sources/integration 2>/dev/null | head -20
echo === device compat
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
wc -l $W/device_compat.cc
grep -n "fault\|0xE0\|FAULT\|witness\|E000\|3800000\|device_fault" $W/device_compat.cc | head -30
echo === grep 3800000/queue
grep -rn "3800000\|0xE0000000" /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts /home/h18/course/student-mini-v1-cpu-gpu/sources/software /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini 2>/dev/null | head
echo === 056d simx functional
python3 - <<'PY'
import json
for p in ['/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-functional/simx-functional-056d.json']:
    d=json.load(open(p))
    print(list(d.keys()))
    for k in ['status','platform','counts','numeric_matches','reason','backend']:
        if k in d: print(k, str(d[k])[:200])
PY
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/ | head -40
