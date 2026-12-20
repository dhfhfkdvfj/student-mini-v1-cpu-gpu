#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
ls shared/rtl/ | grep -E 'p3_dma_operator|p3_expert_row|litex_p123|dispatcher' | head -40
echo "--- soc sources block ---"
sed -n '1175,1215p' integration/litex/soc.py
