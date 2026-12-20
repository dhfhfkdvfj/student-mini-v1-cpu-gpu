#!/bin/bash
cd /mnt/c/1/course-plan
echo "== report markers"
for s in "PASS 11 · PARTIAL 2 · FAIL 1" "PASS 11 · PARTIAL 3 · FAIL 0" "0.189 W" "1.49 W" "power_vectorless_recheck"; do
  printf "%-40s %s\n" "$s" "$(grep -c "$s" run/report/report.html)"
done
echo "== gates G14 has power recheck"
grep -c "vectorless 复算" run/physical-signoff/gates.csv
echo "== delivery files"
ls -la "最终交付/04-核心数据/power_vectorless_recheck.json" "最终交付/05-文档/整芯片签核实证补齐.md" 2>&1 | tail -3
grep -c "vectorless 功耗复算" "最终交付/README-最终交付.md"
echo "== evidence index"
grep -c "power_vectorless_recheck" run/dist/evidence-index.html
echo "== proof doc section"
grep -c "vectorless 功耗与 SAIF\|vectorless 功耗复算" "run/整芯片签核实证补齐.md" run/执行报告.md run/SOC项目方向执行台账.md run/清单个人-自评-v7.md
