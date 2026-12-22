#!/bin/bash
cd /home/h18/orfs/flow
timeout 900 python3 -u /mnt/c/1/course-plan/run/py/lvs_xref2.py > /tmp/lvs_xref2.log 2>&1
echo "rc=$?"
grep -E "match=|circuit |subcircuit |net |device |BAD" /tmp/lvs_xref2.log | head -40
