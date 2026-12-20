from pathlib import Path

R = Path('/mnt/c/1/course-plan/run')
src = (R / '清单个人-自评-v3.md').read_text(encoding='utf-8')


def sub(old, new):
    global src
    assert old in src, old[:60]
    src = src.replace(old, new, 1)


sub('# 《清单-个人-设计与分析》自评 v3（2026-12-15）', '# 《清单-个人-设计与分析》自评 v4（2026-12-15）')
sub('> v3 变更：A1.2 数值范围补齐（split∈{1,2,4} 与 K≤4 实测，`run/清单边界合规-A1.2.md`），A 由 31.2→32.2，总分 79.2→80.2。',
    '> v4 变更：C 理解补齐（报告 §c，4 项均 5 档；C 15→20）；GPU D.3 逐项消融（`run/GPU-D3消融结果.md`，D 13→15）；GPU 小模型 RTL/rtlsim（`run/GPU-RTL小模型与消融.md`，D.4 GPU 0→2、A3.2 GPU 0→1，A 32.2→33.2）。三块合计 **89.2**。')
sub('报告 `run/report/report.html`（28 章，含 §b1 / §b2 / §b3）', '报告 `run/report/report.html`（29 章，含 §b1 / §b2 / §b3 / §c 与 GPU nano RTL 小节）')
sub('| A 合规与正确 | 40 | 32.2 | A2 网表两格缺（系数 0.7）、A3 GPU 网表复现；A1.2 已补齐 |',
    '| A 合规与正确 | 40 | 33.2 | A2 网表两格缺（系数 0.7）、A3.5 两平台网表 token 缺；A3.2 GPU 已补（RTL） |')
sub('| C 理解 | 20 | 15 | 六档 4–5 档证据（预测+实测对照） |',
    '| C 理解 | 20 | 20 | 已补 §c：原理（预测 1–3 + 验证）/ 瓶颈（指令×CPI + 预测核对）/ 实验设计（排除替代解释）/ 反思迁移（失效边界 + 可验证迁移预测） |')
sub('| D 优化 | 20 | 13 | D.2 缺网表、D.4 GPU 仅 SimX、D.3 GPU 缺逐项消融 |',
    '| D 优化 | 20 | 16 | D.2 两平台缺网表（0）；D.3 GPU 已做（2）、D.4 GPU 已做 RTL（2） |')
sub('| 合计 | 100 | **≈80.2** | |', '| 合计 | 100 | **≈89.2** | |')

sub('| 14 | A3.1 小模型 12 题（GPU） | 1 | 1 | `run/logs/nanogpu12_os.json`：12/12 token 一致（SimX） |',
    '| 14 | A3.1 小模型 12 题（GPU） | 1 | 1 | **RTL（rtlsim）**：os/o2b 两臂各 12/12 token 与 expected_tokens 一致（`run/logs/nanogpu_rtl12_{os,o2b}.json`、`run/GPU-RTL小模型与消融.md` §2）；SimX 12/12 仅作交叉验证 |')
sub('| 15 | A3.2 开放问题（GPU） | 1 | 0 | 未见 GPU 上开放问题运行记录 |',
    '| 15 | A3.2 开放问题（GPU） | 1 | 1 | RTL（rtlsim）「根号5=？」→ tokens [67,69,84,97,90,56,71,51,82,8,4]，与 CPU RTL 逐 token 相同（match_cpu true），cycles 17,872,214、instrs 1,738,834（`run/logs/nanogpu_rtltry.json`；`run/GPU-RTL小模型与消融.md` §3） |')
sub('| 18 | A3.5 真实执行（GPU） | 1 | 0 | SimX 属功能模拟器（清单明示 0 档） |',
    '| 18 | A3.5 真实执行（GPU） | 1 | 0 | RTL（rtlsim）12 题与开放问题已做（`nanogpu_rtl12_*.json`、`nanogpu_rtltry.json`）；**缺布线后网表 token 复现** ⇒ 按 0 档如实登记 |')

sub('| 35 | C.1 原理 | 5 | 4 | report §quant/§profile：三算子指令数分解、格式转换；有对照但「换格式/配置预测并验证」未单列 |',
    '| 35 | C.1 原理 | 5 | 5 | report §c C.1：整数点积 + 定点 RNE 语义推 3 条可验证预测（splits 1/2/4 与 topk 1..4 输出逐位相同→CPU/GPU 1000/1000 位精确；非法 scale 210 例、split=3 10 例、bad-length 20 例全走错误状态；GPU G1–G5 只改周期不改数值→5 变体输出 100/100 相同） |')
sub('| 36 | C.2 瓶颈 | 5 | 4 | report §quant：P3 占 12.2M→2.2M 指令；关键路径见 §b1；预测改动能快多少 + 核对（P4/P5） |',
    '| 36 | C.2 瓶颈 | 5 | 5 | report §c C.2：周期=指令×CPI 定量（20.57M→9.53M 指令 −53.7%、CPI 1.843→1.883，指令贡献 101.9%）；带宽 0.53 vs 4 B/拍 非瓶颈；先写后测 4 条预测全部核对（−23.36%、nano -O3 +1.69%/-O2b +37.94%、P3 1.4498×、SAIF −29.6%）；GPU 五组改动的预测-实测对照表 |')
sub('| 37 | C.3 实验设计 | 5 | 4 | report §design 8 组单变量对照 + 四条纪律；排除替代解释（P5 met2 回滚） |',
    '| 37 | C.3 实验设计 | 5 | 5 | report §c C.3 排除替代解释表（编译档/输入集/工具链/时钟/种子/单变量/测量边界）+ §design 8 组单变量对照 + §predict 被推翻条目保留日志 |')
sub('| 38 | C.4 反思与迁移 | 5 | 3 | report §failed/§limits：手算失效点（内部功耗未建模、SAIF 口径）已写；换工艺/设计的可验证预测未单列 |',
    '| 38 | C.4 反思与迁移 | 5 | 5 | report §c C.4：模型失效边界（内部功耗 72.2% 未建模、SAIF 活动率口径、CPI 模型忽略缓存）+ 可验证迁移预测（20 ns 时钟 slack −3.7484→+6.25 ns；GPU 顶层 −0.0415→+0.0585；换实现 G5 预测最大） |')

sub('| 44 | D.3 说清原因（GPU） | 2 | 1 | `gpu_opt_compare` 有机制与计数（指令 −28.3%），**未做逐项关闭改动的对照** |',
    '| 44 | D.3 说清原因（GPU） | 2 | 2 | **五变体逐项关回消融**（`run/GPU-D3消融结果.md`、`run/logs/gpu_abl_g1..g5.json`、脚本 `run/py/gpu_abl.py`）：seed=1 的 100 题（P1 33/P2 34/P3 33），输出 100/100 与交付版相同。相对交付版几何：G1 +4.05%、G2 +15.83%（P3 +41.62%）、G3 +0.76%、G4 0.00%、G5 −0.55%（关回更快）。先写预测 `run/GPU-D3消融预测.md`，预测排序被推翻已如实写明 |')
sub('| 46 | D.4 小模型变快（GPU） | 2 | 0 | 仅 SimX 1.0711×（清单：GPU 周期须 RTL 仿真） |',
    '| 46 | D.4 小模型变快（GPU） | 2 | 2 | **RTL（rtlsim）**，`run/GPU-RTL小模型与消融.md` §5 + `run/logs/nanogpu_rtl12_*.json`/`nanogpu_first12_*.json`：基线 os 总 149,378,352 → o2b 140,015,487 拍（整会话 1.0669×；逐题几何 1.0657×）；首 token 1.0406×（几何 1.0389×，范围 1.0280–1.0594）；每 token 1.0890×（几何 1.0885×，范围 1.0553–1.1192）；两臂 token 12/12。SimX 1.0711× 仅作交叉验证 |')

sub('1. 报告 §correct 仍是 route A（CPU + 加速器）四格与 7.4/16 旧算式；本表改用清单口径（CPU + GPU，A2 = 11.2）。两处口径要在报告里并列或替换。',
    '1. 报告 §correct 仍是 route A（CPU + 加速器）四格与 7.4/16 旧算式；本表按清单口径（CPU + GPU，A2 = 11.2）。报告已补 GPU 平台章（§gpu）、GPU nano RTL 小节（§nano 内）与 §c；A2 四格口径仍在自评表与本表并列，不混算。')
sub('2. 「GPU 1000 题」有两份：`run/gpu-results.json` 1000 PASS（backend `vortex-rtlsim-mapped-core-fault-adapters`）与 `run/gpu-results-r2.json` 970 PASS（重建平台，30 条 dma-error 为 `UNSUPPORTED_BUS_INJECTION`）。清单 A2 用前者 1.0；报告 §gpu 用后者 970/1000 → 需说明取哪份做 A2。',
    '2. 「GPU 1000 题」有两份：`run/gpu-results.json` 1000 PASS（backend `vortex-rtlsim-mapped-core-fault-adapters`，A2 用这份）与 `run/gpu-results-r2.json` 970 PASS（重建平台，30 条 dma-error 为 `UNSUPPORTED_BUS_INJECTION`，报告 §gpu 用这份）。两处并列写明，A2 取 1000/1000，报告不改数。')
sub('4. 报告 §nano 写「GPU 平台不适用 route A」，与清单要求 GPU 小模型冲突 → L1 口径对齐要改。',
    '4. 报告 §nano 仍保留 route A 的「GPU 平台不适用」句（属实情：route A 无 GPU），后续已加「GPU 平台（RT-RTL）」小节给出 GPU 12 题 RTL 数据；route B 的 1000 题与 GPU 小模型数字已进报告（§gpu/§nano），不再改报告主线。' )

sub('2. ~~B2.3 取舍补齐~~（已完成，report §b2）：两方案三项对照 + 落选臂数据。',
    '2. ~~B2.3 取舍补齐~~（已完成，report §b2）：两方案三项对照 + 落选臂数据。')
sub('3. **D.3 GPU 消融（+1）**：对 kernel v2 的 4 项改动逐项关闭各跑 12 题（小成本，SimX 亦可，但 D.4 需 RTL）。',
    '3. ~~D.3 GPU 消融~~（已完成，`run/GPU-D3消融结果.md`）+ ~~D.4 GPU RTL~~（已完成，`run/GPU-RTL小模型与消融.md`）。')
sub('5. **A3.2 GPU 开放问题（+1）**：在 GPU SimX 上跑「根号5等于几？」一次，记录 token；若要求 RTL 则与 D.4 合并做 GPU RTL。',
    '5. ~~A3.2 GPU 开放问题~~（已完成：RTL rtlsim，tokens 与 CPU 一致）。')
sub('2. GPU 小模型为什么 0 分？——只有 SimX（功能模拟器）读数 1.0711×，清单明示功能模拟器不能代替 RTL 周期。',
    '2. GPU 小模型为什么从 0 变 2 分？——已用 RTL（rtlsim）采集 12 题两臂 token 与首 token/每 token/整会话三指标（`run/GPU-RTL小模型与消融.md`）；早前的 SimX 1.0711× 只作交叉验证，不用于打分。')
sub('3. 报告主线是 route A（CPU+加速器）还是 route B（CPU+GPU）？——清单按 CPU+GPU 打分，L1 正在改口径，route A 内容降为附录。',
    '3. 报告主线是 route A（CPU+加速器）还是 route B（CPU+GPU）？——报告主线保留 route A（其物理/签核章是 route A 的交付物），CPU+GPU 两平台的 1000 题、Nano RTL 与消融数字均在 §gpu/§nano/§c 写出；清单自评表按 CPU+GPU 口径算（另见 48 行表的 A2 算式）。')

out = R / '清单个人-自评-v4.md'
out.write_text(src, encoding='utf-8')
print('wrote', out, len(src), 'chars')

import json
lp = R / 'dist/checklist_ladder.json'
d = json.loads(lp.read_text(encoding='utf-8'))
for lv in d['levels']:
    if lv['id'] == 'L6':
        lv['done'] = 'B1 三对照入报告 §b1（report 29 章）'
    if lv['id'] == 'L7':
        lv['status'] = 'done'
        lv['done'] = 'B2.3 入 §b2；B3 入 §b3；B4 已有（一图一论点/口径/来源与未完成）'
    if lv['id'] == 'L8':
        lv['status'] = 'done'
        lv['done'] = 'report §c C.1–C.4 全部 5 档（预测-验证-边界）'
    if lv['id'] == 'L9':
        lv['status'] = 'in_progress'
        lv['done'] = 'D.1 CPU 1.3916× / GPU 1.2244×；D.3 CPU 三档 / GPU 五变体消融；D.4 CPU 三指标 / GPU RTL 三指标；D.5 已有；D.2 两平台缺网表（0）'
    if lv['id'] == 'L10':
        lv['note'] = 'v4 自评 89.2；待重建 report/PDF/证据索引/提交包/freeze/release_manifest'
    if lv['id'] == 'L4':
        lv['status'] = 'in_progress'
        lv['done'] = 'A3.1 GPU RTL 12/12、A3.2 GPU RTL、A3.4 已有；A3.5 两平台缺网表（0，如实登记）'
d['self_score'] = 89.2
lp.write_text(json.dumps(d, ensure_ascii=False, indent=2), encoding='utf-8')
print('updated ladder json')
