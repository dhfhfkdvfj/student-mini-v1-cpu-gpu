#!/bin/bash
echo "== procs =="
ps -eo pid,etime,time,pcpu,rss,args | grep "klayout_lvs" | grep -v grep | cut -c1-160
echo "== raw log (cwd?) =="
ls -l /tmp/lvs_raw028.log 2>/dev/null || echo "no log file"
echo "== free =="
free -m | head -2
