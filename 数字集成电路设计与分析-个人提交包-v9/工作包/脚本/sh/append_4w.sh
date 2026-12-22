#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run/执行报告.md
cp -f $R $R.bak4w
{ echo ""; cat /mnt/c/1/course-plan/run/_sec4w.md; } >> $R
echo "report: $(wc -l < $R) lines"; grep -n '^## 4w' $R
L=/mnt/c/1/course-plan/run/SOC项目方向执行台账.md
cat >> $L <<'EOF'

### 7.16 padding 四轮收尾：pad3 = 68,301，边际衰减（12-12 13:14，§4w）

- 同一几何（6600×5850、密度 0.25、end_iter=1）四轮：pad0 **91,138** → pad1 **77,605**（−14.8%）→ pad2 **71,411**（−8.0%）→ pad3 **68,301**（−4.4%）；布线耗时 2h25m/3h00m/3h00m/2h41m40s，峰值内存 7.5–8.7 GB，`5_2_route.odb` 1.003–1.013 GB。
- 判读：单调递减但收益快速衰减，pad 2–3 是性价比右端；四轮均为"等算力比较"，真实 DRC 能力需由无界迭代（N7：pad3 + 4 次迭代）分离。
- 脚本 `run/sh/n6_pad3.sh`、日志 `run/logs/n6_pad3.log`。
EOF
echo "ledger: $(wc -l < $L) lines"
