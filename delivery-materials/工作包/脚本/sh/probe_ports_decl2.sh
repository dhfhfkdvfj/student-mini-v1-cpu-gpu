set +e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/physical-top.sv
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/gate-src/gpu_top.v
A=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/a4e8c0f1f15d151e8ba61245900f1a5fe1318eb1f621e6106edfdb0943609595/source/sim/rtlsim/physical-top.sv
echo "== RTL wrapper (045ca) ports"; grep -nE "^[[:space:]]*(input|output|inout)" $R
echo "== RTL wrapper (activity a4e8) ports"; grep -nE "^[[:space:]]*(input|output|inout)" $A | head -40
echo "== netlist decls"; grep -nE "input|output|inout" $G | head -40
echo "== RTL vs activity diff"; diff $R $A | head -20
