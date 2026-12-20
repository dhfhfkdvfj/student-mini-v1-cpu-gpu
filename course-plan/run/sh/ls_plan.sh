#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
ls sh | grep -E 'finalize|v15|score|checklist' | tail -20
echo "=== finalize_v15.sh"
cat sh/finalize_v15.sh
echo "=== checklist scripts"
ls py | grep -E 'checklist|score_v|v8|d2|doc' | head -40
echo "=== self-assessment v8 head"
sed -n 1,60p "清单个人-自评-v8.md"
