#!/bin/bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
PY=$SRC/.venv/bin/python
IMG=$(/usr/bin/python3 -c "import json;d=json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'));print(d['sessions'][0]['image'])")
echo "IMAGE=$IMG"
rm -rf "$SRC/build/student-mini/native-cpu"
cd "$SRC" || exit 1
COURSE_VERILATOR_BIN=/usr/bin/verilator "$PY" scripts/run_student_mini_native_cpu.py --image-dir "$IMG" > /tmp/nano_o2b_one.log 2>&1
echo "rc=$?"
tail -30 /tmp/nano_o2b_one.log
