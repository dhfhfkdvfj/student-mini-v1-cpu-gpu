#!/usr/bin/env bash
set -eu
BASE=/mnt/c/1/交付材料-v9
rm -rf "$BASE"
mkdir -p "$BASE/_stage"
cd "$BASE/_stage"
unzip -q /mnt/c/1/course-plan/run/dist/submission-final.zip
echo UNZIP_OK
cd /mnt/c/1/course-plan/run
DELIV_BASE="$BASE" /home/h18/py311/bin/python3 py/build_delivery_materials.py
echo STAGE_V9_DONE
