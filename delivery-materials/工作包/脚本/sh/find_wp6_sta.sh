#!/usr/bin/env bash
R=/mnt/c/1/course-plan/run
echo "== py with wp6/sta =="
ls "$R/py" | grep -Ei 'wp6|sta|sdc' || true
echo "== sh with wp6/sta =="
ls "$R/sh" | grep -Ei 'wp6|sta|sdc' || true
echo "== logs =="
ls -l "$R/logs" | grep -Ei 'sdc|sta' || true
echo "== replay tcl? =="
find "$R" -maxdepth 2 -iname '*sta*' -o -maxdepth 2 -iname '*sdc*' | head -20
