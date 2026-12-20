#!/bin/bash
cd /mnt/c/1/交付材料-v9/工作包 || exit 1
for f in \
  结果/清单与审计/checklist_metrics.json \
  结果/评分自评/checklist_metrics.json \
  结果/gpu/gate-gpu-opt-results.json \
  结果/gpu/gate-gpu-base-results.json \
  结果/root-json/wp5-cpu-platform-1000.json \
  结果/root-json/wp5-cpu-nano12-os.json \
  结果/root-json/wp5-cpu-nano12-o2.json \
  结果/root-json/wp5-cpu-nano12-o3.json \
  结果/root-json/wp5-cpu-nano12-o2b.json \
  文档/贡献与引用.md \
  文档/物理签核终判.md \
  文档/复现说明-第三方.md \
  文档/版本绑定表.md \
  一键复现/oneclick-repro.sh; do
  if [ -f "$f" ]; then echo "OK $f"; else echo "MISSING $f"; fi
done
