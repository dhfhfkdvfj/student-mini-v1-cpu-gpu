#!/usr/bin/env bash
# Flatten the GPU chip (top + 4 quadrant netlists) so that packaged per-block SPEF
# instance names (unprefixed) match, then run one STA with all five SPEFs.
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
T=/home/h18/sta-tmp
mkdir -p "$T"
cd "$T" || exit 1
for f in "$P/top/6_final.v.gz" "$P"/vortex_physical_top_q*/6_final.v.gz; do
  b=$(basename "$(dirname "$f")")
  if [ ! -s "$T/${b}.v" ]; then gzip -dc "$f" > "$T/${b}.v"; fi
done
ls -la "$T"/*_top*.v 2>/dev/null | awk '{print $5, $9}'
cat > "$T/flatten.ys" <<'YS'
read_verilog -sv /home/h18/sta-tmp/top.v
read_verilog -sv /home/h18/sta-tmp/vortex_physical_top_q0.v
read_verilog -sv /home/h18/sta-tmp/vortex_physical_top_q1.v
read_verilog -sv /home/h18/sta-tmp/vortex_physical_top_q2.v
read_verilog -sv /home/h18/sta-tmp/vortex_physical_top_q3.v
hierarchy -top vortex_physical_top
flatten
write_verilog -noattr /home/h18/sta-tmp/gpu_flat.v
stat
YS
time yosys -q -l "$T/flatten.log" "$T/flatten.ys"
rc=$?
echo "yosys rc=$rc"
ls -la "$T/gpu_flat.v" 2>/dev/null | awk '{print $5, $9}'
tail -12 "$T/flatten.log"
