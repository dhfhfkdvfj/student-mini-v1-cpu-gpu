#!/bin/bash
grep -E "STEP|matched|match|ERROR|Netlists" /tmp/lvs_nosimplify.log | tail -14
echo "---"
ps -eo pid,etimes,pcpu,rss,cmd | grep nosimplify | grep -v grep
