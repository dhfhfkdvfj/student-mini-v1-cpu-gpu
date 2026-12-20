#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan || exit 1
mkdir -p run/logs/signoff
python3 run/py/chip_sta_all.py cpu_rom gpu_quad > run/logs/signoff/sta_blocks.log 2>&1
echo "blocks rc=$?"
tail -n 5 run/logs/signoff/sta_blocks.log
