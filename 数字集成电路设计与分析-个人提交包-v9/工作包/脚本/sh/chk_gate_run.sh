set +e
G=/home/h18/sta-tmp/gate-env
L=$G/gate-openq-nt-clean-run.log
date -u
echo "size=$(stat -c %s $L 2>/dev/null)"
echo "start=$(cat $G/gate-openq-nt-clean-run.start.txt 2>/dev/null) epoch=$(cat $G/gate-openq-nt-clean-run.start 2>/dev/null)"
ps -eo pid,etime,pcpu,rss,cmd | grep -E 'native_nano' | grep -v grep | head -5
echo "== head"
head -8 $L 2>/dev/null
echo "== tail"
tail -6 $L 2>/dev/null
echo "== counts"
grep -c 'STUDENT_NATIVE_TOKEN' $L 2>/dev/null
grep -c 'STUDENT_NATIVE_GPU_COMPLETE' $L 2>/dev/null
grep -c 'PERF:' $L 2>/dev/null
