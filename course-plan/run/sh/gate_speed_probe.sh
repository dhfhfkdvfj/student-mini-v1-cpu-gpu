#!/usr/bin/env bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== process"
ps -o pid,etime,time,pcpu,rss,cmd -C native_nano 2>/dev/null | head -5
echo "== log"
L=/home/h18/sta-tmp/gate-env/gate-openq-run3.log
ls -l "$L" 2>/dev/null
grep -c STUDENT_NATIVE_TOKEN "$L" 2>/dev/null
tail -c 300 "$L" 2>/dev/null
echo "== timing constructs in source tree"
grep -rnE '(^|[^A-Za-z0-9_])#[0-9]+' --include='*.sv' --include='*.v' \
  "$W/gate-rtl-w1/source/hw/rtl" "$W/gate-rtl-w1/source/sim/rtlsim" \
  "$W/gate-rtl-w1/gate-src" "$W/gate-rtl-w1/vortex-build/sim/rtlsim" 2>/dev/null | head -20
echo "== main.cpp timing bits"
M=$(ls "$W/gate-rtl-w1/source/sim/rtlsim/main.cpp" "$W/gate-rtl-w1/vortex-build/sim/rtlsim/main.cpp" 2>/dev/null | head -1)
echo "main=$M"
grep -nE 'timeInc|VerilatedContext|->eval|threads|final' "$M" 2>/dev/null | head -40
echo "== cpu count"
nproc
