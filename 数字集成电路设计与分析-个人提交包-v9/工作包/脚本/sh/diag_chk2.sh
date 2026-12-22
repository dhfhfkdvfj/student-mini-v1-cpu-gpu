#!/usr/bin/env bash
G=/home/h18/sta-tmp/gate-env
date -u
echo '== diag build tail'
tail -3 "$G/build-gate-diag.log" | cut -c1-240
echo '== diag build pids'
pgrep -af 'verilator_bin|cc1plus' | cut -c1-160 | head -5
echo '== runs'
for f in gate-openq-nt-run.log gate-first-nt-run.log; do
  printf '%s size=%s mtime=%s\n' "$f" "$(stat -c %s "$G/$f")" "$(stat -c %y "$G/$f")"
  grep -aoE 'STUDENT_NATIVE_(TOKEN|GPU_COMPLETE)[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$G/$f" | tail -2
done
ps -o pid,etime,pcpu,rss -p 3640,6213 2>/dev/null
wc -l "$G/build-gate-diag.log"
