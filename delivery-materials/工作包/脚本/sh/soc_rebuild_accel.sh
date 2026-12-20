#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
export COURSE_STUDENT_MINI_ACCELERATOR=1
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain/bin:$PATH
cd $S
timeout 3000 .venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_actcache.py 2>&1 | tail -12
