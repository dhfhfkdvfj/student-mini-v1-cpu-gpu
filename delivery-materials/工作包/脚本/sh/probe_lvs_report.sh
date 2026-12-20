#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
echo "== gpu_lvs.log head"
head -40 $B/gpu_lvs.log | cut -c1-200
echo "== log grep error/warning/lvs"
grep -n -i 'error\|warning\|mismatch\|match\|Netlists\|LVS' $B/gpu_lvs.log | head -40 | cut -c1-200
echo "== lvsdb head"
head -40 $B/gpu_lvs.lvsdb | cut -c1-200
echo "== lvsdb counts"
grep -c '<item>' $B/gpu_lvs.lvsdb || true
grep -o 'name="[^"]*"' $B/gpu_lvs.lvsdb | sort | uniq -c | sort -rn | head -20
echo "== lvsdb tail"
tail -30 $B/gpu_lvs.lvsdb | cut -c1-200
