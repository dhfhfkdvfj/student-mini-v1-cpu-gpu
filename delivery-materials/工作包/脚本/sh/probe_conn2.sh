set +e
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
echo "== q2 command_adapter lines"
grep -n "command_adapter" $G/gpu_q2.v | head -20
echo "== q2 dcr_PC bits present"
grep -o "kmu\.dcr_PC\[[0-9]*\]" $G/gpu_q2.v | sort -u | head -40
echo "== q2 dcr_PC[0..31] count"
grep -o "core\.kmu\.dcr_PC\[[0-9]*\]" $G/gpu_q2.v | sort -u | wc -l
echo "== q0 dcr_PC bits"
grep -o "core\.kmu\.dcr_PC\[[0-9]*\]" $G/gpu_q0.v | sort -u | head -40
echo "== q2 port lines with part_command_adapter"
awk '/^module /{p=1} p{print} /\);/{if(p) exit}' $G/gpu_q2.v | grep -n "part_command_adapter" | head -20
echo "== top q0 instance header lines (start)"
grep -n "vortex_physical_top_q0 vortex_physical_top_q0_inst" $G/gpu_top.v
echo "== q2 kmu wires list sample names"
grep -n "core\.kmu\." $G/gpu_q2.v | head -30
