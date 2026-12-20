#!/usr/bin/env bash
set -u
DST=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
echo "== kill stray verilator build processes"
pkill -f 'verilator_bin.*gate-rtl-w1nt' 2>/dev/null
pkill -f 'verilator/bin/verilator --build.*gate-rtl-w1nt' 2>/dev/null
pkill -f 'cc1plus.*gate-rtl-w1nt' 2>/dev/null
sleep 1
ps -eo pid,etime,pcpu,cmd | grep -E 'verilator|cc1plus' | grep -v grep | head -5
echo "== find makefiles with timing flag"
grep -rln 'timescale-override' "$DST" --include='Makefile' --include='*.mk' 2>/dev/null
echo "== patch all"
for f in $(grep -rln 'timescale-override' "$DST" --include='Makefile' --include='*.mk' 2>/dev/null); do
  echo "-- $f"
  sed -i 's/ --timing --timescale-override 1ns\/1ps / /; s#gate-rtl-w1/#gate-rtl-w1nt/#g; s/-MAKEFLAGS OPT_FAST=-O2 -MAKEFLAGS OPT_GLOBAL=-O2/-MAKEFLAGS OPT_FAST=-O3 -MAKEFLAGS OPT_GLOBAL=-O3/' "$f"
  grep -n 'timescale\|OPT_FAST' "$f" | head -3
done
echo "== check symlinks in vortex-build"
ls -ld "$DST/vortex-build/sim" "$DST/vortex-build/hw" "$DST/vortex-build/sw" 2>/dev/null
ls -l "$DST/vortex-build/sim/rtlsim/Makefile" "$DST/source/sim/rtlsim/Makefile" 2>/dev/null
echo "== any remaining gate-rtl-w1/ in source makefiles"
grep -rln 'gate-rtl-w1/gate-src' "$DST" --include='Makefile' --include='*.mk' 2>/dev/null | head
