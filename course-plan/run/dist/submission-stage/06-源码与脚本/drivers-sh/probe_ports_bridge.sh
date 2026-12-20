set -e
C=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=/home/h18/sta-tmp/gate-env/gate-src
R=/home/h18/sta-tmp/gate-env
echo "=== RTL physical-top.sv wrapper (from RTL build sources?)"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl -name 'physical-top.sv' -o -name 'physical-project.v' 2>/dev/null | head
echo "=== bridge module ports in package"
sed -n '1,80p' $C/tests/rtl/student_mini_gpu_fault_bridge.sv
echo "=== gate top module header"
sed -n '1,60p' $G/gpu_top.v
echo "=== RTL wrapper candidates in course integration"
find $C/integration /home/h18/course/student-mini-v1-cpu-gpu/sources/shared -name '*physical*top*' 2>/dev/null | head
