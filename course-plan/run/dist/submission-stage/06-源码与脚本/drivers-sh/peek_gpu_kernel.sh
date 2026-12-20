cd /mnt/c/1/course-plan/run
tail -6 logs/nanogpu_rtl12.out
echo ===
python3 py/peek_nano_cyc.py 2>/dev/null | head -3
echo ===GPUOPT
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/ 2>/dev/null
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt -maxdepth 3 -name '*.cu' -o -maxdepth 3 -name 'manifest.json' 2>/dev/null | head
echo ===DIFF
ls /mnt/c/1/course-plan/run/wp4-gpu* /mnt/c/1/course-plan/run/wp*opt* 2>/dev/null | head -30