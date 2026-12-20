#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
echo "== verify_release.py =="
cd "$S" && /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python -B verify_release.py 2>&1 | tail -20
echo
echo "== source tree vcs status =="
cd "$S" && (git status --porcelain 2>/dev/null | head -20 || echo "not a git repo")
echo
echo "== p3_actcache sd? false_path =="
grep -c set_false_path /home/h18/orfs/flow/designs/sky130hd/p3_actcache/constraint.sdc 2>/dev/null || true
ls -1 /home/h18/orfs/flow/designs/sky130hd/p3_actcache/ 2>/dev/null | head -20
echo
echo "== p3 drc/antenna artifacts =="
find /home/h18/orfs/flow -maxdepth 5 -name '*drc*' -o -maxdepth 5 -name '*antenna*' 2>/dev/null | grep -i p3 | head -20
echo
echo "== sim drc artifacts =="
find /home/h18/orfs/flow -maxdepth 5 -name '*drc*' 2>/dev/null | grep -i '/sim/' | head -10
