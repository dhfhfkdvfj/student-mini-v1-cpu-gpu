#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== gpu run scripts =="
ls sh | grep -i gpu | head -30
echo "== grep rtlsim in run scripts =="
grep -rln "rtlsim" sh py 2>/dev/null | head -20
echo "== generated Makefile targets in a native-gpu work =="
W=$(ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/* 2>/dev/null | head -3)
echo "$W"
for d in $W; do echo "-- $d"; ls "$d" 2>/dev/null | head; grep -n "^[a-zA-Z_-]*:" "$d/Makefile" 2>/dev/null | head -30; done
echo "== course script run_student_mini_native_gpu.py sim targets =="
grep -n "run-simx\|rtlsim\|SIMX\|target" /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/run_student_mini_native_gpu.py | head -30
