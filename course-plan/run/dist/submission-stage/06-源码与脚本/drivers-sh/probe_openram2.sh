set -e
C=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== fullchip sta runner"
sed -n '1,200p' $C/sources/scripts/run_student_mini_gpu_fullchip_sta.py
echo "== libs search in course"
find /home/h18/course/student-mini-v1-cpu-gpu -name "*.lib" -printf "%s %p\n" 2>/dev/null | head -30
echo "== libs search in orfs flow"
find /home/h18/orfs/flow -iname "*vortex_sp*" -o -iname "*vortex_dp*" 2>/dev/null | head -20
echo "== openram build dirs"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram -maxdepth 3 -type d 2>/dev/null | head -20
echo "== openram artifacts"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build -maxdepth 4 -iname "*openram*" -printf "%s %p\n" 2>/dev/null | head -20
echo "== cpu inputs"
cat /mnt/c/1/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json 2>/dev/null | head -80
echo "== cpu config"
cat /mnt/c/1/student-mini-v1-cpu-gpu/physical/cpu/top/config/config.mk 2>/dev/null | head -80
