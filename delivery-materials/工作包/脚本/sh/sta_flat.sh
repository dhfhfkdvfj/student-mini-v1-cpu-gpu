#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan || exit 1
mkdir -p run/logs/signoff
python3 run/py/chip_sta_all.py gpu_flat > run/logs/signoff/sta_gpu_flat.log 2>&1
echo "flat rc=$?"
tail -n 6 run/logs/signoff/sta_gpu_flat.log
