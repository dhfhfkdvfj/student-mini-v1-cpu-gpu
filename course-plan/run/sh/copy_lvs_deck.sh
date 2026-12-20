#!/usr/bin/env bash
set -e
SRC=/home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs_028.py
D=/mnt/c/1/course-plan/run/wp3-p3/lvs
mkdir -p "$D"
cp "$SRC" "$D/sky130hd_lvs_028.py"
ls -l "$D"
