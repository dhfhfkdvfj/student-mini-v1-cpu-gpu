#!/usr/bin/env bash
cd /home/h18/orfs/flow || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/orfs_finish6.sh > /mnt/c/1/course-plan/run/logs/finish6.out 2>&1 < /dev/null &
sleep 25
tail -3 /mnt/c/1/course-plan/run/logs/chain2.log | cut -c1-95
ps -eo pid,etime,cmd | grep -E 'openroad|run_command|def2stream|klayout' | grep -v grep | cut -c1-90
