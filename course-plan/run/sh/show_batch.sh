#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
grep -n "tb_cache\|TB\|obj_cache\|argparse\|results" p3_accel_batch.py | head -20
