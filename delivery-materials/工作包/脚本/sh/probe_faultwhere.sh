W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
ls $W/source/sim/rtlsim | head -30
echo === grep fault in source
grep -rln "fault" $W/source/sim/rtlsim $W/source/sw/runtime 2>/dev/null | head -20
echo === grep fault in platform sim
grep -rn "fault" $W/source/sim/rtlsim/physical-top.sv | head
echo === grep fault in fds
grep -rn "fault" $W/source/tests/rtl/*.sv $W/source/integration/student-mini/*.sv 2>/dev/null | head -20
echo === top adapter
sed -n 1,120p $W/source/sim/rtlsim/physical-top.sv
