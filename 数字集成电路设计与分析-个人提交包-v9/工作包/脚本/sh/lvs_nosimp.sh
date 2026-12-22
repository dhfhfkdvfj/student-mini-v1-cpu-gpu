#!/bin/bash
set -e
cd /home/h18/orfs/flow
cp platforms/sky130hd/lvs/sky130hd_lvs.py /tmp/deck_nosimp.py
python3 - <<'PY'
p = "/tmp/deck_nosimp.py"
s = open(p).read()
s = s.replace("    netlist.simplify()\n    schematic.simplify()\n",
              "    # netlist.simplify()  # SKIPPED: purge_nets hangs on 20k-instance netlist\n    # schematic.simplify()\n")
open(p, "w").write(s)
print("patched:", "# netlist.simplify()" in s)
PY
rm -f /tmp/lvs_nosimp.lvsdb /tmp/lvs_nosimp.log
timeout 600 python3 -u util/klayout_lvs.py \
  --deck=/tmp/deck_nosimp.py \
  --in-gds=results/sky130hd/p3_actcache/base/6_final.gds \
  --cdl-file=objects/sky130hd/p3_actcache/base/6_final_concat.cdl \
  --top-cell=p3_dma_operator_actcache_pow2 \
  --report-file=/tmp/lvs_nosimp.lvsdb > /tmp/lvs_nosimp.log 2>&1 || true
echo "rc=$?"
grep -iE "match|error|Compare" /tmp/lvs_nosimp.log | tail -10
ls -l /tmp/lvs_nosimp.lvsdb 2>/dev/null
