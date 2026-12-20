#!/bin/bash
cd /mnt/c/1/course-plan
bash /mnt/c/1/course-plan/run/sh/finalize_v10.sh > /mnt/c/1/course-plan/run/logs/finalize_v10.log 2>&1
echo RC=$?
tail -40 /mnt/c/1/course-plan/run/logs/finalize_v10.log
