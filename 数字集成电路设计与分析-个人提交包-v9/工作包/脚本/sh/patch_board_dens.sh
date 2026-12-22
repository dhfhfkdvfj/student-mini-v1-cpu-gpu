#!/bin/bash
# Append the density-0.22 timing result and refresh the board header.
set -u
cd /mnt/c/1/course-plan/run || exit 1
sed -i 's/^更新：2026-12-11 10:06/更新：2026-12-11 22:20/' 进度看板.md
cat >> 进度看板.md <<'EOF'
- **降密度实验（12-11 20:21/22:09）**：`PLACE_DENSITY 0.30→0.22` 重跑 place→CTS→GRT→有界 DRT（3h16m）：GRT 拥塞 **4.52→2.55→1.09**，DRT 终值 **105,597**（对照 103,946/107,972，几乎不变），`5_route_drc.rpt` 20,177 条（met1 占 20,028、横跨 11,000 个 net）⇒ **密度与 GRT 容量都不是 DRC 杠杆，是 met1 引脚访问受限**；时序反而变好：**WNS −25.31 ns（+5.33）、TNS −84,756、最小时钟周期 41.38→35.31 ns（fmax 24.16→28.32 MHz）、功耗 1.51→1.49 W**，hold 仍 −3.21 ns（283 条）。
EOF
python3 - <<'EOF'
s = open("进度看板.md", encoding="utf-8").read()
print("board chars", len(s), "has 0.22:", "0.22" in s)
EOF
