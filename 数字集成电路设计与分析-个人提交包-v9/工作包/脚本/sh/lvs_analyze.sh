#!/bin/bash
cd /home/h18/orfs/flow || exit 1
timeout 900 python3 -u /mnt/c/1/course-plan/run/py/lvs_analyze.py "$1" > /tmp/lvs_analyze.log 2>&1
echo "rc=$?"
grep -E "match=|layout top pins|circuit pairs|^TOP|net: |sub: |NET " /tmp/lvs_analyze.log | head -30
