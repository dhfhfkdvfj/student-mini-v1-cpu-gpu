cd /mnt/c/1/course-plan/run
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/vortex/student_mini.cu
ls -la $B 2>/dev/null
echo ===
diff <(sed 's/[[:space:]]*$//' $B 2>/dev/null) <(sed 's/[[:space:]]*$//' wp5-gpu/student_mini_opt.cu) | head -120
echo ===COUNT
diff $B wp5-gpu/student_mini_opt.cu 2>/dev/null | grep -c '^[<>]'
ls -la wp5-gpu/student_mini_opt.cu signoff/gpu-opt-20261214/*.cu /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu