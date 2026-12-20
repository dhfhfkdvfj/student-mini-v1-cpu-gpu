cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware || exit 1
echo "== modules in sim.v =="
grep -n '^module ' sim.v | head -20
echo "== readmemh sites =="
grep -n 'readmemh' sim.v | head -10
echo "== memory slave state machine =="
grep -n 'ack\b' sim.v | head -10
echo "== ant log =="
tail -4 /mnt/c/1/course-plan/run/logs/ant_sim.log 2>/dev/null || echo "no log yet"
wc -c /mnt/c/1/course-plan/run/logs/ant_sim.log 2>/dev/null
