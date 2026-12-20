#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
grep -rn "def replay_port_order" $G/sources/scripts/ | head
ls -la $G/physical/gpu/partition/ | head -30
ls -la $G/physical/gpu/top/ | head -20
ls $G/physical/gpu/vortex_physical_top_q0/ | head -20
echo "=== activity ordinal0 record"
cat $G/sources/build/student-mini/gpu-activity-rtl/17*/runs/0000-c0/record.json | head -c 600
echo
echo "=== activity inputs functional"
python3 -c "import json;d=json.load(open('$G/sources/build/student-mini/gpu-activity-rtl/17bfbcbb55c584fe6e2331ce1fb6523972bb7e27ce2c02aee58926d610285ade/inputs.json'));print(d.get('functional'));print(d.get('input_directory'))"