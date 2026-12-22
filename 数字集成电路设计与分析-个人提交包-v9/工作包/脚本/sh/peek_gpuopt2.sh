cd /mnt/c/1/course-plan/run
find . -maxdepth 3 -name 'student_mini*.cu' 2>/dev/null | head -20
echo ===
ls wp* 2>/dev/null | head -40
echo ===
grep -rln 'gpu_opt' py 2>/dev/null | head -20
echo ===
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/manifest.json 2>/dev/null | head -40
echo ===LOG
ls logs | grep -i 'gpu.*opt\|opt.*gpu' | head -20