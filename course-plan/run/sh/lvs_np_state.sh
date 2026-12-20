#!/bin/bash
grep -E "STEP|Netlists" /tmp/lvs_noppurge.log | tail -10
echo "---"
ps -eo pid,etimes,pcpu,rss,cmd | grep noppurge | grep -v grep | head -3
