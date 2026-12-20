#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
L=$G/gate-openq-run3.log
date -u +%H:%M:%S
if [ -f "$L" ]; then ls -l "$L" | awk '{print "log bytes", $5}'; else echo "no log yet"; fi
echo "start: $(cat "$G/gate-openq-run3.start" 2>/dev/null)"
tail -c 400 "$L" 2>/dev/null | tr -d '\000' | tail -c 200 | tr '\n' ' '; echo
ps -eo pid,etime,time,rss,comm | awk 'NR==1 || /native_nano|verilator_bin|cc1plus|flock|make/' | head -12
free -m | sed -n '2p'
