set +e
G=/home/h18/sta-tmp/gate-env
L=$G/gate-diag1-mon.log
grep -c 'STUDENT_GPU_DEVICE_STATUS' $L
grep -n 'STUDENT_GPU_DEVICE_STATUS\|CP has not retired\|STUDENT_NATIVE' $L | head -20
grep -n 'STUDENT_GPU_DEVICE_STATUS\|CP has not retired\|STUDENT_NATIVE' $L | tail -5
echo "== full run"
grep -c 'STUDENT_GPU_DEVICE_STATUS' $G/gate-openq-nt-clean-run.log
ps -eo pid,etime,pcpu,rss,cmd | grep native_nano | grep -v grep | head -2
