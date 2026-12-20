#!/bin/bash
cd /home/h18/orfs/flow
timeout 900 python3 -u /mnt/c/1/course-plan/run/py/lvs_xref3.py > /tmp/lvs_xref3.log 2>&1
echo "rc=$?"
grep -E "match=|top pair|pins |pin |subcircuit |net |^   " /tmp/lvs_xref3.log | head -40
