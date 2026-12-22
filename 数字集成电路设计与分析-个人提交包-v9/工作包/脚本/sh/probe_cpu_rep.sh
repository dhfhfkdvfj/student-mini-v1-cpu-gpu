#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
for f in student_mini_cpu_independent_memory.py student_mini_cpu_replay_sources.py run_student_mini_cpu_dfi_replay.py; do
  echo "======== $f"
  wc -l "$S/scripts/$f"
  sed -n '1,140p' "$S/scripts/$f"
done
echo "======== sim.v modules"
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware
grep -n '^module' "$G/sim.v" | head
echo "== SDRAM/dfi occurrences"
grep -n -E 'SDRAMPHYModel|LiteDRAM|module sim|dfi_p0' "$G/sim.v" | head -20
