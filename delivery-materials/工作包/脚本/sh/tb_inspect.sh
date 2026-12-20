#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3
grep -n "vectors\|cycles\|argc\|argv\|STUDENT_MINI" tb_p3_cache.cpp | head -40
echo ---
grep -n "vectors\|1000\|limit\|batch" verify_pow2.sh 2>/dev/null | head -20
echo ---
sed -n '1,60p' tb_p3_cache.cpp
