#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== data dirs"
ls "$P/data"
echo "== data subdirs (2 levels)"
find "$P/data" -maxdepth 2 -type d | head -30
echo "== files mentioning replay/activity/port"
find "$P/data" -maxdepth 3 -type f | grep -iE "replay|activity|gate|power|port|trace" | head -40
echo "== evidence index count of replay"
grep -o '"[^"]*replay[^"]*"' "$P/evidence-index.json" | sort -u | head -20
echo "== pkg report mentions gate-level replay"
grep -o -i ".\{60\}replay.\{80\}" "$P/report.html" | head -10
