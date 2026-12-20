set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== grading evidence dirs"
ls -la $S/grading/evidence | head -40
echo "== search gatesim dirs"
find $S/grading/evidence -maxdepth 2 -iname "*gate*" -o -maxdepth 2 -iname "*sim*" | head -40
echo "== search netlist_sha"
grep -rl "1986b073" $S/grading $S/physical 2>/dev/null | head -20
echo "== 045ca physical-project modules"
grep -n "^module" $S/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/physical-project.v | head -10
echo "== search project-banked.v"
find /home/h18/course/student-mini-v1-cpu-gpu -name "project-banked.v" 2>/dev/null | head
