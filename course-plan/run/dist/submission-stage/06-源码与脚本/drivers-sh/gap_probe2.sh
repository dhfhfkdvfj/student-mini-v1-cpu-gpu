#!/usr/bin/env bash
set -u
R=/mnt/c/1/course-plan/run
O=/home/h18/orfs/flow/results/sky130hd
echo "== orfs result dirs =="
for d in "$O"/*/; do n=$(basename "$d"); echo "$n"; done
echo
echo "== sim/base report-ish files =="
ls -l "$O"/sim/base/*.rpt "$O"/sim/base/*.log "$O"/sim/base/*.json 2>/dev/null | awk '{print $5, $9}' | head -40
echo
echo "== sim/base dirs =="
ls -1 "$O"/sim/base | head -40
echo
echo "== other base dirs with 6_final =="
ls -1d "$O"/*/*/base 2>/dev/null | head -20
echo
echo "== run top-level dirs =="
ls -1d "$R"/*/ | head -40
echo
echo "== run json/log evidence names =="
ls -1 "$R"/*.json 2>/dev/null | head -40
echo
echo "== WP docs headings =="
for f in "$R"/WP*.md; do echo "--- $f"; grep -n '^#' "$f" | head -25; done
echo
echo "== keyword scan in run docs =="
grep -ril --include='*.md' -e 'LVS' -e 'antenna' -e 'pin.compat' -e 'OpenRCX' -e 'SAIF' "$R" 2>/dev/null | head -30
