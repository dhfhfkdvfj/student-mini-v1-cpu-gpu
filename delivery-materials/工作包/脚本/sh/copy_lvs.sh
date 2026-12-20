#!/usr/bin/env bash
set -e
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
D=/mnt/c/1/course-plan/run/wp6-orfs-10ns/ord
mkdir -p "$D"
cp "$B/6_lvs.lvsdb" "$B/6_lvs.log" "$D/"
sha256sum "$B/6_lvs.lvsdb" "$B/6_lvs.log"
ls -l "$D" | tail -4
