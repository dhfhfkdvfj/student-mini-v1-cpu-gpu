#!/bin/bash
D=/mnt/c/1/course-plan/最终交付
echo '== top'; ls -1 "$D"
echo '== 00'; ls -1 "$D/00-一键复现"
echo '== 01'; ls -1 "$D/01-报告与评分"
echo '== 05'; ls -1 "$D/05-文档"
echo '== 06'; ls -1 "$D/06-课程包依赖" | head -20
echo '== 06 data'; ls -1 "$D/06-课程包依赖/data"
echo '== counts'; find "$D" -type f | wc -l; du -sb "$D"
echo '== sessions'; ls -l "$D/06-课程包依赖/data/nano/sessions.json" "$D/06-课程包依赖/冻结会话-sessions.json"
echo '== golden'; ls -l "$D/06-课程包依赖/data/golden"
echo '== README'; head -25 "$D/README-最终交付.md"
