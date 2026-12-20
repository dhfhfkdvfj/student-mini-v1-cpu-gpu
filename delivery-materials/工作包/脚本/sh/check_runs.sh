#!/usr/bin/env bash
G=/home/h18/sta-tmp/gate-env
date -u
for f in gate-openq-nt-run.log gate-first-nt-run.log; do
  printf '%s size=%s mtime=%s\n' "$f" "$(stat -c %s "$G/$f")" "$(stat -c %y "$G/$f")"
  grep -aoE 'STUDENT_NATIVE_(TOKEN|GPU_COMPLETE)[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$G/$f" | tail -3
done
ps -o pid,etime,time,pcpu,rss,cmd -p 3640,6213 2>/dev/null
pgrep -af native_nano | head -5
