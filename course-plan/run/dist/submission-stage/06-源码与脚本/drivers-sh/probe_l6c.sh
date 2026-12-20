cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "== tests/rtl =="
ls tests/rtl 2>/dev/null | head -20
echo "== grep WAIT/backpressure in source RTL (excluding build) =="
grep -rn 'WAIT\|wait_states\|BACKPRESSURE' --include=*.sv --include=*.v tests integration software 2>/dev/null | grep -v '/build/' | head -20
echo "== sim_top / soc top =="
grep -rln 'module sim_top\|module student_mini_soc\|module mini_soc' --include=*.sv --include=*.v tests integration 2>/dev/null | head -10
echo "== cpu1000-soc dir =="
ls build/student-mini/cpu1000-soc | head
