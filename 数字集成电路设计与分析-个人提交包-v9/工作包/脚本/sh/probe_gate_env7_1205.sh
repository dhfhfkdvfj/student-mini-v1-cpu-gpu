#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== gpu gate power macro/model references"
grep -n -i "macro\|model\|LIB\|ROOT /" "$S/scripts/run_student_mini_gpu_gate_power.py" | head -50
echo "=== macro v widths"
for m in vortex_dp_80x64_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8; do echo "--$m"; sed -n '1,30p' "$S/grading/evidence/vortex-physical/macros/$m.v" | grep -E "input|output"; done
echo "=== gpu platform rtl head"
sed -n '1,80p' "$S/scripts/run_student_mini_gpu_platform_rtl.py"
echo "=== gpu platform rtl argparse"
grep -n "add_argument\|def main\|argparse" "$S/scripts/run_student_mini_gpu_platform_rtl.py" | head -40
echo "=== gpu-platform-rtl work top-level"
ls "$S/build/student-mini/gpu-platform-rtl/" | head
echo "=== one work listing"
W=$(ls -d "$S/build/student-mini/gpu-platform-rtl/"* | head -1); echo $W; ls "$W" | head -20
