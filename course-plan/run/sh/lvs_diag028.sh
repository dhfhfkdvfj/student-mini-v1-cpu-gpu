#!/bin/bash
# Diagnostic: extract the layout netlist with KLayout 0.28 and inspect net naming.
set -u
PY=/home/h18/py311/bin/python3.11
SRC=/home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py
DECK=/tmp/deck_diag028.py
FLOW=/home/h18/orfs/flow
GDS=$FLOW/results/sky130hd/p3_actcache/base/6_final.gds
CDL=$FLOW/objects/sky130hd/p3_actcache/base/6_final_concat.cdl

python3 - "$SRC" "$DECK" <<'EOF'
import sys
src, dst = sys.argv[1], sys.argv[2]
text = open(src).read()
needle = "    # SIMPLIFICATION of the netlist\n    netlist.simplify()\n    schematic.simplify()\n"
repl = '''    _lyt = None
    for _c in netlist.each_circuit():
        if _c.name.lower() == 'p3_dma_operator_actcache_pow2':
            _lyt = _c
    _nets = list(_lyt.each_net())
    _named = [n.name for n in _nets if (n.name or '') and not n.name.startswith('synth_')]
    print('DIAG top nets', len(_nets), 'named', len(_named), 'sample', _named[:6], flush=True)
    print('DIAG subcircuits', len(list(_lyt.each_subcircuit())), flush=True)
    raise SystemExit(0)
'''
assert needle in text
open(dst, "w").write(text.replace(needle, repl))
print("wrote", dst)
EOF

cd "$FLOW"
export PYTHONFAULTHANDLER=1
export KLAYOUT_HOME=/tmp/klayout_home_028
timeout 600 "$PY" -u util/klayout_lvs.py --deck="$DECK" --in-gds="$GDS" --cdl-file="$CDL" --top-cell=p3_dma_operator_actcache_pow2 --report-file=/tmp/lvs_diag.lvsdb 2>&1 | grep -E "DIAG|Error|error"
