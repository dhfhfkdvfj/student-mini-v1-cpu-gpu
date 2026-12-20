#!/usr/bin/env bash
set -u
grep -n -A18 '^force-lvs:' /home/h18/orfs/flow/Makefile
echo "== concat cdl rule"
grep -n 'concat.cdl\|6_final.cdl' /home/h18/orfs/flow/Makefile | head -20
echo "== klayout_lvs args"
sed -n '1,80p' /home/h18/orfs/flow/util/klayout_lvs.py
echo "== klayout_drc args tail"
grep -n 'argparse\|add_argument' /home/h18/orfs/flow/util/klayout_drc.py | head -20
