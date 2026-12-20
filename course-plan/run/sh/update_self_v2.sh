#!/bin/bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/update_self_v2.py
ls -l 清单个人-自评-v2.md dist/checklist_ladder.json
grep -n "79.2\|B2.3" 清单个人-自评-v2.md | head -5
