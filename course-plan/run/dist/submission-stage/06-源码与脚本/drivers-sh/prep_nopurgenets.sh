#!/bin/bash
pkill -f "deck_substeps.py" 2>/dev/null
python3 - <<'PY'
src = open("/tmp/deck_steps.py").read()
# keep make_top_level_pins + combine_devices, drop purge_nets (pathologically slow)
rep = [
    ("    netlist.simplify()",
     "    _step('layout: pins+combine')\n    netlist.make_top_level_pins()\n    netlist.combine_devices()"),
    ("    schematic.simplify()",
     "    _step('schematic: pins+combine')\n    schematic.make_top_level_pins()\n    schematic.combine_devices()"),
]
for old, new in rep:
    assert old in src, old
    src = src.replace(old, new, 1)
open("/tmp/deck_nopurgenets.py", "w").write(src)
print("ok")
PY
