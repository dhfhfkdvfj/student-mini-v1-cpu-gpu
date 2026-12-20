#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
export COURSE_STUDENT_MINI_ACCELERATOR=1
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain/bin:$PATH
cd $S || exit 1
.venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_actcache.py > /tmp/rb9c.log 2>&1
echo "build rc=$? at $(date +%H:%M:%S)"
grep -nE 'error:|Error 1|\*\*\*' /tmp/rb9c.log | head -12 | cut -c1-240
echo "--- tail"
tail -6 /tmp/rb9c.log | cut -c1-200
