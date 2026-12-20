#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== newest logs =="
ls -lt --time-style=+%H:%M "$L" | head -8
echo "== N2 chain: GRT messages =="
grep -aE 'GRT-0020|GRT-0021|Total congestion|Min resource|set_routing_layers' /mnt/c/1/course-plan/run/logs/n2_met2.log | head -8 | cut -c1-110
echo "== N2 chain: step markers =="
grep -aE '^--- |DRT-0194|DRT-0076' /mnt/c/1/course-plan/run/logs/n2_met2.log | head -8 | cut -c1-110
echo "== if any grt tmp =="
ls -l --time-style=+%H:%M "$L"/5_1_grt* 2>/dev/null | cut -c1-95
