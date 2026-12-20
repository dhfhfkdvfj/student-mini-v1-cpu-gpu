set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
G=/home/h18/sta-tmp/gate-env
cd $B/gate-diag1
timeout 45 bash $G/gate-diag1-cmd.sh > $G/gate-diag1-smoke.log 2>&1
echo "SMOKE_RC=$?"
echo "== warning/tail"
tail -12 $G/gate-diag1-smoke.log
echo "== DCRW/RUN/MEM counts"
grep -c "DCRW" $G/gate-diag1-smoke.log
grep -n "RUN \|FIRST_MEMREQ\|MEM " $G/gate-diag1-smoke.log | head -12
