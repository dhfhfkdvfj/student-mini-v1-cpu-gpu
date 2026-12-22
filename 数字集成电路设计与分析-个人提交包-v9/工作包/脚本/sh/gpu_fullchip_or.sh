set +e
D=/home/h18/sta-tmp/fullchip
cd $D
export STUDENT_MINI_LIBS="/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib $D/stubs/vortex_sram_stub.lib"
export STUDENT_MINI_TOP_V="$D/top/top.v"
export STUDENT_MINI_TOP_SPEF="$D/top/top.spef"
export STUDENT_MINI_SDC="$D/top/top.sdc"
export STUDENT_MINI_TOP="vortex_physical_top"
export STUDENT_MINI_REPORT="$D/fullchip_openroad.rpt"
export STUDENT_MINI_BLOCKS="vortex_physical_top_q0_inst $D/q0.v $D/q0.spef vortex_physical_top_q1_inst $D/q1.v $D/q1.spef vortex_physical_top_q2_inst $D/q2.v $D/q2.spef vortex_physical_top_q3_inst $D/q3.v $D/q3.spef"
cp /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_fullchip_sta.tcl $D/fullchip_run_or.tcl
/opt/or/bin/openroad -exit $D/fullchip_run_or.tcl > $D/fullchip_or.log 2>&1
rc=$?
echo "OR_RC=$rc"
grep -n -E "STUDENT_MINI_FULLCHIP|slack|tns" $D/fullchip_or.log | tail -20
wc -l $D/fullchip_or.log $D/fullchip_openroad.rpt
