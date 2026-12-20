#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
printf '== lint log tail\n'
tail -30 "$G/lint-gpu-gate.log" 2>/dev/null
printf '\n== lint log head\n'
head -15 "$G/lint-gpu-gate.log" 2>/dev/null
printf '\n== lint log size/lines\n'
wc -lc "$G/lint-gpu-gate.log" 2>/dev/null
printf '\n== verilator processes\n'
ps -eo pid,etime,rss,comm,args | grep -E '[v]erilator' | head -10
printf '\n== library.log head\n'
head -25 "$W/library.log"
printf '\n== library.log tail\n'
tail -15 "$W/library.log"
printf '\n== library.log sizes\n'
wc -lc "$W/library.log"
printf '\n== mem\n'
free -m | head -3
