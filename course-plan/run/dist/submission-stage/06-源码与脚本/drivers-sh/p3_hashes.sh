cd /mnt/c/1/course-plan/run || exit 1
sha256sum wp3-p3/batch/batch-summary.json wp3-p3/p3_dma_operator_actcache.sv wp3-p3/synth_p3_dma_operator_b0.log wp3-p3/synth_p3_dma_operator_actcache.log 2>/dev/null
ls -l wp3-p3/batch/batch-summary.json wp3-p3/p3_dma_operator_actcache.sv | awk '{print $5, $9}'
grep -E "Chip area" wp3-p3/synth_p3_dma_operator_b0.log wp3-p3/synth_p3_dma_operator_actcache.log | tail -4
