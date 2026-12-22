free -m | head -3
echo "== count"; grep -c STUDENT_CPU /home/h18/sta-tmp/cpu-netlist-sim/run.log
echo "== tail"; tail -c 220 /home/h18/sta-tmp/cpu-netlist-sim/run.log; echo
echo "== scripts"; ls /mnt/c/1/course-plan/run/sh/ | grep -i -E 'cpu1000|l7b|l7c|arm'
echo "== logs"; ls /mnt/c/1/course-plan/run/logs/ | grep -i -E 'cpu1000|arm|wp5' | head -40
echo "== cpu1000 json"; ls -la /mnt/c/1/course-plan/run/*cpu1000* /mnt/c/1/course-plan/run/dist/*cpu* 2>/dev/null | head -20
echo "== sim_rom sizes"
find /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini -maxdepth 4 -name sim_rom.init -printf '%s %p\n' 2>/dev/null | head -20
