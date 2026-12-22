#!/usr/bin/env bash
C=/home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk
sed -i 's/^export SYNTH_MEMORY_MAX_BITS.*/export SYNTH_MEMORY_MAX_BITS = 20000/' "$C"
grep SYNTH_ "$C"
