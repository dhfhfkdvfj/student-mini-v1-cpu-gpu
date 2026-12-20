#!/bin/bash
# Patch LiteX sim core with port trace and relink the SoC simulator (no full rebuild).
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/gateware
echo "== $(date +%H:%M:%S) patch"
python3 /mnt/c/1/course-plan/run/py/patch_sim_porttrace.py || exit 1
echo "== relink"
cd "$G" || exit 1
CMD=$(grep '^make ' build_sim.sh | sed 's/^make //')
eval "make -C . $CMD" > /tmp/relink.log 2>&1
rc=$?
echo "make rc=$rc $(date +%H:%M:%S)"
tail -6 /tmp/relink.log
ls -l --time-style=+%H:%M obj_dir/Vsim
