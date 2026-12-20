#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan || exit 1
mkdir -p run/logs/signoff
python3 run/py/chip_sta_all.py gpu_flat_full > run/logs/signoff/sta_gpu_flat_full.log 2>&1
echo "flat_full rc=$?"
tail -n 6 run/logs/signoff/sta_gpu_flat_full.log
