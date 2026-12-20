#!/bin/bash
F=/home/h18/orfs/flow
echo "== MIN_ROUTING_LAYER definitions =="
grep -rn 'MIN_ROUTING_LAYER' "$F/Makefile" "$F/util"*.tcl "$F/scripts"/*.tcl "$F/platforms/sky130hd/config.mk" 2>/dev/null | head -10 | cut -c1-110
echo "== test env precedence =="
cd "$F" && MIN_ROUTING_LAYER=met2 make DESIGN_CONFIG=./designs/sky130hd/cpu_accel/config.mk -pn 2>/dev/null | grep -m3 '^MIN_ROUTING_LAYER'
