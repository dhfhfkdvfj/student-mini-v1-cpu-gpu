#!/bin/bash
cd /home/h18/orfs/flow
timeout 600 python3 -u /mnt/c/1/course-plan/run/py/lvs_xref4.py > /tmp/lvs_xref4.log 2>&1
echo "rc=$?"
grep -E "match=|top:|pins:|pin |subcircuit |net |MISMATCH" /tmp/lvs_xref4.log | head -40
