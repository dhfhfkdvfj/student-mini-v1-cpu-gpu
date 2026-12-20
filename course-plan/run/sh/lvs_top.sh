#!/bin/bash
cd /home/h18/orfs/flow
timeout 600 python3 -u /mnt/c/1/course-plan/run/py/lvs_top.py > /tmp/lvs_top.log 2>&1
echo "rc=$?"
grep -E "match=|top:|net bad|NET |layout top pins|layout nets" /tmp/lvs_top.log | head -20
