#!/usr/bin/env bash
# 脱离启动 finish2（6_report + CDL + GDS + DRC + LVS）
cd /home/h18/orfs/flow || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/orfs_finish2.sh > /mnt/c/1/course-plan/run/logs/finish2.out 2>&1 < /dev/null &
sleep 50
tail -n 4 /mnt/c/1/course-plan/run/logs/chain2.log | cut -c1-100
pgrep -af openroad | cut -c1-95
