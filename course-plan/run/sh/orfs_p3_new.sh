#!/bin/bash
# Re-run the P3 actcache design through ORFS using the freshly built OpenROAD master (93e80ffb).
set -o pipefail
export OPENROAD_EXE=/opt/ord/bin/openroad
export YOSYS_EXE=/usr/bin/yosys
export P3_FANOUT_LIMIT=${P3_FANOUT_LIMIT:-12}
export P3_SLEW_REPAIR=${P3_SLEW_REPAIR:-1}
LOG=/mnt/c/1/course-plan/run/logs/orfs-new.log
cd /home/h18/orfs/flow || exit 1
echo "=== orfs new-binary run start $(date) ===" | tee "$LOG"
make DESIGN_CONFIG=./designs/sky130hd/p3_actcache/config.mk "$@" 2>&1 | tee -a "$LOG"
rc=${PIPESTATUS[0]}
echo "=== orfs run done $(date) rc=$rc ===" | tee -a "$LOG"
exit $rc
