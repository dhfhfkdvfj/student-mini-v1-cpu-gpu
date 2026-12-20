#!/usr/bin/env bash
# Run all 25 ROM-bank ORFS flows (optimized-source firmware) with pin positions
# fixed to the course bank abstracts.
set -u
cd /mnt/c/1/course-plan
python3 run/py/bank_flows.py --banks 0 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 \
  --workers 7 --variant opt2 --force > run/logs/bank_batch.out 2>&1
echo BANK_BATCH_DONE rc=$? >> run/logs/bank_batch.out
