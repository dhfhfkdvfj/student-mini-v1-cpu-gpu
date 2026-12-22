#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
L=$G/gate-openq-run3.log
echo "now $(date -u +%H:%M:%S)  log_bytes=$(stat -c%s "$L" 2>/dev/null)"
echo "tokens: $(grep -c 'STUDENT_NATIVE_TOKEN' "$L" 2>/dev/null || echo 0)  complete: $(grep -c STUDENT_NATIVE_GPU_COMPLETE "$L" 2>/dev/null || echo 0)  perf: $(grep -c 'PERF: instrs' "$L" 2>/dev/null || echo 0)"
ps -eo pid,etime,time,rss,comm | awk 'NR==1 || /native_nano/' | head -3
echo "-- tail"
tail -c 1200 "$L" 2>/dev/null
