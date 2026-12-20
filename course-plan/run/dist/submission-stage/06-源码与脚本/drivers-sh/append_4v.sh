#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run/执行报告.md
cp -f $R $R.bak4v
{ echo ""; cat /mnt/c/1/course-plan/run/_sec4v.md; } >> $R
echo "report: $(wc -l < $R) lines"
grep -n '^## 4v' $R
L=/mnt/c/1/course-plan/run/SOC项目方向执行台账.md
cat >> $L <<'EOF'

### 7.15 块级收敛证据：无界布线 14 min 到 DRC 0（12-12 12:08–12:22，§4v）

- 四次块级实验（同一设计 `p3_dma_operator_actcache`、25 ns、同一 KLayout deck）：
  | 实验 | 几何/预算 | DRT | GDS-DRC |
  |---|---|---|---|
  | N4b | 1000²、pad0、end_iter=1 | 有界 | 1,518 |
  | N4c | 1000²、pad2、end_iter=1 | 有界 | 1,240 |
  | N4d | 1400²（util 13%）、pad2、end_iter=1 | 有界 | 1,702 |
  | **N4e** | 1000²、pad0、**无界+天线修复** | **0**（30%→10…100%→0） | **0** |
- 结论：工具链与 deck 没问题，**有界 end_iter=1 才是违例来源**；密度/留白在块级无效、在整芯片有效；整芯片要 DRC 0 需 ≈8 h 与 64 GB+ 内存（块级峰值 <1 GB vs 整芯片 13 GB）。
- LVS 仍不可用（块级同样 54 min 无输出）⇒ 需层次化网表或商业工具。
- 脚本：`n4b_block_cur.sh` / `n4c_block_pad2.sh` / `n4d_block_lo.sh` / `n4e_block_unb.sh`。
EOF
echo "ledger: $(wc -l < $L) lines"
