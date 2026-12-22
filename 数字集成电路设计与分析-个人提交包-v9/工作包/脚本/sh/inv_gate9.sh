#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
ls integration/student-mini/ | head -40
echo "== who defines storage inventory =="
grep -rln "SYNCHRONOUS_STORAGE_INVENTORY_STAGE_PASS" scripts | head
echo "== openram build dir =="
ls build/openram 2>/dev/null | head