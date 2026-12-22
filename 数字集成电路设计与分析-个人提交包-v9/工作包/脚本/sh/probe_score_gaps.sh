#!/usr/bin/env bash
set -u
P=/mnt/c/1/course-plan
echo "=== run/sh cpu scripts"
ls $P/run/sh | grep -i cpu | head -40
echo "=== run/py cpu scripts"
ls $P/run/py | grep -i cpu | head -40
echo "=== self-assessment D and A rows"
grep -nE '\| *(A2|D.2|A3.5|A3 |D )' $P/run/清单个人-自评-v7.md | head -30
echo "=== self-assessment section 4"
sed -n '/## 4/,/## 6/p' $P/run/清单个人-自评-v7.md | head -80