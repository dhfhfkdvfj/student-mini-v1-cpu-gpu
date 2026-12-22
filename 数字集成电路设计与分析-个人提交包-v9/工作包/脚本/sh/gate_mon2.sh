set -u
G=/home/h18/sta-tmp/gate-env
L=$G/gate-openq-nt-clean-run.log
M=/mnt/c/1/course-plan/run/logs/gate_openq_clean_monitor.log
echo "monitor start $(date -u)" > $M
for i in $(seq 1 240); do
  if grep -q 'STUDENT_NATIVE_GPU_COMPLETE' $L 2>/dev/null; then
    echo "DONE token_lines=$(grep -c STUDENT_NATIVE_TOKEN $L) $(date -u)" >> $M
    grep -E 'STUDENT_NATIVE_GPU status|STUDENT_NATIVE_GPU_COMPLETE|PERF:' $L >> $M
    exit 0
  fi
  if ! pgrep -f 'native_nano.*22d75cbf' >/dev/null 2>&1; then
    echo "PROC_GONE size=$(stat -c %s $L 2>/dev/null) $(date -u)" >> $M
    tail -4 $L >> $M
    exit 0
  fi
  if [ $((i % 2)) -eq 0 ]; then
    echo "$(date -u) size=$(stat -c %s $L 2>/dev/null) tokens=$(grep -c STUDENT_NATIVE_TOKEN $L 2>/dev/null)" >> $M
  fi
  sleep 60
done
echo "MONITOR_TIMEOUT $(date -u)" >> $M
