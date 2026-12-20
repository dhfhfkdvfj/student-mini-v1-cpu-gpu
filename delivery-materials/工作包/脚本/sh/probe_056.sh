ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*/ 2>&1
echo ===
for d in /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/*/; do
  echo "$d"; ls "$d" | head -20; [ -f "$d/completion.json" ] && python3 -c "import json,sys; d=json.load(open('$d/completion.json')); print(' status',d.get('status'),'variant',d.get('variant'),'reason',str(d.get('reason'))[:150])" ; echo ---
done
echo ===gpu-results 056d
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d* 2>&1 | head
echo ===opt
grep -n "gpu_opt_compare\|gpu-opt\|gpu-opt" /mnt/c/1/course-plan/run/py/gpu_opt_compare.py | head -30
sed -n 1,80p /mnt/c/1/course-plan/run/py/gpu_opt_compare.py
