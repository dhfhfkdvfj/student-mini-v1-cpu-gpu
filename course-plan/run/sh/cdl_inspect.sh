#!/usr/bin/env bash
set -e
O=/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl
ls -l "$O"
echo "== first subckt lines =="
grep -m 3 -i '^\.SUBCKT' "$O" || true
echo "== buf_1 mentions =="
grep -c -i 'buf_1' "$O" || true
echo "== X lines =="
grep -c '^X' "$O" || true
echo "== head =="
head -c 300 "$O"
echo
