#!/bin/bash
ps -eo pid,etimes,pcpu,rss,cmd | grep -E "klayout_lvs|deck_steps" | grep -v grep
echo "---"
free -m | head -2
ls -la /tmp/6_lvs_steps.lvsdb /tmp/6_lvs_watch.lvsdb 2>/dev/null
