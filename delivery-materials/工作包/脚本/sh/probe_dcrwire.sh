set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== top netlist module header"
zcat $C/physical/gpu/top/6_final.v.gz | sed -n '1,30p'
echo "== top lines 7150-7162"
zcat $C/physical/gpu/top/6_final.v.gz | sed -n '7150,7162p'
echo "== RTL wrapper (045ca physical-top.sv) header"
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93407d5a4d2f3f1b3d2f2b56f0e33e1f2b7f8dfb7dcef0a8a3a7c8c3d1234
ls $C/sources/build/student-mini/gpu-platform-rtl | head
echo "== bridge inst of vortex_physical_top"
grep -n "vortex_physical_top" -A 40 $C/sources/tests/rtl/student_mini_gpu_fault_bridge.sv | head -70
echo "== q0 command_adapter nets count"
zcat $C/physical/gpu/vortex_physical_top_q0/6_final.v.gz | grep -c "command_adapter"
zcat $C/physical/gpu/vortex_physical_top_q0/6_final.v.gz | grep -m 3 "command_adapter.dcr_req_valid"
echo "== q0 dcr_req wires sample"
zcat $C/physical/gpu/vortex_physical_top_q0/6_final.v.gz | grep -m 6 "dcr_req_"
echo "== top host_cmd_ready_o occurrences"
zcat $C/physical/gpu/top/6_final.v.gz | grep -c "host_cmd_ready_o"
zcat $C/physical/gpu/top/6_final.v.gz | grep -m 4 "host_cmd_ready_o"
