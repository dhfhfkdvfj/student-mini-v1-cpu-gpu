#!/bin/bash
pkill -f "deck_noppurge.py" 2>/dev/null
python3 - <<'PY'
src = open("/tmp/deck_steps.py").read()
rep = [
    ("    netlist.simplify()",
     "    _step('layout: top_level_pins')\n    netlist.make_top_level_pins()\n"
     "    _step('layout: combine_devices')\n    netlist.combine_devices()\n"
     "    _step('layout: purge_nets')\n    netlist.purge_nets()"),
    ("    schematic.simplify()",
     "    _step('schematic: top_level_pins')\n    schematic.make_top_level_pins()\n"
     "    _step('schematic: combine_devices')\n    schematic.combine_devices()\n"
     "    _step('schematic: purge_nets')\n    schematic.purge_nets()"),
]
for old, new in rep:
    assert old in src, old
    src = src.replace(old, new, 1)
open("/tmp/deck_substeps.py", "w").write(src)
print("ok")
PY
