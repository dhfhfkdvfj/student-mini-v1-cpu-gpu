#!/bin/bash
cd /home/h18/orfs/flow || exit 1
python3 /mnt/c/1/course-plan/run/py/build_fixed_deck.py || exit 1
rm -f /tmp/lvs_fixed.lvsdb /tmp/lvs_fixed.log
timeout 900 python3 -u util/klayout_lvs.py \
  --deck=/tmp/deck_fixed.py \
  --in-gds=results/sky130hd/p3_actcache/base/6_final.gds \
  --cdl-file=objects/sky130hd/p3_actcache/base/6_final_concat.cdl \
  --top-cell=p3_dma_operator_actcache_pow2 \
  --report-file=/tmp/lvs_fixed.lvsdb > /tmp/lvs_fixed.log 2>&1
rc=$?
echo "rc=$rc"
grep -iE "Dropped|Netlists match|Netlists don't match|ERROR|Total" /tmp/lvs_fixed.log | tail -12
ls -l /tmp/lvs_fixed.lvsdb 2>/dev/null
