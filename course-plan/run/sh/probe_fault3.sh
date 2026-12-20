grep -n "device_fault\|inject\|fault\|STUDENT_GPU_DEVICE_STATUS" /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py | head -40
echo ===
sed -n 150,280p /home/h18/course/student-mini-v1-cpu-gpu/sources/grading_tools/run_gpu_platform_rtl.py
echo === processor status
grep -n "STUDENT_GPU_DEVICE_STATUS\|0xFFF\|device_fault" /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/source/sim/rtlsim/processor.cpp | head -20
