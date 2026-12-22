set -e
D=/home/h18/sta-tmp/fullchip
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
STUB=$D/stubs/vortex_sram_stub.lib
export STUDENT_MINI_LIBS="$LIB $STUB"
export STUDENT_MINI_TOP_V=$D/top/top.v
export STUDENT_MINI_TOP_SPEF=$D/top/top.spef
export STUDENT_MINI_SDC=$D/top/top.sdc
export STUDENT_MINI_BLOCKS="vortex_physical_top_q0_inst $D/q0.v $D/q0.spef vortex_physical_top_q1_inst $D/q1.v $D/q1.spef vortex_physical_top_q2_inst $D/q2.v $D/q2.spef vortex_physical_top_q3_inst $D/q3.v $D/q3.spef"
export STUDENT_MINI_TOP=vortex_physical_top
export STUDENT_MINI_REPORT=$D/fullchip.rpt
/usr/bin/time -v /opt/or/bin/sta -exit -no_splash /mnt/c/1/student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_fullchip_sta.tcl > $D/fullchip.log 2>&1 || echo "STA_RC=$?"
echo "STA_DONE"
tail -40 $D/fullchip.log
