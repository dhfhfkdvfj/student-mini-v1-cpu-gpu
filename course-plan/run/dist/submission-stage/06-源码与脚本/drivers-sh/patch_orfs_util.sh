#!/usr/bin/env bash
# Patch ORFS util.tcl so repair_timing_helper stops passing flags that the
# installed OpenROAD 2.3.1 does not implement.
set -e
f=/home/h18/orfs/flow/scripts/util.tcl
python3 - "$f" <<'EOF'
import sys
p = sys.argv[1]
s = open(p).read()
s = s.replace('  append_env_var additional_args SETUP_SLACK_MARGIN -setup_margin 1\n', '')
s = s.replace('  append_env_var additional_args HOLD_SLACK_MARGIN -hold_margin 1\n', '')
open(p, 'w').write(s)
EOF
grep -n "setup_margin\|hold_margin" "$f" | head -3 || echo "margins removed"
