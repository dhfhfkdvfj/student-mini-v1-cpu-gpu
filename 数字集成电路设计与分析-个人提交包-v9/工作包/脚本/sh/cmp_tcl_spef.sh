set +e
D=/home/h18/sta-tmp/fullchip
S=/mnt/c/1/course-plan
echo "== shipped tcl"
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_fullchip_sta.tcl
echo "== our tcl"
cat $S/run/sta_fullchip.tcl
echo "== q2 output2175 device line"
grep -n -A3 "output2175 (" $D/q2.v | head -10
echo "== top net around q2/q0 connections? search top.v for output2175"
grep -n "output2175" $D/top.v | head
echo "== top.v sample first 40 instance lines"
grep -nE "^\s*(sky130|vortex_physical_top_q|\w+_inst)" $D/top.v | head -20
echo "== sample D_NET in q2.spef"
head -40 $D/q2.spef
