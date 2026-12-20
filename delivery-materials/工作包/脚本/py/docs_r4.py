# -*- coding: utf-8 -*-
"""Round 4 docs: 执行报告 §4ar, 台账 §7.36, 看板 bullet, README row."""
import io, datetime

RUN = '/mnt/c/1/course-plan/run'
now = datetime.datetime.now().strftime('%Y-%m-%d %H:%M')

sec = f"""
## §4ar 四格口径修正与加速器五臂消融（{now}）

### 4ar.1 四格表修正：CPU 优化后 RTL 格补上
上一轮四格表把 CPU 平台「优化后 RTL」记为「未单独跑（优化在加速器）」，这是过时信息：`run/logs/cpuonly-o2b.log`
就是同一 RTL、标量内核、-O2+展开/LTO 的 1000 题 RTL 仿真，1000/1000 位精确 + 状态一致。本轮把它填进格 2。

同时把折算口径改得更保守：8 格 = 2 平台 × 优化前/后 × RTL/门级。
- 完整 4 格（两平台 × 前/后 × RTL）各 1000/1000；
- 部分 1 格（加速器优化后门级）330/1000 records ⇒ 按记录折 0.33；
- 合计 4.33/8 = 0.5413，乘覆盖系数 0.85 ⇒ **7.4/16**。
对照三种读法：不给部分分 6.8；按记录折算 7.4；把 330 记整格 8.5。上一版写的 7.7（把 330/1000 记成 0.5 格）偏宽，本轮下调。

### 4ar.2 加速器五臂消融矩阵（`run/logs/ablation_ladder.json`）
每臂 1000 records、同一向量集与 harness，单变量推进：

| 档 | p1 拍 | p2 拍 | p3 拍 | 合计拍 | 相对基线 | p3 合计加速 |
|---|---|---|---|---|---|---|
| 基线（主办方 results.json） | 5,972,483 | 7,569,397 | 24,370,681 | 37,912,561 | — | 1.00× |
| pow2 算子（-Os） | 6,901,246 | 11,538,122 | 5,844,451 | 24,283,819 | +56.12% | 4.17× |
| actcache 算子（-Os） | 6,901,246 | 11,538,147 | 5,662,514 | 24,101,907 | +57.30% | 4.30× |
| actcache + -O2 | 6,220,684 | 7,687,920 | 4,748,520 | 18,657,124 | +103.21% | 5.13× |
| actcache + -O3（交付） | 5,910,997 | 7,101,310 | 4,929,104 | 17,941,411 | +111.31% | 4.94× |

读法：
1. 算子替换 pow2 → actcache 在 p3 只再省 3.2%，p1/p2 完全不动 ⇒「行缓存」是小头，主加速来自 pow2 流水算子本身（24.37M → 5.84M 拍，4.17×）。
2. BIOS 档位是 p1/p2 的主因（-Os 6.90M → -O3 5.91M 拍），与算子无关；两平台收益正交（见 §4ah）。
3. **-O3 对 p3 反而不如 -O2**（4,929,104 vs 4,748,520 拍，慢 3.8%，代码膨胀挤 I-cache），但合计仍更优（17.94M vs 18.66M），交付取 -O3 —— 这条负结果写进报告。
4. 物理侧两项（padding=3、DRT 迭代预算）只影响 DRC/拥塞，不改拍数，单列。

据此把「优化：加速器平台」的归因项从 1/2 提到 2/2（5 个单变量臂构成开关矩阵），加速器平台 8 → 9。

### 4ar.3 自评变化
四格 7.7 → 7.4（口径收紧），加速器 8 → 9（归因补齐）⇒ **合计 88.7 → 89.4**；
区间：严格 85.4 / 本表 89.4 / 四格按 case 读 95.6（A+B 92.2）。
"""

ledger = f"""
## §7.36 四格口径修正 + 加速器五臂消融（{now}）
- 四格：补 CPU 优化后 RTL 格（cpuonly-o2b.log，1000/1000）；折算改 4.33/8×0.85 = **7.4/16**（三读法 6.8 / 7.4 / 8.5）。
- 消融矩阵 `run/logs/ablation_ladder.json`：基线 37.91M → pow2 24.28M → actcache 24.10M → +O2 18.66M → +O3 17.94M；p3 合计加速 4.17×/4.30×/5.13×/4.94×。
- 负结果：-O3 的 p3 比 -O2 慢 3.8%（代码膨胀），合计仍最优。
- 加速器平台归因 1→2，平台 8→9；自评 **89.4**（严格 85.4 / 宽 95.6）。
"""

board = f"""- **{now} 四格口径修正 + 五臂消融**：补 CPU 优化后 RTL 格（cpuonly-o2b 1000/1000）；四格按 4.33/8 折 **7.4/16**（三读法 6.8/7.4/8.5）；新增消融矩阵（基线 37.91M / pow2 24.28M / actcache 24.10M / +O2 18.66M / +O3 17.94M，p3 4.17×~5.13×），发现 **-O3 对 p3 慢 3.8%** 的负结果；加速器归因 2/2 ⇒ 平台 9；**自评 89.4**（严格 85.4 / 宽 95.6）。
"""


def append(path, text):
    s = io.open(path, encoding='utf-8').read()
    io.open(path, 'w', encoding='utf-8', newline='\n').write(s.rstrip('\n') + '\n' + text)
    print('appended', path, len(text))


def insert_after_h1(path, text):
    s = io.open(path, encoding='utf-8').read()
    i = s.find('\n\n')  # after first heading block
    io.open(path, 'w', encoding='utf-8', newline='\n').write(s[:i + 1] + text + s[i + 1:])
    print('inserted', path, len(text))


append(f'{RUN}/执行报告.md', sec)
append(f'{RUN}/SOC项目方向执行台账.md', ledger)
insert_after_h1(f'{RUN}/进度看板.md', board)

# README: replace the optimization bullet values
p = f'{RUN}/README.md'
s = io.open(p, encoding='utf-8').read()
old = '| 优化（加速器） | 1.7033× 几何平均'
if old not in s:
    i = s.find('1.7033')
    print('README context:', s[max(0, i - 120):i + 160].replace('\n', ' | '))
else:
    print('README found')
