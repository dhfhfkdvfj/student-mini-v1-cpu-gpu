#!/bin/bash
set -e
python3 - <<'PY'
src = open("/tmp/deck_steps.py").read()
rep = [
    ("    netlist.simplify()",
     "    netlist.make_top_level_pins()\n"
     "    netlist.combine_devices()\n"
     "    netlist.purge_nets()"),
    ("    schematic.simplify()",
     "    schematic.make_top_level_pins()\n"
     "    schematic.combine_devices()\n"
     "    schematic.purge_nets()"),
]
for old, new in rep:
    assert old in src, old
    src = src.replace(old, new, 1)
open("/tmp/deck_noppurge.py", "w").write(src)
print("written")
PY
grep -n "make_top_level_pins\|combine_devices\|purge_nets\|simplify" /tmp/deck_noppurge.py | head -8
