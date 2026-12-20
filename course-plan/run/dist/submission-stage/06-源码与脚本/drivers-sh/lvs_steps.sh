#!/bin/bash
set -e
cd /home/h18/orfs/flow
python3 - <<'PY'
import re
src = open("platforms/sky130hd/lvs/sky130hd_lvs.py").read()

header = '''
import time as _t
_T0 = _t.time()
def _step(msg):
    print("%.1fs STEP %s" % (_t.time() - _T0, msg), flush=True)
'''
src = src.replace("def lvs(deck):", header + "\ndef lvs(deck):", 1)

pairs = [
    ("    # Required to match transistors properly\n    for c in schematic.each_circuit():",
     "    _step('converge schematic')\n    # Required to match transistors properly\n    for c in schematic.each_circuit():"),
    ("    # Actually performs the extraction\n    netlist = deck.netlist()",
     "    _step('extract')\n    # Actually performs the extraction\n    netlist = deck.netlist()"),
    ("    # The same multi-finger folding applies to the layout-extracted",
     "    _step('split_gates')\n    # The same multi-finger folding applies to the layout-extracted"),
    ("    for c in netlist.each_circuit():\n        converge_merge(c, NMOS_CLASSES, PMOS_CLASSES)\n\n    # Ties VNB and VSS",
     "    _step('converge layout')\n    for c in netlist.each_circuit():\n        converge_merge(c, NMOS_CLASSES, PMOS_CLASSES)\n\n    # Ties VNB and VSS"),
    ("    # Flatten cells which are present in one netlist only\n    deck.align()",
     "    _step('align')\n    # Flatten cells which are present in one netlist only\n    deck.align()"),
    ("    # SIMPLIFICATION of the netlist\n    netlist.simplify()",
     "    _step('simplify layout')\n    # SIMPLIFICATION of the netlist\n    netlist.simplify()"),
    ("    schematic.simplify()", "    _step('simplify schematic')\n    schematic.simplify()"),
    ("    # Tolerances for the devices extracted parameters",
     "    _step('tolerances')\n    # Tolerances for the devices extracted parameters"),
    ("    return deck.compare()", "    _step('compare')\n    return deck.compare()"),
]
for old, new in pairs:
    if old not in src:
        raise SystemExit("missing anchor: %r" % old[:60])
    src = src.replace(old, new, 1)

open("/tmp/deck_steps.py", "w").write(src)
print("instrumented deck written")
PY
timeout 900 python3 -u util/klayout_lvs.py \
  --deck=/tmp/deck_steps.py \
  --in-gds=results/sky130hd/p3_actcache/base/6_final.gds \
  --cdl-file=objects/sky130hd/p3_actcache/base/6_final_concat.cdl \
  --top-cell=p3_dma_operator_actcache_pow2 \
  --report-file=/tmp/6_lvs_steps.lvsdb 2>&1 | grep -v "Flatten" | tail -25
echo "rc=$?"
