set -e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== rtl build root"
RT=$W/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
ls $RT/vortex-build/sim/rtlsim
echo "== Makefile file list"
grep -nE "VX_SRC|PROJECT|rtlsim_shim|fault_bridge|protocol_bridge|gpu_top|physical" $RT/vortex-build/sim/rtlsim/Makefile | head -60
echo "== find shims"
find $RT/vortex-build/sim $RT/vortex-build/source -maxdepth 3 -name "*shim*" 2>/dev/null | head -20
echo "== openq1 dir"
ls -la $W/native-gpu-rtl/openq1/ | head
echo "== openq1 Makefile"
grep -nE "rtlsim_shim|fault_bridge|protocol_bridge|physical|gpu_top|PROJECT" $W/native-gpu-rtl/openq1/Makefile 2>/dev/null | head -40
