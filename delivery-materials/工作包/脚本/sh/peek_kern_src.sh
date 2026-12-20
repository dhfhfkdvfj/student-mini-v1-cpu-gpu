cd /mnt/c/1/course-plan/run
tail -2 logs/nanogpu_rtl12.out
echo ===
grep -rln 'mini_native_generate\|gpu_round_even_u64\|student_mini_kernel' /home/h18/course/student-mini-v1-cpu-gpu/sources --include='*.cu' --include='*.inc' --include='*.h' --include='*.cuh' --include='*.hpp' --include='*.cc' 2>/dev/null | head -30
echo ===
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-timing-boundary /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-functional -maxdepth 3 -type f | head -40
echo ===DIFFSTAT
ls -la wp5-gpu/
ls -la signoff/gpu-opt-20261214/