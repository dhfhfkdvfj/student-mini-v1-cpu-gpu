#!/usr/bin/env bash
ps -eo pid,etime,pcpu,pmem,rss,args | grep '[o]penroad' | head -3
echo ---
head -c 600 /home/h18/orfs/flow/logs/sky130hd/sim/base/4_1_cts.tmp.log
echo
echo ---
grep -c . /home/h18/orfs/flow/logs/sky130hd/sim/base/4_1_cts.tmp.log
