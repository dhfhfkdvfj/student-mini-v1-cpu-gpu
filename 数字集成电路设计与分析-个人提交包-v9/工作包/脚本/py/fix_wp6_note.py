#!/usr/bin/env python3
p = '/mnt/c/1/course-plan/run/WP6-物理实现与10ns分析.md'
s = open(p).read()
note = (
    '> **更正（2026-12-09 22:30）**：本文档 §3.7/§3.9 的 10 ns 签核版 `p3_dma_operator_actcache_pow2` '
    '经门级仿真（`run/py/gen_cell_models.py` + Verilator 编译 `6_final.v`）复核，与金标 330 条只对上 100/330：'
    '`fp32_pow2_mul` 仅在两个操作数都是 2 的幂时精确，而向量中 50 条 scale、10 条 route 权重非 2 的幂，'
    '另有 30 条 2-tile 用例第二 tile 输出为 0。**故本文档的 10 ns 签核数字只能作为“流程/物理实现证据”，'
    '不能作为“功能正确的加速器签核”**。功能正确的基线（非 pow2）RTL 为 330/330。'
    '详见 `wp3-p3/GATE-FINDING.md` 与 `wp3-p3/gate-equiv.json`。\n\n'
)
anchor = '\n## 1. 流程结果（真实跑出）'
if '更正（2026-12-09 22:30）' not in s:
    s = s.replace(anchor, '\n' + note + '## 1. 流程结果（真实跑出）', 1)
    open(p, 'w').write(s)
print('updated', '更正（2026-12-09 22:30）' in open(p).read())
