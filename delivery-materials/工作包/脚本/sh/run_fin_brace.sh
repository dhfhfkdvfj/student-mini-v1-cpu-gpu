#!/bin/bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/patch_brace.py
bash sh/run_finalize_v21.sh
echo '=== DELIV ==='
bash sh/run_delivery_v10.sh
echo '=== REFS ==='
python3 py/check_wp_refs_v11.py
echo '=== Q ==='
bash sh/quick_clean_test.sh
