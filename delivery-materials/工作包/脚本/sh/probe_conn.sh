set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== top part_command_adapter wires/instances"
grep -n "part_command_adapter" $G/gpu_top.v | head -40
echo "== top count part_command_adapter_dcr"
grep -o "part_command_adapter_dcr[a-zA-Z0-9_]*" $G/gpu_top.v | sort | uniq -c | head -40
echo "== q2 has command_adapter?"
grep -c "command_adapter" $G/gpu_q2.v
echo "== q2 port names containing dcr"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q2.v | grep -o "part_[a-zA-Z0-9_]*dcr[a-zA-Z0-9_]*" | sort | uniq -c | head -40
echo "== q0 port names containing part_"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q0.v | grep -o "part_[a-zA-Z0-9_]*" | wc -l
echo "== top instances q0..q3 connections to part_command_adapter (context)"
grep -n "part_command_adapter_dcr_req_addr_o\|part_command_adapter_dcr_req_valid_o\|part_command_adapter_start_o" $G/gpu_top.v | head -40
echo "== q0 kmu start / dcr_req_valid internal"
grep -n "command_adapter.start_o\|command_adapter.dcr_req_valid_o\|dcr_req_valid" $G/gpu_q0.v | head -20
echo "== q2 dcr_PC[0] instance"
grep -n "dcr_PC\[0\]" $G/gpu_q2.v | head
