#!/bin/bash
# Render one HTML to PDF with Edge headless; keep Edge's own log lines.
set -u
EDGE="/mnt/c/Program Files (x86)/Microsoft\\Edge/Application/msedge.exe"
html="$1"
out="$2"
prof="/mnt/c/1/course-plan/run/logs/edge-profile3"
mkdir -p /mnt/c/1/course-plan/run/logs
"$EDGE" --headless=new --disable-gpu --no-pdf-header-footer \
  --user-data-dir="C:\\1\\course-plan\\run\\logs\\edge-profile3" \
  --print-to-pdf="$(echo "$out" | sed 's#^/mnt/c/#C:\\#; s#/#\\#g')" \
  "file:///$(echo "$html" | sed 's#^/mnt/c/##')" 2>&1 | grep -E "written to file|ERROR|Failed" | head -3
ls -l "$out" 2>/dev/null
