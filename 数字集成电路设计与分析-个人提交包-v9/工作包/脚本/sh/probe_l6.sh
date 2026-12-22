cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
echo "== WAIT knobs in RTL/integration =="
grep -rn 'WAIT' --include=*.sv --include=*.v --include=*.c --include=*.h --include=*.mk --include=Makefile . 2>/dev/null | grep -iv 'wait_' | head -20
echo "== sessions/question harness =="
ls scripts | head -20
echo "== cpu1000 driver =="
sed -n '1,25p' /mnt/c/1/course-plan/run/sh/l7b3_cpu1000.sh 2>/dev/null
