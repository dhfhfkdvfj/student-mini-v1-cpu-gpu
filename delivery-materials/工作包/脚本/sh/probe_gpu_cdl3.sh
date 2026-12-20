#!/usr/bin/env bash
set -u
B=/home/h18/sta-tmp/gds
echo "== pin line format"
grep -m3 -n 'PIN' $B/lef/vortex_physical_top_q0.lef
echo "== subckt occurrence in top cdl"
grep -n 'vortex_physical_top_q0' $B/gpu_top.cdl | head -3 | cut -c1-300
echo "== top cdl first subckt lines count"
grep -c '^\.SUBCKT' $B/gpu_top.cdl
grep -c '^\.ENDS' $B/gpu_top.cdl
echo "== top subckt header"
grep -n '^\.SUBCKT vortex_physical_top' $B/gpu_top.cdl | head -2 | cut -c1-300
echo "== masters subckt"
grep -n '^\*.SUBCKT vortex_physical_top_q0\|^\.SUBCKT vortex_physical_top_q0' $B/gpu_masters.cdl | cut -c1-200
