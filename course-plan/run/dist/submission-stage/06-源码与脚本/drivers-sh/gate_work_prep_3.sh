#!/usr/bin/env bash
set -u
NEW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1
G=/home/h18/sta-tmp/gate-env
echo "== gate-src refs in Makefile"
grep -n "gate-src" "$NEW/vortex-build/sim/rtlsim/Makefile" | head
echo "== tail of VL_FLAGS block"
grep -n "VL_FLAGS" "$NEW/vortex-build/sim/rtlsim/Makefile" | tail -8
echo "== lint job"
ps -eo pid,etime,time,rss,comm | grep -E 'verilator' | head -3
wc -lc "$G/lint-gpu-gate.log"
tail -2 "$G/lint-gpu-gate.log"
echo "== mem"
free -m | head -2
