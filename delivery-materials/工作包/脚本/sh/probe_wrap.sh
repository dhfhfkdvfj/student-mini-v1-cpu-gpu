set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=$S/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/physical-top.sv
echo "== wrapper"; cat -n $R
echo "===== adapter"; cat -n $S/integration/student-mini/gpu_status_command_adapter.sv
