#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
ls *.sh 2>/dev/null | head -20
grep -rn "p3_dma_operator_actcache" --include="*.sh" . | head -10
grep -rn "obj_cache" --include="*.sh" . | head -10
