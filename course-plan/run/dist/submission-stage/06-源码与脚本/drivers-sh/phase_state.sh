#!/usr/bin/env bash
# 当前阶段状态：LVS/DRC 日志尾部 + 内存 + 相关进程。
echo "== $(date +%H:%M:%S)"
echo "-- lvs log:"; tail -4 /mnt/c/1/course-plan/run/logs/drc_lvs_run.log 2>/dev/null | cut -c1-110
echo "-- drc log:"; tail -3 /mnt/c/1/course-plan/run/logs/drc_after_lvs.log 2>/dev/null | cut -c1-110
echo "-- mem:"; free -m | sed -n '2,3p'
echo "-- proc:"; ps -eo pid,etime,rss,pcpu,cmd --sort=-rss | grep -E 'klayout_(drc|lvs)|def2stream' | grep -v grep | cut -c1-85
