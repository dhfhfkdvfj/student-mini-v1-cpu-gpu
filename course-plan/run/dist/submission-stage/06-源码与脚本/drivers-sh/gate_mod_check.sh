#!/usr/bin/env bash
set -u
SRC=/home/h18/course/student-mini-v1-cpu-gpu/sources
NEW=$SRC/build/student-mini/gate-rtl-w1
OLD=$NEW/old-rtl
echo "== module names in old physical-project.v (first 40)"
grep -nE '^[[:space:]]*module[[:space:]]' "$OLD/physical-project.v" | head -40
echo "count: $(grep -cE '^[[:space:]]*module[[:space:]]' "$OLD/physical-project.v")"
echo "== module names in old physical-top.sv"
grep -nE '^[[:space:]]*module[[:space:]]' "$OLD/physical-top.sv" | head
echo "== module names in gpu_top.v/q*.v/sky130"
grep -hE '^[[:space:]]*module[[:space:]]' "$NEW/gate-src/gpu_top.v" "$NEW/gate-src/gpu_q0.v" "$NEW/gate-src/gpu_q1.v" "$NEW/gate-src/gpu_q2.v" "$NEW/gate-src/gpu_q3.v" "$NEW/gate-src/sky130_cells.v" | head -20
echo "== module names in rtlsim_shim/bridge/adapters"
grep -hE '^[[:space:]]*module[[:space:]]' "$NEW/source/sim/rtlsim/rtlsim_shim.sv" "$SRC/integration/student-mini/gpu_status_command_adapter.sv" "$SRC/integration/student-mini/gpu_fault_memory_adapter.sv" "$SRC/tests/rtl/student_mini_gpu_fault_bridge.sv" "$SRC/shared/rtl/vortex_banked_large_sram_wrappers.sv" 2>/dev/null
echo "== instances in rtlsim_shim.sv (VX_ prefixed etc)"
grep -nE '^[[:space:]]*(VX_|student_mini_|vortex_)[A-Za-z0-9_]+[[:space:]]+(#|[a-zA-Z_])' "$NEW/source/sim/rtlsim/rtlsim_shim.sv" | head -20
echo "== check physical-project.v defines VX_mem_data_adapter?"
grep -nE '^[[:space:]]*module[[:space:]]+(VX_mem_data_adapter|VX_mem_bank_adapter|VX_mem_rcu_adapter|VX_mem_hierarchy|VX_mem_arb)\b' "$OLD/physical-project.v" | head
