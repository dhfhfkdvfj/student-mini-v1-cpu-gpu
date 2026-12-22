#!/usr/bin/env bash
set -u
F=/home/h18/orfs/flow/scripts/global_route.tcl
grep -n -e 'repair_design' -e 'estimate_parasitics' -e 'do_global_route' -e 'write_guides' -e 'P3_FANOUT' -e 'pin_access' "$F"
echo "=== section around ECO hook ==="
grep -n -A4 -B10 'P3_FANOUT' "$F"
