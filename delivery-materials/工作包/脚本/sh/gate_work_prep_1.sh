#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
printf '== lint job state\n'
ps -eo pid,etime,rss,comm,args | grep -E '[v]erilator' | head -5
wc -lc "$G/lint-gpu-gate.log" 2>/dev/null
tail -5 "$G/lint-gpu-gate.log" 2>/dev/null
printf '\n== warnings histogram\n'
grep -oE '^%Warning-[A-Z0-9_]+' "$G/lint-gpu-gate.log" 2>/dev/null | sort | uniq -c | sort -rn | head -20
printf '\n== errors\n'
grep -cE '^%Error' "$G/lint-gpu-gate.log" 2>/dev/null || true
grep -E '^%Error' "$G/lint-gpu-gate.log" 2>/dev/null | head -10
free -m | head -3
