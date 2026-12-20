#!/bin/bash
cd /home/h18/orfs/flow || exit 1
echo "--- deck ignores / simplify ---"
grep -nE "ignore|FILLER|fill|tap|TAP|make_top_level_pins|combine_devices|purge" platforms/sky130hd/lvs/sky130hd_lvs.py | head -50
echo "--- util klayout_lvs ---"
grep -nE "make_top_level_pins|simplify|purge|Flatten" util/klayout_lvs.py | head -20
