#!/bin/bash
cd /home/h18/orfs/flow || exit 1
timeout 600 python3 -u /mnt/c/1/course-plan/run/py/lvs_pins.py > /tmp/lvs_pins.log 2>&1
echo "rc=$?"
grep -E "pins:" /tmp/lvs_pins.log
