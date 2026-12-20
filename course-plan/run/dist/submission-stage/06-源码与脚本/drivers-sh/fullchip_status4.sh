set +e
for d in /mnt/c/1/course-plan /mnt/c/1/student-mini-v1-cpu-gpu; do
 echo "== $d"
 ls -la $d/run/py 2>/dev/null | grep -Ei "gen_sram|fullchip_run|extract_full" 
 ls -la $d/run/sh 2>/dev/null | grep -Ei "gen_sram|fullchip_run|extract_full"
 ls -d $d/run 2>/dev/null
done
echo "== find recent files"
find /mnt/c/1/course-plan/run /mnt/c/1/student-mini-v1-cpu-gpu/run -newermt "2026-12-16 11:00" -type f 2>/dev/null | head -30
