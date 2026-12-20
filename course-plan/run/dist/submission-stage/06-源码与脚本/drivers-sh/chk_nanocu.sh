set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
F=$B/native-gpu-rtl/gate-openq-nt/native_nano.cu
grep -n 'STUDENT_GPU_DEVICE_STATUS\|hipLaunchKernel\|STUDENT_NATIVE_TOKEN\|hipDeviceSynchronize\|for (unsigned\|for(unsigned'
$F | head -40
echo "== around status print"
grep -n 'STUDENT_GPU_DEVICE_STATUS' $F | head -3
echo "== tail of cu"
tail -70 $F
