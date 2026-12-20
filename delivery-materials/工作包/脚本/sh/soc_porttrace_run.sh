#!/bin/bash
# Run the LiteX SoC simulation with per-cycle port tracing until the 1000-test
# workload completes (or timeout), then stop it.
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
TRACE=/tmp/soc_porttrace.txt
LOG=/tmp/soc_trace_run.log
echo "[$(date +%H:%M:%S)] start trace run"
pkill -f 'obj_dir/Vsim' 2>/dev/null
sleep 1
cd "$G" || exit 1
SIM_PORT_TRACE="$TRACE" ./obj_dir/Vsim > "$LOG" 2>&1 &
sim=$!
t0=$(date +%s)
while kill -0 "$sim" 2>/dev/null; do
  sleep 15
  n=$(grep -c 'STUDENT_CPU ordinal' "$LOG" 2>/dev/null)
  now=$(date +%s)
  if [ "${n:-0}" -ge 1000 ] || [ $((now - t0)) -ge 2400 ]; then
    break
  fi
done
sleep 2
kill "$sim" 2>/dev/null
pkill -f 'obj_dir/Vsim' 2>/dev/null
sleep 2
echo "[$(date +%H:%M:%S)] stop after $(( $(date +%s) - t0 ))s ordinals=$(grep -c 'STUDENT_CPU ordinal' "$LOG" 2>/dev/null)"
ls -l "$TRACE" 2>/dev/null | awk '{print $5}'
grep -c 'STUDENT_CPU ordinal' "$LOG" 2>/dev/null
tail -2 "$TRACE" 2>/dev/null
