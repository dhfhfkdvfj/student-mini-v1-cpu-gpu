#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
printf '== GPU top netlist header\n'
zgrep -n -m1 '^module vortex_physical_top ' "$SRC/physical/gpu/top/6_final.v.gz" || true
zcat "$SRC/physical/gpu/top/6_final.v.gz" | head -60
printf '\n== q0 netlist header\n'
zcat "$SRC/physical/gpu/vortex_physical_top_q0/6_final.v.gz" | head -30
printf '\n== macro module definitions inside gpu netlist files\n'
for f in top vortex_physical_top_q0 vortex_physical_top_q1 vortex_physical_top_q2 vortex_physical_top_q3; do
  printf '%s: ' "$f"
  zgrep -c '^module vortex_sp_\|^module vortex_dp_' "$SRC/physical/gpu/$f/6_final.v.gz" || true
done
printf '\n== macro behavioural files in package\n'
ls -l "$SRC/grading/evidence/vortex-physical/macros/" 2>/dev/null || true
printf '\n== tests/rtl listing\n'
ls "$SRC/tests/rtl" | head -50
printf '\n== gpu-platform-rtl works\n'
ls -1 "$SRC/build/student-mini/gpu-platform-rtl" 2>/dev/null | head -20
W=$(ls -d "$SRC"/build/student-mini/gpu-platform-rtl/* | head -1)
printf 'W=%s\n' "$W"
ls -l "$W/vortex-build/sim/rtlsim" 2>/dev/null | head -30
printf '\n== rtlsim Makefile head\n'
head -120 "$W/vortex-build/sim/rtlsim/Makefile" 2>/dev/null | sed -n '1,120p'
printf '\n== Makefile VL_FLAGS lines\n'
grep -n 'VL_FLAGS\|physical' "$W/vortex-build/sim/rtlsim/Makefile" 2>/dev/null | head -40
printf '\n== runtime libs\n'
ls -l "$W/vortex-build/sw/runtime" 2>/dev/null | head -30
printf '\n== built platform work root\n'
ls -l "$W" 2>/dev/null | head -40
printf '\n== q0 macro list (unique)\n'
zcat "$SRC/physical/gpu/vortex_physical_top_q0/6_final.v.gz" | grep -oE '^\s*[A-Za-z0-9_]+ [A-Za-z0-9_\\\[\]\.]+ \(' | awk '{print $1}' | sort | uniq -c | sort -rn | head -20
