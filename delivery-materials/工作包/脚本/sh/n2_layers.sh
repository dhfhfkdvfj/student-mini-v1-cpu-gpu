#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== grt log mtime =="
ls -l --time-style=+%H:%M "$L/5_1_grt.log"
echo "== congestion in grt log =="
grep -aE 'Total congestion|Min resource' "$L/5_1_grt.log" | tail -4
echo "== layer range evidence =="
grep -aiE 'min routing layer|set_routing_layers|met2-met5|met1-met5|Routing layer' "$L/5_1_grt.log" | head -6 | cut -c1-120
echo "== platform/design MIN_ROUTING_LAYER assignments =="
grep -rn 'MIN_ROUTING_LAYER' /home/h18/orfs/flow/platforms/sky130hd/config.mk /home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk 2>/dev/null | cut -c1-120
echo "== route tmp log first lines =="
head -3 "$L/5_2_route.tmp.log" 2>/dev/null | cut -c1-120
