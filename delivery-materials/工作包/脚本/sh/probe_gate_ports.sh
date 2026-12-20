set +e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
echo "== top netlist head"
zcat $P/top/6_final.v.gz | head -70
echo "== bridge files in gate work"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq-nt /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt -name "*bridge*" -o -name "*fault*bridge*" 2>/dev/null | head
echo "== bridge instantiation of dut"
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/gate-openq-nt
B=$(find $G -name "student_mini_gpu_fault_bridge.sv" | head -1)
echo "B=$B"
if [ -n "$B" ]; then sed -n '1,140p' "$B"; fi
echo "== SGP bridge in gate source"
B2=$(find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt -name "student_mini_gpu_fault_bridge.sv" | head -1)
echo "B2=$B2"
if [ -n "$B2" ]; then grep -n "vortex_physical_top" -A 45 "$B2" | head -80; fi
echo "== netlist cell masters distinct count"
for q in top q0 q1 q2 q3; do
  if [ "$q" = "top" ]; then F=$P/top/6_final.v.gz; else F=$P/vortex_physical_top_$q/6_final.v.gz; fi
  echo "-- $q"
  zcat $F | grep -oE '^ *sky130_fd_sc_hd__[A-Za-z0-9_]+' | sort | uniq -c | sort -rn | awk '$1>0' | wc -l
  zcat $F | grep -oE '^ *sky130_fd_sc_hd__[A-Za-z0-9_]+' | sed 's/^ *//' | sort -u | grep -E "dlclk|dlxtp|clkgat|icg|lat" | head
done
