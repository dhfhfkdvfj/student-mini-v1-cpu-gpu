#!/bin/bash
cd /mnt/c/1/course-plan/run || exit 1
echo "== rtltry"; cat logs/nanogpu_rtltry.json 2>/dev/null | head -60
echo "== simx"; cat logs/nanogpu_openq_simx.json 2>/dev/null | head -40
echo "== cpu hosts"; ls *[]根号* *openq* *open-question* 2>/dev/null | head -20
grep -rl '67,69,84' --include='*.json' --include='*.md' . 2>/dev/null | head -20
