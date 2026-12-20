set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
B=$C/sources/build/student-mini
echo "== 045ca work dirs"
ls -la $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650 | head
echo "== find physical-top.sv in 045ca and c81c"
find $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650 -maxdepth 4 -name "physical-top.sv" 2>/dev/null
find $B/gpu-platform-rtl/c81c7f3f6d053fbadd578d9f78f6b81630af263f100be168ea87127ffa63ce04 -maxdepth 4 -name "physical-top.sv" 2>/dev/null
echo "== 045ca physical-top.sv"
P1=$B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/tests/student_mini/physical-top.sv
ls -la $P1 2>/dev/null
for f in $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/tests/student_mini/physical-top.sv $C/integration/student-mini/gpu_fault_physical_top.sv $C/sources/build/student-mini/gpu-timing-boundary/13ab94a2*/boundary/vortex_physical_top.sv; do echo "-- $f"; ls -la "$f" 2>/dev/null; done
echo "== linux find physical-top in whole build"
find $B -maxdepth 5 -name "physical-top.sv" 2>/dev/null | head
echo "== boundary file listing"
ls -la $B/gpu-timing-boundary/*/boundary 2>/dev/null | head -20
