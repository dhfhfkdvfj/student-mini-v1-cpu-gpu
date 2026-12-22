#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
for f in "$P/gpu/top/6_final.sdc" "$P/gpu/vortex_physical_top_q0/6_final.sdc" "$P/cpu/top/6_final.sdc"; do
  echo "== $f"
  echo -n "  input_delay: "; grep -c 'set_input_delay' "$f" || true
  echo -n "  output_delay: "; grep -c 'set_output_delay' "$f" || true
  echo "  clocks:"; grep 'create_clock' "$f" | head -3
  echo "  uncertainty:"; grep -E 'set_clock_uncertainty|set_clock_latency' "$f" | head -3
  echo "  false_path: "; grep -c 'set_false_path' "$f" || true
done
