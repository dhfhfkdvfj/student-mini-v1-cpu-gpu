#!/usr/bin/env bash
set -e
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
export COURSE_NO_ACCEL=1
export PYTHON=$PWD/.venv/bin/python
export COURSE_VERILATOR_BIN=/usr/bin/verilator
export PATH=$PWD/.venv/bin:$PATH
exec .venv/bin/python scripts/run_student_mini_native_cpu.py \
  --image-dir build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e
