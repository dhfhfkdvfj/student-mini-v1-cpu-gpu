#!/bin/bash
cd /mnt/c/1/course-plan/run/wp3-p3
for f in synth_p3_dma_operator_actcache_d10.v synth_p3_dma_operator_actcache_mapped.v synth_p3_dma_operator_b0_mapped.v only_q22_requantize_int8.v synth_p3_dma_operator_actcache_pow2_mapped.v; do
  echo "== $f"
  grep -c 'xnor2_1 _54184_' "$f"
  grep -c 'nand2_1 _60276_' "$f"
done
