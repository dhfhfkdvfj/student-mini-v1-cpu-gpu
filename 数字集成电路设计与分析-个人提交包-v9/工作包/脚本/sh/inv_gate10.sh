#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
grep -rln "SYNCHRONOUS_STORAGE_INVENTORY_STAGE_PASS" scripts | head -3
echo "== storage script args =="
grep -n "add_argument" scripts/export_student_mini_cpu_boundary.py | head -5
echo "== python-docx =="
python3 -c "import docx; print('docx', docx.__version__ if hasattr(docx,'__version__') else 'ok')" 2>&1 | tail -1
.venv/bin/python -c "import docx; print('venv docx ok')" 2>&1 | tail -1
echo "== yosys memory_libmap =="
yosys -Q -p "help memory_libmap" 2>&1 | head -3