#!/usr/bin/env bash
set -u
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
echo "== rtl openq log head markers"
ls -l /mnt/c/1/course-plan/run/logs/nanogpu_rtltry*.log 2>/dev/null
grep -c 'CP has not retired' /mnt/c/1/course-plan/run/logs/nanogpu_rtltry.run.log 2>/dev/null || true
grep -n 'Warning: CP\|STUDENT_NATIVE_TOKEN\|PERF' /mnt/c/1/course-plan/run/logs/nanogpu_rtltry.run.log 2>/dev/null | head -20
echo "== gate log line count"
wc -l /home/h18/sta-tmp/gate-env/gate-openq-run3.log
echo "== uptime / load"
uptime
