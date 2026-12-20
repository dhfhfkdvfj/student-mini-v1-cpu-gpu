#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
W=$S/build/student-mini/gate-rtl-w1
F=$S/shared/rtl/vortex_banked_large_sram_wrappers.sv
echo "== wrappers head"
sed -n '1,80p' "$F"
echo "== wrappers delays"
grep -nE '(^|[^A-Za-z0-9_])#[0-9]+' "$F" | head -40
echo "== macro modules in wrappers"
grep -nE '^\s*module\s+' "$F" | head -40
echo "== does gate work have own wrappers?"
ls -l "$W/source/shared/rtl/vortex_banked_large_sram_wrappers.sv" 2>/dev/null
find "$W" -name '*sram_wrappers*' 2>/dev/null
echo "== model macros in generated code"
grep -c 'vortex_sp_32x256_w1' "$W/vortex-build/sw/runtime/librtlsim.so.obj_dir/Vrtlsim_shim___024root.h" 2>/dev/null
