#!/bin/bash
sed 's/^    netlist\.simplify()$/    pass  # netlist.simplify() skipped/' /tmp/deck_steps.py > /tmp/deck_nosimplify.py
grep -n "netlist.simplify\|pass  #" /tmp/deck_nosimplify.py | head -3
cd /home/h18/orfs/flow
rm -f /tmp/lvs_nosimplify.log
nohup timeout 1800 python3 -u util/klayout_lvs.py \
  --deck=/tmp/deck_nosimplify.py \
  --in-gds=results/sky130hd/p3_actcache/base/6_final.gds \
  --cdl-file=objects/sky130hd/p3_actcache/base/6_final_concat.cdl \
  --top-cell=p3_dma_operator_actcache_pow2 \
  --report-file=/tmp/6_lvs_nosimplify.lvsdb \
  > /tmp/lvs_nosimplify.log 2>&1 &
echo "started $!"
