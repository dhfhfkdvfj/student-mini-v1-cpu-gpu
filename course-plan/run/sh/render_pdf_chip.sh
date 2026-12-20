#!/bin/bash
# Re-render report.pdf / evidence-index.pdf with Edge headless (Windows exe via WSL).
# Note: Edge lives under ".../Microsoft/Edge/Application/msedge.exe" (no space).
set -u
EDGE="/mnt/c/Program Files (x86)/Microsoft/Edge/Application/msedge.exe"
DIST=/mnt/c/1/course-plan/run/dist
"$EDGE" --headless=new --disable-gpu --no-pdf-header-footer \
  --print-to-pdf='C:\1\course-plan\run\dist\report.pdf' \
  'file:///C:/1/course-plan/run/report/report.html' 2>&1 | grep -E "written to file" | tail -1
"$EDGE" --headless=new --disable-gpu --no-pdf-header-footer \
  --print-to-pdf='C:\1\course-plan\run\dist\evidence-index.pdf' \
  'file:///C:/1/course-plan/run/dist/evidence-index.html' 2>&1 | grep -E "written to file" | tail -1
"$EDGE" --headless=new --disable-gpu --no-pdf-header-footer \
  --print-to-pdf='C:\1\course-plan\run\dist\negative-results.pdf' \
  'file:///C:/1/course-plan/run/dist/negative-results.html' 2>&1 | grep -E "written to file" | tail -1
for f in report.pdf evidence-index.pdf negative-results.pdf; do
  printf '%s %s bytes  ' "$f" "$(stat -c %s "$DIST/$f")"
  head -c 5 "$DIST/$f"; echo
done
