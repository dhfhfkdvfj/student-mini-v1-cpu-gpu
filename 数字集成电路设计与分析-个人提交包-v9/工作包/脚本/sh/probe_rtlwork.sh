set -e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== gate-env scripts"
ls -la /home/h18/sta-tmp/gate-env/ | head -40
echo "== openq1"
ls -la $B/native-gpu-rtl/openq1 | head -30
echo "== openq1 vortex-build link"
ls -ld $B/native-gpu-rtl/openq1/vortex-build
echo "== openq1 makefile head"
head -40 $B/native-gpu-rtl/openq1/Makefile 2>/dev/null
echo "== openq1 cmd files"
ls /home/h18/sta-tmp/gate-env/*.sh 2>/dev/null | head
echo "== search rtl openq cmd"
grep -rl "openq1" /home/h18/sta-tmp/gate-env/ 2>/dev/null | head
