set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== bridge file"
cat $C/sources/tests/rtl/student_mini_gpu_fault_bridge.sv
echo "== q0 module header"
zcat $C/physical/gpu/vortex_physical_top_q0/6_final.v.gz | sed -n '1,30p'
echo "== top netlist host_cmd connection sample"
zcat $C/physical/gpu/top/6_final.v.gz | grep -n "host_cmd\|host_rsp\|rst_ni\|clk_i" | head -40
