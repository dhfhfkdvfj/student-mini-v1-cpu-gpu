#!/bin/bash
set -u
GW=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware
ls -la "$GW" | head -50
echo "=== build_sim.sh"
cat "$GW/build_sim.sh" 2>/dev/null | head -30
echo "=== sim.v boundary region"
sed -n '330,430p' "$GW/sim.v"
echo "=== sim.v ports"
sed -n '1,80p' "$GW/sim.v"
