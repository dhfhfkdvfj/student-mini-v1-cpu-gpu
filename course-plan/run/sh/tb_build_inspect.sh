#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3
cat build_tb.sh
echo "--- obj dirs ---"
ls -d obj* build 2>/dev/null
find . -maxdepth 3 -name "Vp3_dma_operator_actcache*" -type f 2>/dev/null | head
echo "--- run_b0.sh ---"
cat run_b0.sh
echo "--- batch-summary ---"
head -c 600 batch-summary.json
