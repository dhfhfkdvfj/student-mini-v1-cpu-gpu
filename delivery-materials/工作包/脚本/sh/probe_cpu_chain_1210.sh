#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd "$S" || exit 1
echo "=== scripts (cpu/platform)"
ls -1 scripts | grep -i 'cpu\|platform\|boundary\|activity\|gate' | head -60
echo "=== docstrings first 2 lines"
python3 - <<'PY'
import ast, pathlib
for p in sorted(pathlib.Path('scripts').glob('*.py')):
    n=p.name
    if not any(k in n for k in ('cpu_boundary','cpu_dfi','platform_rtl','platform_physical','prepare_student_mini_cpu', 'run_student_mini_platform', 'cpu_activity','cpu_rombanks')):
        continue
    try:
        d=ast.get_docstring(ast.parse(p.read_text(errors='replace'))) or ''
    except Exception as e:
        d='ERR '+str(e)
    lines=[l for l in d.splitlines() if l.strip()][:3]
    print('##', n, '|', ' / '.join(lines)[:300])
PY
echo "=== build_soc_cpu_only.py head"
sed -n '1,40p' /mnt/c/1/course-plan/run/py/build_soc_cpu_only.py
