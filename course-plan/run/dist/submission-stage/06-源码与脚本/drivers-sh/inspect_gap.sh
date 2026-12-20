#!/bin/bash
F=/mnt/c/1/course-plan/run/SOC双芯片签核指南-查漏补缺表.md
ls -l "$F"
echo "== headings:"
grep -n '^#' "$F" | head -20
echo "== gate rows:"
grep -n 'G1\|G2 \|G3 \|G9 \|G10 \|G12 \|G13 ' "$F" | head -20
echo "== lines:"
wc -l "$F"
