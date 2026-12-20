#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run/执行报告.md
cp -f $R $R.bak4u
{ echo ""; cat /mnt/c/1/course-plan/run/_sec4u.md; } >> $R
echo "appended: $(wc -l < $R) lines"
grep -n '^## 4u' $R
