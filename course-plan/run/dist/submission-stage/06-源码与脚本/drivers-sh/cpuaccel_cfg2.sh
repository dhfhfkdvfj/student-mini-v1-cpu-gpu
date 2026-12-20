#!/usr/bin/env bash
C=/home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk
sed -i 's/^nexport/export/' "$C"
grep -q '^export SYNTH_MOCK_LARGE_MEMORIES' "$C" || echo 'export SYNTH_MOCK_LARGE_MEMORIES = 1' >> "$C"
tail -4 "$C"
