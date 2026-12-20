#!/usr/bin/env bash
R=/mnt/c/1/course-plan
grep -n '自评\|自评 v\|89\.2\|89.2\|执行报告\|第 2[0-9] 项\|^| 2[0-9]' $R/交付说明.md | head -30
tail -30 $R/交付说明.md
