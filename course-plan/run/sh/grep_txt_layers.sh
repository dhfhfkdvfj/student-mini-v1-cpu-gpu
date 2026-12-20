#!/bin/bash
cd /home/h18/orfs/flow || exit 1
grep -nE "TXT" platforms/sky130hd/lvs/sky130hd_lvs.py | head -25
echo "--- MET defs ---"
grep -nE "MET1 *=|MET2 *=|MET3 *=" platforms/sky130hd/lvs/sky130hd_lvs.py | head -10
