#!/usr/bin/env bash
# Cycle 10: the result read now goes through the uncached alias.  Rebuild the
# BIOS (fresh baseline_entry.o), rebuild the simulator, run the workload and
# compare against the golden bits.
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
B=$S/build/student-mini/cpu-accel-soc
W=/mnt/c/1/course-plan/run/wp5-cpu
P=/mnt/c/1/course-plan/run/py
echo "== cycle10 start $(date +%H:%M:%S)"
python3 "$P/patch_session_accel.py" || exit 1
bash /mnt/c/1/course-plan/run/sh/host_check_accel.sh 2>&1 | tail -3
echo "== rebuild $(date +%H:%M:%S)"
export COURSE_STUDENT_MINI_ACCELERATOR=1
export PATH="$S/.venv/bin:/mnt/d/open-soc-ai-labs-vortex-tools/riscv32-gnu-toolchain/bin:$PATH"
touch "$S/integration/litex/bios/student_mini_session.c" \
      "$S/integration/litex/bios/student_mini_accel.h"
cd "$S" || exit 1
rm -f "$B"/software/bios/student_mini_baseline_entry.o \
      "$B"/software/bios/student_mini_baseline_entry.d \
      "$B"/software/bios/bios.bin "$B"/software/bios/bios.elf
.venv/bin/python "$P/build_soc_actcache.py" > /tmp/rb10.log 2>&1
echo "build rc=$? $(date +%H:%M:%S)"
grep -m2 -E 'ACCEL_SELECT|error:' /tmp/rb10.log | cut -c1-100
strings "$B/software/bios/bios.bin" | grep -m1 -o 'ACCEL_OUTCHK.*' | cut -c1-60
bash /mnt/c/1/course-plan/run/sh/run_sim_cycle9.sh
echo "== pattern"
.venv/bin/python "$P/p3_pattern.py" 2>&1 | tail -8
echo "== buckets"
.venv/bin/python "$P/analyze_accel_log.py" /tmp/accel4.log 2>&1 | tail -12
echo "== cycle10 done $(date +%H:%M:%S)"
