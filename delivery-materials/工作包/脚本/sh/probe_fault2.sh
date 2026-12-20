W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
cat $W/device_compat.cc
echo === grep source for fault addr
grep -rn "fault\|0xE0000000\|E0000000" $W/source/sw/runtime/common/device.cpp $W/source/sw/runtime/common/queue.cpp $W/source/sim/rtlsim/main.cpp $W/source/tests/hip/common.mk 2>/dev/null | head -20
echo === student_mini.cu tail
sed -n 380,463p $W/student_mini.cu
echo === run command and record
cat $W/run-command.sh | head -20
python3 -c "import json;d=json.load(open('$W/runs/0290-c0/record.json'));print({k:v for k,v in d.items() if k not in ('output',)});print(d.get('output'))"
echo === build.json stages
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/build.json'))
print(json.dumps(d.get('stages'),ensure_ascii=False)[:1500])
print('artifacts keys', list(d.get('artifacts',{}).keys())[:20])
PY
