cd /home/h18/course/student-mini-v1-cpu-gpu/sources/tools/gatesim || exit 1
echo "== files =="
ls -l
echo "== saif support =="
grep -n 'saif\|SAIF' gatesim.cpp | head -20
echo "== readmemh =="
grep -c 'readmemh' gatesim.cpp
echo "== compiled binaries =="
find /home/h18/course/student-mini-v1-cpu-gpu/sources -maxdepth 5 -type f -perm -u+x -name 'gatesim*' 2>/dev/null | head -5
ls -l /home/h18/course/student-mini-v1-cpu-gpu/sources/build/*/gatesim 2>/dev/null | head
echo "== antenna log =="
wc -c /mnt/c/1/course-plan/run/logs/ant_sim.log
