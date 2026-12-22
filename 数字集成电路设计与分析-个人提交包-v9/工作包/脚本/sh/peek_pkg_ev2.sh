#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== top level"
ls -la "$P"
echo "== power dir"
ls -la "$P/power" 2>&1 | head -20
find "$P/power" -maxdepth 3 2>/dev/null | head -40
echo "== resources jsons sizes/keys"
for f in "$P"/data/resources/cpu-gate-power-*.json "$P"/data/resources/cpu-rom-v2-replay-*.json "$P"/data/resources/gpu-gate-power-*.json "$P"/data/resources/gpu-activity-traces-*.json; do
  echo "--- $f ($(stat -c%s "$f") B)"
  head -c 600 "$f"; echo
done
echo "== records dir"
ls "$P/data/records" | head
echo "== summary dir"
ls -la "$P/data/summary"
echo "== release.json head"
head -c 1500 "$P/release.json"
echo
echo "== evidence-index files top-level dirs"
grep -o '"path": "[^/"]*/' "$P/evidence-index.json" | sort | uniq -c | sort -rn | head
