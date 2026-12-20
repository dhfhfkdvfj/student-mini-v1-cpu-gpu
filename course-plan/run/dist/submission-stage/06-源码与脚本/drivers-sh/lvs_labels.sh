#!/bin/bash
cd /home/h18/orfs/flow || exit 1
python3 - <<'PY'
import re

src = open("/tmp/deck_nosimp.py").read()
out = re.sub(r"(\w+TXT)\s*=\s*deck\.input\(", r"\1 = deck.labels(", src)
open("/tmp/deck_labels.py", "w").write(out)
print("replaced:", out.count("= deck.labels("))
PY
rm -f /tmp/lvs_labels.lvsdb /tmp/lvs_labels.log
timeout 900 python3 -u util/klayout_lvs.py \
  --deck=/tmp/deck_labels.py \
  --in-gds=results/sky130hd/p3_actcache/base/6_final.gds \
  --cdl-file=objects/sky130hd/p3_actcache/base/6_final_concat.cdl \
  --top-cell=p3_dma_operator_actcache_pow2 \
  --report-file=/tmp/lvs_labels.lvsdb > /tmp/lvs_labels.log 2>&1 || true
echo "rc=$?"
grep -iE "match|ERROR|Comparing|Netlists" /tmp/lvs_labels.log | tail -6
