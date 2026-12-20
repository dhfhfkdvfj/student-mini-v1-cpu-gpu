#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
python3 /mnt/c/1/course-plan/run/py/patch_session_accel.py > /tmp/patch9.log 2>&1 || { echo "patch failed"; tail -6 /tmp/patch9.log; exit 1; }
rm -f "$G/software/bios/student_mini_baseline_entry.o" "$G/software/bios/student_mini_baseline_entry.d" \
      "$G/software/bios/bios.bin" "$G/software/bios/bios.elf"
touch "$S/integration/litex/bios/student_mini_session.c" "$S/integration/litex/bios/student_mini_accel.h"
export COURSE_STUDENT_MINI_ACCELERATOR=1
export PATH=$S/.venv/bin:/mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain/bin:$PATH
cd "$S" || exit 1
.venv/bin/python /mnt/c/1/course-plan/run/py/build_soc_actcache.py > /tmp/rb9c.log 2>&1
rc=$?
echo "build rc=$rc at $(date +%H:%M:%S)"
grep -nE 'error:|Error 1' /tmp/rb9c.log | head -8 | cut -c1-240
grep -m1 'ACCEL_DEBUG' /tmp/rb9c.log >/dev/null && echo "(runtime debug lines in build log)"
strings -a "$G/software/bios/bios.bin" 2>/dev/null | grep -m1 -o 'ACCEL_SELECT.*' | cut -c1-60
strings -a "$G/software/bios/bios.bin" 2>/dev/null | grep -m1 -o 'ACCEL_HANG.*' | cut -c1-40
strings -a "$G/software/bios/bios.bin" 2>/dev/null | grep -m1 -o 'ACCEL_XCHECK.*' | cut -c1-60
tail -3 /tmp/rb9c.log | cut -c1-160
