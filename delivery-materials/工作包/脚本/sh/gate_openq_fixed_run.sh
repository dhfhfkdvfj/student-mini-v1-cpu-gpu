set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
G=/home/h18/sta-tmp/gate-env
cd $B/gate-openq-fixed
date -u > $G/gate-openq-fixed-run.start
bash $G/gate-openq-fixed-cmd.sh > $G/gate-openq-fixed-run.log 2>&1
echo "OPENQ_FIXED_RC=$?" > $G/gate-openq-fixed-run.rc
date -u >> $G/gate-openq-fixed-run.rc
