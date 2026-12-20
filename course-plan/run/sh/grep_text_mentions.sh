#!/bin/bash
cd /home/h18/orfs/flow || exit 1
echo "=== deck: text mentions ==="
grep -nE "text|Text|pin" platforms/sky130hd/lvs/sky130hd_lvs.py | head -30
echo "=== util: text mentions ==="
grep -nE "text|Text|pin" util/klayout_lvs.py | head -30
