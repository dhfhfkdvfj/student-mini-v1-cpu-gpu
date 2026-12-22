set +e
E=/home/h18/sta-tmp/gate-env
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== bridge"
cat $E/../..//home/h18/course/student-mini-v1-cpu-gpu/sources/tests/rtl/student_mini_gpu_fault_bridge.sv 2>/dev/null | head -120
echo "== find adapter in course"
find /home/h18/course/student-mini-v1-cpu-gpu/sources -name "gpu_status_command_adapter.sv" 2>/dev/null
echo "== gate diag log"
cat $E/gate-diag4-run.log
