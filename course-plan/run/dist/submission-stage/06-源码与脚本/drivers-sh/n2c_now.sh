#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== tmp log (live GRT) =="
grep -aE 'Min routing layer|Total congestion|Min resource|Total wirelength|Final congestion' "$L/5_1_grt.tmp.log" 2>/dev/null | tail -5 | cut -c1-80
echo "== tail =="
tail -2 "$L/5_1_grt.tmp.log" 2>/dev/null | cut -c1-100
echo "== chain =="
grep -aE 'layer check|NOEFFECT|^--- ' /mnt/c/1/course-plan/run/logs/n2c_met2.log | tail -2
