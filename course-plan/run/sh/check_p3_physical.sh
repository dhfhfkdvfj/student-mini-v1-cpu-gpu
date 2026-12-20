#!/usr/bin/env bash
cd /mnt/c/1/student-mini-v1-cpu-gpu/physical/cpu/top || exit 1
for p in accelerator_shell litex_accelerator_dispatcher litex_descriptor_engine p3_expert_row p3_dma_operator litex_p123 vortex_sp_32x1024 student_mini; do
  n=$(zgrep -c "$p" 6_final.v.gz 2>/dev/null)
  echo "$p $n"
done
echo "--- gpu top"
cd /mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/top || exit 1
for p in accelerator_shell p3_expert_row p3_dma_operator; do
  n=$(zgrep -c "$p" 6_final.v.gz 2>/dev/null)
  echo "$p $n"
done
