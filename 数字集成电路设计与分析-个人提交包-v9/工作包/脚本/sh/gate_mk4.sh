#!/usr/bin/env bash
set -u
V=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1
echo "== config.mk"; cat "$V/vortex-build/config.mk" 2>/dev/null | head -30
echo "== ls gate-rtl-w1"; ls "$V"
echo "== source head"; ls "$V/source" 2>/dev/null | head
echo "== shim delays?"
F=$(find "$V" -maxdepth 5 -name 'rtlsim_shim.sv' 2>/dev/null | head -1); echo "F=$F"
grep -n '#[0-9]' "$F" 2>/dev/null | head -10
echo "== SRCS/timing lines in sim/rtlsim/Makefile 145-235"
sed -n '145,235p' "$V/vortex-build/sim/rtlsim/Makefile"
