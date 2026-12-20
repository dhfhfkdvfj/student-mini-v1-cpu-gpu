#!/usr/bin/env bash
set -u
R=/mnt/c/1/student-mini-v1-cpu-gpu/report.html
echo "== size =="; ls -la "$R"
echo "== occurrences =="
for pat in "2.21" "1.35" "1.347" "1.14" "w8a8" "0x5B" "custom-2" "11 级" "11-stage"; do
  c=$(grep -o -- "$pat" "$R" | wc -l)
  echo "$pat -> $c"
done
echo "== context of 2.21 =="
grep -o -- ".\{120\}2\.21.\{160\}" "$R" | head -5
