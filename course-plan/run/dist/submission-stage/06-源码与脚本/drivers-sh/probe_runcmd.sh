set -e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
find $B -maxdepth 4 -name 'run-command.sh' 2>/dev/null | head -20
echo "== gate-rtl-w1/run-command.sh"
head -c 1500 $B/gate-rtl-w1/run-command.sh; echo
echo "== openq1 run scripts"
ls -la $B/native-gpu-rtl/openq1/*.sh 2>/dev/null || true
ls -la $B/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/ | head -20
