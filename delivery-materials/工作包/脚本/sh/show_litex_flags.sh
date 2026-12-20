#!/bin/bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
P=$("$S/.venv/bin/python" -c 'import litex,os;print(os.path.dirname(litex.__file__))' 2>/dev/null)
echo "litex dir: $P"
M="$P/soc/software/common.mak"
echo "== $M =="
grep -n 'CFLAGS\|O2\|Os\|OPT' "$M" | head -25
echo "== variables.mak CFLAGS =="
grep -n 'CFLAGS\|PACKAGES\|TRIPLE' "$S/integration/litex/include/generated/variables.mak" | head -15
