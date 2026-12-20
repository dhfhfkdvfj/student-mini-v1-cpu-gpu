#!/usr/bin/env bash
R=/mnt/c/1/course-plan/run/执行报告.md
grep -n '^## ' "$R" | tail -8
echo ---
tail -25 "$R"
