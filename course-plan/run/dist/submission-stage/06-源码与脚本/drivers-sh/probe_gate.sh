#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
V=wp6-orfs-10ns/ord/6_final.v
head -20 "$V"
echo ---
grep -oE 'sky130_[a-z0-9_]+' "$V" | sort -u | wc -l
grep -oE 'sky130_[a-z0-9_]+' "$V" | sort -u | head -20
echo ---
grep -oE 'sky130_ef_[a-z0-9_]+' "$V" | sort -u
echo ---
grep -m3 -nE '^\s*sky130' "$V"
