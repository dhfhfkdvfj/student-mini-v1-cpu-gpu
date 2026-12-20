#!/bin/bash
echo "== python procs =="
pgrep -af "nanogpu12.py|run_student_mini_native_gpu" | cut -c1-140
echo "== make procs =="
pgrep -af "make|verilator|cc1plus" | cut -c1-120 | head -12
echo "== lock =="
ls -l /mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock 2>/dev/null
command -v fuser >/dev/null && fuser -v /mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock 2>&1 | head -5
echo "== latest work dirs =="
ls -1dt /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/ | head -3
echo "== out file =="
wc -c /mnt/c/1/course-plan/run/logs/nanogpu12_os.out 2>/dev/null
