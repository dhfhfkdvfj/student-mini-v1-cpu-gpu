#!/bin/bash
cd /home/h18/orfs/flow
timeout 600 python3 -u /mnt/c/1/course-plan/run/py/lvs_probe.py > /tmp/lvs_probe.log 2>&1
echo "rc=$?"
grep -E "pair dir|status:|circuit_|-> |ERR " /tmp/lvs_probe.log | head -20
