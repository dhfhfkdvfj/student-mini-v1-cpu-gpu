#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/py
sed -n '545,560p' build_report.py | cat -A | cut -c1-160
echo ====
sed -n '714,724p' build_report.py | cat -A | cut -c1-160
echo ====
sed -n '885,905p' build_report.py | cat -A | cut -c1-160
echo ====
python3 -c "import ast,sys; ast.parse(open('build_report.py').read()); print('SYNTAX_OK')" 2>&1 | tail -3
