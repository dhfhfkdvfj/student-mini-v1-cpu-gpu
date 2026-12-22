set -e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=$B/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
GS=$B/build/student-mini/gate-rtl-w1nt/gate-src
echo "== gpu_top.v ports"
awk '/^module vortex_physical_top/,/\);/' $GS/gpu_top.v | head -80
echo "== RTL physical-top.sv"
cat $R/source/sim/rtlsim/physical-top.sv
echo "== memory adapter"
cat $B/integration/student-mini/gpu_fault_memory_adapter.sv | head -160
echo "== STARTUP_ADDR refs"
grep -rn "STARTUP_ADDR\|startup_addr\|STARTUP" $R/source/hw/rtl/VX_define.vh $R/source/hw/rtl/core/VX_fetch.sv $R/source/hw/rtl/VX_core.sv $R/source/hw/rtl/core/VX_pipeline.sv 2>/dev/null | head -40
