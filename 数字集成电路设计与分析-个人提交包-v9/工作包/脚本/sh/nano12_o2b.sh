#!/bin/bash
# L7d: nano 12-question arm with the aggressive flag set (-O2 + inline + unroll + peel + LTO).
set -u
RUN=/mnt/c/1/course-plan/run
cd "$RUN" || exit 1
/usr/bin/python3 "$RUN/py/nano12_arm.py" o2b > "$RUN/logs/nano12_arm_o2b.out" 2>&1
rc=$?
echo "rc=$rc"
tail -6 "$RUN/logs/nano12_arm_o2b.out"
