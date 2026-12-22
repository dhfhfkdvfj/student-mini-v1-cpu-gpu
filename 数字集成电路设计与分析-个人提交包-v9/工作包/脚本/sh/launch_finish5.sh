#!/usr/bin/env bash
cd /home/h18/orfs/flow || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/orfs_finish5.sh > /mnt/c/1/course-plan/run/logs/finish5.out 2>&1 < /dev/null &
sleep 40
grep -E 'finish5|BEGIN|END' /mnt/c/1/course-plan/run/logs/chain2.log | tail -3 | cut -c1-90
ps -eo pid,cmd | grep -E 'openroad|def2stream|klayout' | grep -v grep | cut -c1-95
