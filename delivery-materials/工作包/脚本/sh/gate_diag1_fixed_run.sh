set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
G=/home/h18/sta-tmp/gate-env
cd $B/gate-diag1
date -u > $G/gate-diag1-fixed-run.start
bash $G/gate-diag1-cmd.sh > $G/gate-diag1-fixed-run.log 2>&1
echo "DIAG1_FIXED_RC=$?" > $G/gate-diag1-fixed-run.rc
date -u >> $G/gate-diag1-fixed-run.rc
