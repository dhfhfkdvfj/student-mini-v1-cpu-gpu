#!/usr/bin/env bash
set -u
V=/mnt/d/open-soc-ai-labs-vortex
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== vortex top =="
ls "$V" | head -30
echo "== hw/rtl/Vortex.sv (if any) =="
ls -la "$V/hw/rtl/Vortex.sv" 2>/dev/null || echo none
echo "== rtlsim_shim =="
sed -n '1,80p' "$V/sim/rtlsim/rtlsim_shim.sv" 2>/dev/null | head -80
echo "== package: functional results candidates =="
find "$P" -maxdepth 4 -iname "*functional*" | head -20
echo "== package: json mentioning gpu functional =="
grep -rl '"platform": "gpu"' "$P" --include=*.json 2>/dev/null | head -10
echo "== package: openram models =="
find "$P" -iname "*.v" | xargs grep -l "module .*sram\|openram\|sky130_sram" 2>/dev/null | head -20
echo "== staged manifest refs =="
grep -rn "staged-openram-banked" "$P" --include=*.py 2>/dev/null | head -10
echo "== project-banked refs =="
grep -rn "project-banked" "$P" --include=*.py 2>/dev/null | head -10
