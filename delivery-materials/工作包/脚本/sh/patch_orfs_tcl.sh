#!/usr/bin/env bash
# Patch ORFS tcl scripts to commands supported by OpenROAD 2.3.1 (older than ORFS).
set -e
cd /home/h18/orfs/flow/scripts
grep -rl -- "-setup_margin 0 -hold_margin 0" . | while read -r f; do
  sed -i 's/-setup_margin 0 -hold_margin 0 //g' "$f"
  echo "patched $f"
done
grep -rn "setup_margin\|hold_margin" . | head -5 || true
