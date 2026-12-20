#!/bin/bash
# Make gpu-opt self-consistent: rewrite the copied Makefile's baked absolute paths
# from the pristine functional dir to gpu-opt, so the runner's work-dir
# substitution (functional path -> work dir) matches and config.mk resolves.
set -e
OPT=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt
OLD=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc
NEW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt
python3 - "$OPT/Makefile" "$OLD" "$NEW" <<'PY'
import sys, io
p, old, new = sys.argv[1], sys.argv[2], sys.argv[3]
s = io.open(p, encoding='utf-8').read()
n = s.count(old)
s = s.replace(old, new)
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('rewrote', n, 'path(s)')
PY
grep -n "VORTEX_BUILD :=" "$OPT/Makefile"
