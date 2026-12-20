#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run || exit 1
cat >> 执行报告.md <<'EOF'
- **定版一致性收尾（22:15–22:16）**：`6_final.cdl` / `6_final_concat.cdl` / `6_final.gds` 已按 **0.22 路由**重新生成（`force-cdl`/`force-concat`/`force-gds`，38 s，峰值 3.9 GB）：`6_final.cdl` 210,448,966 B、concat 211,485,978 B、`6_final.gds` **818,132,296 B**（`VIA_L1M1_PR_MR` 1,712,082 处、`Invalid via` 0）。至此 `6_final.{odb,def,v,sdc,spef,cdl,gds}` 全部来自同一条 0.22 路由，发布门重新冻结为 130 文件 `manifest-20261211T141451Z.json`。
EOF
cat >> SOC项目方向执行台账.md <<'EOF'
- 收尾：`6_final.cdl/gds` 已按 0.22 路由重生成（cdl 210,448,966 B、gds 818,132,296 B、via 1,712,082、invalid 0），全套 `6_final.*` 同源；发布门重新冻结 130 文件。
EOF
cd /mnt/c/1/course-plan || exit 1
python3 run/py/release_gate.py freeze 2>&1 | tail -2
python3 run/py/release_gate.py verify 2>&1 | tail -2
