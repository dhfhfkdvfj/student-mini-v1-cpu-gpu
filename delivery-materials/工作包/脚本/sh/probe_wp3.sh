#!/bin/bash
WP='/mnt/c/1/交付材料-v9/工作包'
echo ==DOCS
ls "$WP/文档"
echo ==RESDIRS
for d in "$WP"/结果/*/; do echo "--$(basename "$d")"; ls "$d" | head -40; done
echo ==SCRIPTPYHEAD
ls "$WP/脚本/py" | head -20
echo ==EVIDENCE
ls "$WP/证据"
echo ==LOGCOUNT
ls "$WP/日志" | wc -l
echo ==RUNREFPATHS
python3 - <<'PY'
import re,os
s=open('/mnt/c/1/course-plan/run/report/report.html',encoding='utf-8').read()
refs=sorted(set(re.findall(r'run/[A-Za-z0-9_./\-]+', s)))
print(len(refs))
for r in refs: print(r)
PY
