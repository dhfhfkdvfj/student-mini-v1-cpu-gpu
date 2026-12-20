#!/usr/bin/env bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/openq1
echo '=== make -n all'
make -C $D -n all 2>&1 | head -30
echo '=== make -n run-rtlsim'
make -C $D -n run-rtlsim OPTS=x 2>&1 | head -40
echo '=== free'
free -m | head -2
echo '=== openq run time lines'
grep -n 'PERF\|COMPLETE' /mnt/c/1/course-plan/run/logs/nanogpu_rtltry.run.log | tail -5
