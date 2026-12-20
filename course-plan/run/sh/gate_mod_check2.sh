#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
NEW=$SRC/build/student-mini/gate-rtl-w1
echo "== grep mem_data_adapter module defs"
grep -rnE '^[[:space:]]*module[[:space:]]+VX_mem_(data|bank)_adapter' "$NEW/source" "$NEW/old-rtl" "$SRC/shared" "$SRC/tests" 2>/dev/null | head
echo "== grep module name anywhere in source"
grep -rnE 'module[[:space:]]+VX_mem_data_adapter' "$NEW/source/hw/rtl" 2>/dev/null | head
echo "== rtlsim_shim 60-200"
sed -n '60,200p' "$NEW/source/sim/rtlsim/rtlsim_shim.sv"
echo "== old physical-project.v grep mem"
grep -n "mem_data_adapter\|mem_bank_adapter" "$NEW/old-rtl/physical-project.v" | head
echo "== includes in rtlsim_shim"
grep -n '`include\|import ' "$NEW/source/sim/rtlsim/rtlsim_shim.sv" | head
