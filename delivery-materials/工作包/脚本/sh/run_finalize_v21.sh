#!/bin/bash
cd /mnt/c/1/course-plan/run
bash sh/finalize_v21.sh > logs/finalize_v21.log 2>&1
rc=$?
echo "RC=$rc"
tail -40 logs/finalize_v21.log
exit $rc
