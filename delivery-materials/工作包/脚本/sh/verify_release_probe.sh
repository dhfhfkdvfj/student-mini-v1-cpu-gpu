#!/bin/bash
set -u
WS=/mnt/c/1/student-mini-v1-cpu-gpu
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== verify_release head =="
sed -n '1,80p' $WS/verify_release.py
echo "== args? =="
grep -n 'argparse\|add_argument\|sys.argv' $WS/verify_release.py | head
