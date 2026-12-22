set -e
RT=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim
echo "== rtlsim dir"
ls -l $RT
echo "== physical-top.sv"
head -80 $RT/physical-top.sv
echo "== physical-project.v head"
head -60 $RT/physical-project.v
echo "== sizes"
wc -l $RT/physical-project.v $RT/physical-top.sv
echo "== macro rtl sp1024"
head -60 $RT/vortex_sp_32x1024_w4.v
echo "== wc"
wc -l $RT/vortex_*.v
echo "== shim in source"
ls -l $RT/../rtlsim/../../../../../../integration 2>/dev/null | head -2
grep -n "student_mini_gpu_fault_bridge\|physical-top\|Vrtlsim_mem\|module rtlsim_shim" $RT/rtlsim_shim.sv | head -20 || true
ls $RT | grep -i shim || true
