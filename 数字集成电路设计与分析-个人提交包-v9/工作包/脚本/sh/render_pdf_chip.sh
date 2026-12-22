#!/bin/bash
# Re-render report.pdf / evidence-index.pdf with Edge headless (Windows exe via WSL).
# Honors CP_RUN so it works in both /mnt/c/1/course-plan/run and the workpackage compat layer.
set -u
EDGE="/mnt/c/Program Files (x86)/Microsoft/Edge/Application/msedge.exe"
R="${CP_RUN:-/mnt/c/1/course-plan/run}"
DIST="$R/dist"
HTML="$R/report/report.html"
wpath() { wslpath -w "$1" 2>/dev/null || echo "$1"; }
render() {
  local src="$1" dst="$2"
  [ -f "$src" ] || { echo "SKIP missing $src"; return 0; }
  "$EDGE" --headless=new --disable-gpu --no-pdf-header-footer \
    --print-to-pdf="$(wpath "$dst")" "$(python3 -c 'import pathlib,sys; print(pathlib.Path(sys.argv[1]).as_uri())' "$src")" 2>&1 \
    | grep -E "written to file" | tail -1
}
render "$HTML" "$DIST/report.pdf"
render "$DIST/evidence-index.html" "$DIST/evidence-index.pdf"
render "$DIST/negative-results.html" "$DIST/negative-results.pdf"
for f in report.pdf evidence-index.pdf negative-results.pdf; do
  [ -f "$DIST/$f" ] && { printf '%s %s bytes  ' "$f" "$(stat -c %s "$DIST/$f")"; head -c 5 "$DIST/$f"; echo; }
done
