set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo "== KMU dcr addr defines (repo-wide)"
grep -rn "define VX_DCR_KMU_STARTUP_ADDR0\|VX_DCR_KMU_STARTUP_ADDR0 *=" $R/source 2>/dev/null | head -10
grep -rn "KMU_STARTUP_ADDR0" $R/source/sw/common $R/source/hw 2>/dev/null | grep -v "queue.cpp\|legacy_runtime\|trace_pkg\|raster" | head -20
echo "== adapter"
ls -l /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini/ 2>/dev/null | head -40
echo "== adapter source"
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/student-mini/gpu_status_command_adapter.sv 2>/dev/null || true
echo "== host cmd in processor.cpp"
grep -n "host_cmd\|host_rsp\|dcr_write\|dcr_read" /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp | head -40
