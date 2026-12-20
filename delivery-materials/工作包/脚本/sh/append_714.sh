#!/bin/bash
set -u
L=/mnt/c/1/course-plan/run/SOC项目方向执行台账.md
cp -f $L $L.bak714
{ echo ""; cat /mnt/c/1/course-plan/run/_ledger714.md; } >> $L
echo "ledger: $(wc -l < $L) lines"
grep -n '7.14' $L | head -3
