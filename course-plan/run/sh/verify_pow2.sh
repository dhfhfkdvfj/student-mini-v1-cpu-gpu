#!/bin/bash
set -e
bash /mnt/c/1/course-plan/run/sh/build_pow2_tb.sh > /tmp/b.log 2>&1
grep -E '%Error' /tmp/b.log | head -5 || true
tail -1 /tmp/b.log
cd /mnt/c/1/course-plan/run/wp3-p3
python3 /mnt/c/1/course-plan/run/py/batch_p3_pow2.py > /tmp/batch.log 2>&1 || { tail -5 /tmp/batch.log; exit 1; }
python3 /mnt/c/1/course-plan/run/py/show_batch.py | sed -n '2,9p'
