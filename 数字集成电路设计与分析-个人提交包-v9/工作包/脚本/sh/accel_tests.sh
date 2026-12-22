#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== tests dirs =="
find tests -maxdepth 2 -type d 2>/dev/null | head
echo "== cocotb test files =="
find . -name '*cocotb*' -o -name 'test_*.py' 2>/dev/null | grep -v __pycache__ | head -20
echo "== accelerator tests =="
grep -rln 'accelerator' tests 2>/dev/null | head -10
echo "== numeric smoke in soc.py =="
grep -n 'numeric_smoke' integration/litex/soc.py | head -20
