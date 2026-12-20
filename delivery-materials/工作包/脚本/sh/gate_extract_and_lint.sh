#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
S=$C/sources
T=/mnt/d/open-soc-ai-labs-vortex-tools
G=/home/h18/sta-tmp/gate-env
GS=$G/gate-src
mkdir -p "$GS"
zcat "$C/physical/gpu/top/6_final.v.gz" > "$GS/gpu_top.v"
for q in 0 1 2 3; do
  zcat "$C/physical/gpu/vortex_physical_top_q$q/6_final.v.gz" > "$GS/gpu_q$q.v"
done
cp "$G/sky130/sky130_cells_gpu.v" "$GS/sky130_cells.v"
cp "$S/grading/evidence/vortex-physical/macros/"*.v "$GS/"
ls -l "$GS"
printf '\n== macro instance sample in q0\n'
grep -m3 -n 'vortex_sp_64x128_w8' "$GS/gpu_q0.v" | cut -c1-300
printf '\n== top instantiations of quadrants\n'
grep -n 'vortex_physical_top_q' "$GS/gpu_top.v" | head -8
printf '\n== macro param override sample\n'
grep -m3 -n 'vortex_sp_64x128_w8 *#' "$GS/gpu_q0.v" || echo no-params
printf '\n== verilator version\n'
"$T/verilator/bin/verilator" --version
printf '\n== lint run\n'
cd "$GS"
"$T/verilator/bin/verilator" --lint-only --timing --timescale-override 1ns/1ps -Wno-fatal \
  --top-module student_mini_gpu_fault_bridge \
  "$S/tests/rtl/student_mini_gpu_fault_bridge.sv" \
  "$S/integration/student-mini/gpu_status_command_adapter.sv" \
  "$S/integration/student-mini/gpu_fault_memory_adapter.sv" \
  "$GS/gpu_top.v" "$GS/gpu_q0.v" "$GS/gpu_q1.v" "$GS/gpu_q2.v" "$GS/gpu_q3.v" \
  "$GS/sky130_cells.v" "$GS/vortex_dp_80x64_w4.v" "$GS/vortex_sp_32x1024_w4.v" \
  "$GS/vortex_sp_32x256_w1.v" "$GS/vortex_sp_64x128_w8.v" \
  > "$G/lint-gpu-gate.log" 2>&1
rc=$?
printf 'lint rc=%s\n' "$rc"
tail -40 "$G/lint-gpu-gate.log"
