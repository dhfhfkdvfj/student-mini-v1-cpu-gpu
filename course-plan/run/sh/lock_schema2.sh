#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd $S
grep -n 'LOCK\|dependencies\|litex_release\|lock' scripts/collect_student_mini_tool_roles.py | head -20
sed -n '40,110p' scripts/collect_student_mini_tool_roles.py
echo "=== contract"
grep -n 'release' shared/python/soc_ai_labs/litex_contract.py | head
echo "=== litex version"
.venv/bin/python -c "import litex; print(litex.__version__ if hasattr(litex,'__version__') else 'n/a')" 2>&1
.venv/bin/pip show litex 2>/dev/null | head -4
ls .venv/lib/python*/site-packages/ | grep -i litex | head
