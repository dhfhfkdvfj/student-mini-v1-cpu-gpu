#!/usr/bin/env bash
set -u
NEW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1
echo "== Makefile 130-235"
sed -n '130,235p' "$NEW/vortex-build/sim/rtlsim/Makefile"
echo "== count sv in source/hw/rtl"
find "$NEW/source/hw/rtl" -name '*.sv' | wc -l
echo "== config RTL vars"
grep -n "RTL_SRCS\|SRCS\|RTL_DIRS\|RTL_INCLUDE\|VORTEX_HOME" "$NEW/vortex-build/config.mk" | head -30
