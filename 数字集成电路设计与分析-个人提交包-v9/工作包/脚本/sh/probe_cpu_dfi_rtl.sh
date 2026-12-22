#!/usr/bin/env bash
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== grep port names in sources =="
grep -rl "serial_sink_data" $P/sources --include=*.v --include=*.sv --include=*.py --include=*.cpp 2>/dev/null | head -20
echo "== grep dfi_p0_rddata =="
grep -rl "dfi_p0_rddata" $P/sources 2>/dev/null | head -20
echo "== main cpp =="
for f in student_mini_cpu_replay_main.cpp student_mini_cpu_protocol_main.cpp student_mini_cpu_failfast_main.cpp; do
  echo "--- $f"; sed -n '1,80p' $P/sources/tests/rtl/$f; done
echo "== run_student_mini_platform_physical.py head =="
sed -n '1,60p' $P/sources/scripts/run_student_mini_platform_physical.py
echo "== completion bindings keys =="
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'
d=json.load(open(p))
b=d.get('bindings')
print(type(b), len(b))
if isinstance(b, dict):
    for k in list(b)[:20]: print('K', k)
else:
    for x in b[:20]: print('B', x)
EOF
