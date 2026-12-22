set -e
W=/home/h18/sta-tmp/cpu-netlist-sim
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
V="${CP_RUN:-/mnt/c/1/course-plan/run}/wp5-cpu"
cat "$W/wrapper.v"
echo "=== starting verilator ==="
verilator --cc --exe --build --timing -j 8 -O2 \
  --top-module cpu_boundary_replay -Wno-fatal \
  "$W/wrapper.v" "$W/memory_env.v" "$W/netlist_all.v" "$W/macro.v" \
  "$V/sky130_sim_cells.v" \
  "$S/build/vexriscv-profiles/VexRiscv_Full_4k.v" \
  "$S/shared/rtl/course_csr.sv" \
  "$S/shared/rtl/litex_wishbone_csr_bridge.sv" \
  "$S/shared/rtl/litex_descriptor_engine.sv" \
  "$S/shared/rtl/litex_native_dma_bridge.sv" \
  "$S/exercises/05-integration/05.01-ibex-accelerator/solution/rtl/accelerator_shell.sv" \
  "$S/shared/rtl/student_mini_native_dma_bridge.sv" \
  --Mdir "$W/obj_dir" -o cpu_sim "$W/main.cpp" > "$W/build.log" 2>&1
echo BUILD_RC=$?
ls -la "$W/obj_dir/cpu_sim" 2>/dev/null || true
