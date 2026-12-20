set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
G=/home/h18/sta-tmp/gate-env
W=$B/native-gpu-rtl/gate-openq-nt
LOG=$G/gate-openq-nt-clean-run.log
echo "== previous smoke speed: last GATETICK"
grep GATETICK $G/gate-diag1-mon.log | tail -1
rm -rf /home/h18/.cache/chipStar /home/h18/.cache/pocl 2>/dev/null
ls -l $W/native_nano
date +%s > $G/gate-openq-nt-clean-run.start
date -u > $G/gate-openq-nt-clean-run.start.txt
cd $W
timeout 14400 bash $G/gate-openq-nt-cmd.sh > $LOG 2>&1
rc=$?
echo "RUN_RC=$rc" > $G/gate-openq-nt-clean-run.rc
date -u > $G/gate-openq-nt-clean-run.end.txt
echo "RC=$rc"
tail -6 $LOG
grep -E 'STUDENT_NATIVE_TOKEN|PERF:|STUDENT_NATIVE_GPU_COMPLETE' $LOG | tail -20
