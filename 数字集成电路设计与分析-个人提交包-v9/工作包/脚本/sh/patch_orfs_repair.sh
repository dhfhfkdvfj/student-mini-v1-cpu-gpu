#!/usr/bin/env bash
# Replace ORFS repair_timing_helper with a minimal version compatible with
# OpenROAD 2.3.1 (only -setup/-hold/-verbose are understood).
set -e
f=/home/h18/orfs/flow/scripts/util.tcl
python3 - "$f" <<'EOF'
import re, sys
p = sys.argv[1]
s = open(p).read()
start = s.index('proc repair_timing_helper { args } {')
end = s.index('\n}\n', start) + 3
new = '''proc repair_timing_helper { args } {
  # OpenROAD 2.3.1 only understands -setup/-hold/-verbose.
  set filtered {}
  foreach a $args {
    if {$a in {-setup -hold}} { lappend filtered $a }
  }
  lappend filtered -verbose
  log_cmd repair_timing {*}$filtered
}
'''
s = s[:start] + new + s[end:]
open(p, 'w').write(s)
EOF
sed -n '32,45p' "$f"
