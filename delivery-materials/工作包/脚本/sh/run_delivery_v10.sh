#!/bin/bash
set -e
BASE=/mnt/c/1/交付材料-v9
rm -rf "$BASE/_stage"
mkdir -p "$BASE/_stage"
cd "$BASE/_stage"
unzip -q /mnt/c/1/course-plan/run/dist/submission-final.zip
cd /mnt/c/1/course-plan/run
DELIV_BASE="$BASE" python3 py/build_delivery_materials.py > logs/build_delivery_v10.log 2>&1
tail -30 logs/build_delivery_v10.log
echo DELIVERY_V10_OK
