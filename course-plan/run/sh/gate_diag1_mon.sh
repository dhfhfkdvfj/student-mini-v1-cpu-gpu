set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
G=/home/h18/sta-tmp/gate-env
cd $B/gate-diag1
timeout 60 bash $G/gate-diag1-cmd.sh > $G/gate-diag1-mon.log 2>&1
echo "SMOKE_RC=$?"
echo "== DBGQ/DBG2 lines"
grep -E 'DBGQ|DBG2' $G/gate-diag1-mon.log | head -80
echo "== DCRW/RUN/MEM"
grep -E 'DCRW|RUN |FIRST_MEMREQ|MEM ' $G/gate-diag1-mon.log | head -20
echo "== tail"
tail -4 $G/gate-diag1-mon.log
