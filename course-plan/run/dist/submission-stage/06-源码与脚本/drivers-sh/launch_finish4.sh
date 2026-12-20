#!/usr/bin/env bash
# 脱离启动 finish4（铺 mtime + cdl + gds + drc + lvs）
cd /home/h18/orfs/flow || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/orfs_finish4.sh > /mnt/c/1/course-plan/run/logs/finish4.out 2>&1 < /dev/null &
sleep 45
grep -E 'finish4|BEGIN|END' /mnt/c/1/course-plan/run/logs/chain2.log | tail -4 | cut -c1-90
ps -eo pid,cmd | grep -E 'openroad|yosys|def2stream' | grep -v grep | cut -c1-95
