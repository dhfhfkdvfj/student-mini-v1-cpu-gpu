#!/usr/bin/env bash
# 脱离启动 chain3（有界布线的完整后段），日志写 chain3.out
cd /home/h18/orfs/flow || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/orfs_chain3.sh > /mnt/c/1/course-plan/run/logs/chain3.out 2>&1 < /dev/null &
sleep 45
tail -n 4 /mnt/c/1/course-plan/run/logs/chain2.log | cut -c1-100
pgrep -af openroad | cut -c1-95
