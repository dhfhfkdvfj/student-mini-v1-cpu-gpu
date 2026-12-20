#!/bin/bash
pkill -f "klayout_lvs.py --deck=/tmp/deck_steps.py" 2>/dev/null
sleep 2
cd /home/h18/orfs/flow
rm -f /tmp/lvs_steps.log /tmp/6_lvs_steps.lvsdb
nohup timeout 1200 python3 -u util/klayout_lvs.py \
  --deck=/tmp/deck_steps.py \
  --in-gds=results/sky130hd/p3_actcache/base/6_final.gds \
  --cdl-file=objects/sky130hd/p3_actcache/base/6_final_concat.cdl \
  --top-cell=p3_dma_operator_actcache_pow2 \
  --report-file=/tmp/6_lvs_steps.lvsdb \
  > /tmp/lvs_steps.log 2>&1 &
echo "started pid $!"
sleep 90
echo "--- after 90s"
grep -E "STEP|Reading|Extract|compare|match|ERROR" /tmp/lvs_steps.log | tail -12
