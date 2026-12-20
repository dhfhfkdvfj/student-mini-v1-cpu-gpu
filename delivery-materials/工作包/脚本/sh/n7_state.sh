#!/bin/bash
date +%H:%M:%S
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
ls -l $L/5_2_route* 2>/dev/null | awk '{print $5, $6, $7, $8, $9}'
echo "-- completion lines:"
grep -hoE 'Completing [0-9]+% with [0-9]+ violations' $L/5_2_route*.log 2>/dev/null | tail -3
echo "-- procs:"
ps -eo pid,etime,rss,args | grep -E 'openroad|run_command' | grep -v grep | cut -c1-100
free -m | sed -n 2p
