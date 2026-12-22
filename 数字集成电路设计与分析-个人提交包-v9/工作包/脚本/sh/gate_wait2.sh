#!/usr/bin/env bash
# Wait for the non-timing gate-level open-question run to finish (up to 8 h).
LOG=/home/h18/sta-tmp/gate-env/gate-openq-nt-run.log
for i in $(seq 1 1440); do
  if grep -aq 'STUDENT_NATIVE_GPU_COMPLETE' "$LOG" 2>/dev/null; then echo GATE_COMPLETE; break; fi
  if ! pgrep -x native_nano >/dev/null 2>&1; then echo GATE_PROC_GONE; break; fi
  sleep 20
done
date -u
wc -c "$LOG"
grep -aoE 'STUDENT_NATIVE_[A-Z_]+[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$LOG" | tail -20
ps -eo pid,etime,pcpu,rss,comm | grep native_nano | head -2
