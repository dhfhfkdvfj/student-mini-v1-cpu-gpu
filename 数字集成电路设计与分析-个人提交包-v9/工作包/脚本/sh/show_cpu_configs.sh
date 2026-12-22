#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu
echo "=== bank config.mk ==="
cat "$P/rom-bank-00/config/config.mk"
echo
echo "=== constraint.sdc ==="
cat "$P/rom-bank-00/config/constraint.sdc"
echo
echo "=== io.tcl ==="
cat "$P/rom-bank-00/config/io.tcl"
echo
echo "=== top config.mk ==="
cat "$P/top/config/config.mk"
echo
echo "=== macro-placement.tcl head ==="
sed -n '1,80p' "$P/top/config/macro-placement.tcl"
