cd /mnt/c/1/course-plan/run
find /home/h18/course/student-mini-v1-cpu-gpu/sources -maxdepth 4 -name 'student_mini*.cu' -o -maxdepth 4 -name 'student_mini*.cuh' | head -20
echo ===
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/vortex/ 2>/dev/null
echo ===
grep -rln 'gpu_kernel\|platform_full' /home/h18/course/student-mini-v1-cpu-gpu/sources/integration/vortex/* 2>/dev/null | head
echo ===
head -30 /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu
echo ===
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/ | head -30