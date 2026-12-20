#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 9
export PATH=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin:$PATH
export PYTHON=/home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python
IMG=build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e
LOG=/mnt/c/1/course-plan/run/logs/nano-cpu-sqrt5.log
rm -rf build/student-mini/native-cpu/de6a96581b8915df4d416bc7e1e02ce921e15019318de5cc9a6cdd7744ce05ba
.venv/bin/python scripts/run_student_mini_native_cpu.py --image-dir "$IMG" 2>&1 | tee "$LOG" | tail -60
