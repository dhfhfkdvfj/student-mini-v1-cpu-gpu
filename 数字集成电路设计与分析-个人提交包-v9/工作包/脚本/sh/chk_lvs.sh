#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/p3_actcache/base
echo "--- 6_lvs.log (size/head/tail) ---"
stat -c '%s bytes  %y' "$L/6_lvs.log"
head -3 "$L/6_lvs.log" | cut -c1-120
tail -3 "$L/6_lvs.log" | cut -c1-120
echo "--- n4a.log tail 12 ---"
tail -12 /mnt/c/1/course-plan/run/logs/n4a.log | cut -c1-120
echo "--- serial log ---"
tail -4 /tmp/n4a_serial.log 2>/dev/null
echo "--- processes ---"
ps -ef | grep -E '[k]layout|[r]un_command|[s]erial.sh|[n]4a_block' | cut -c1-110
echo "--- lvsdb ---"
ls -l /home/h18/orfs/flow/results/sky130hd/p3_actcache/base/6_lvs.lvsdb 2>/dev/null
date +%H:%M
