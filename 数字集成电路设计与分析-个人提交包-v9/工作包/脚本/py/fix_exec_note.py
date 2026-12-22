#!/usr/bin/env python3
p = '/mnt/c/1/course-plan/run/执行报告.md'
s = open(p).read()
note = (
    '> **更正（2026-12-09 22:30）**：§4e/§4f/§4g 中 10 ns 签核所用的 `p3_dma_operator_actcache_pow2` '
    '经门级仿真复核只与金标对上 100/330（`fp32_pow2_mul` 仅对 2 的幂精确；另 30 条 2-tile 用例第二 tile 输出为 0），'
    '**该网表不能作为功能正确的加速器签核**；功能正确的基线 RTL 为 330/330。'
    '详见 `wp3-p3/GATE-FINDING.md`、`WP3-门级仿真与等价证据.md`。\n\n'
)
anchor = '---\n\n## 0. 一句话结论'
if '更正（2026-12-09 22:30）' not in s:
    s = s.replace(anchor, '---\n\n' + note + '## 0. 一句话结论', 1)
    open(p, 'w').write(s)
print('updated', '更正（2026-12-09 22:30）' in open(p).read())
