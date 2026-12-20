#!/bin/bash
cd /home/h18/orfs/flow
timeout 900 python3 -u /mnt/c/1/course-plan/run/py/lvs_xref.py > /tmp/lvs_xref.log 2>&1
echo "rc=$?"
grep -E "match=|circuit pairs|BAD|total|methods|xref" /tmp/lvs_xref.log | head -25
