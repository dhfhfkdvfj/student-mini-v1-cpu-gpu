set +e
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src
ls -la $D | head -20
echo "== a2111o_1 counts"
for f in $D/*.v; do echo "$f $(grep -c a2111o_1 $f)"; done
echo "== module a2111o in gate-src"
grep -rn "module sky130_fd_sc_hd__a2111o_1" $D | head
echo "== which sky130_cells files exist"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini -maxdepth 3 -name "sky130_cells*.v" -o -maxdepth 3 -name "sky130_cells.v" | head
echo "== in sim/rtlsim dir"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim | head -30
echo "== a2111o across course"
grep -rln "module sky130_fd_sc_hd__a2111o_1" /home/h18/course/student-mini-v1-cpu-gpu /home/h18/sta-tmp/gate-env 2>/dev/null | head
