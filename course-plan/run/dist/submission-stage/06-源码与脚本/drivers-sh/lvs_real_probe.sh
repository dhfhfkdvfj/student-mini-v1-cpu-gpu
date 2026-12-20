#!/bin/bash
cd /home/h18/orfs/flow || exit 1
export PYTHONFAULTHANDLER=1
rm -f /tmp/real_lvs.log /tmp/real_lvs.lvsdb
nohup python3 -u util/klayout_lvs.py \
  --deck=platforms/sky130hd/lvs/sky130hd_lvs.py \
  --in-gds=results/sky130hd/p3_actcache/base/6_final.gds \
  --cdl-file=objects/sky130hd/p3_actcache/base/6_final_concat.cdl \
  --top-cell=p3_dma_operator_actcache_pow2 \
  --report-file=/tmp/real_lvs.lvsdb > /tmp/real_lvs.log 2>&1 &
echo "pid=$!"
sleep "${1:-180}"
echo "--- tail after ${1:-180}s ---"
tail -5 /tmp/real_lvs.log
pgrep -f "klayout_lvs.py --deck=platforms" | head -3
