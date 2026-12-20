#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '1180,1230p' $S/integration/litex/soc.py
echo "=== control smoke section"
grep -n 'control_smoke\|numeric_smoke' $S/integration/litex/soc.py | head -20
