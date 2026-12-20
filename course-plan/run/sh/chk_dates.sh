#!/usr/bin/env bash
R=/mnt/c/1/course-plan/run
echo "== v6 dates"
grep -n '2026-12-15\|2026-12-16' $R/清单个人-自评-v6.md | head -20
echo "== feasibility §6"
grep -n '2026-12-15\|2026-12-16\|1,804.6\|2,187.5\|520.981\|27,418' $R/门级验证可行性评估.md | head -20
echo "== board head 8"
grep -n '2026-12-1[56]' $R/进度看板.md | head -8 | cut -c1-220
echo "== gate md head"
head -8 $R/GPU门级仿真-开放问题.md
grep -n '端口修正\|19,547\|7594\|19547456\|1,738,834' $R/GPU门级仿真-开放问题.md | head -10
