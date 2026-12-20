# -*- coding: utf-8 -*-
from pathlib import Path

ROOT = Path('/mnt/c/1/course-plan/run')

feas = ROOT / '门级验证可行性评估.md'
text = feas.read_text(encoding='utf-8')
marker = '## 5. 2026-12-15 环境修复实测'
if marker not in text:
    text += '''

## 5. 2026-12-15 环境修复实测：门级工具链已跑通，失配根因是最终边界 RTL 未随包发布

按「有环境问题就想办法解决」补充做了以下修复与实测（脚本在 `run/sh/`）：

1. 编出 gatesim 引擎本体：`g++ -O2 -std=c++17` 编译 `sources/tools/gatesim/gatesim.cpp` → `/home/h18/sta-tmp/gate-env/gatesim`。
2. 把 `student_mini_gate_power.py` 的 `OPENROAD` / `STD_LIB` 常量改为本机路径（备份 `.bak_gateenv`）。
3. 用 `sources/grading/evidence/vortex-physical/macros/*.v` 重建 4 个 OpenRAM 宏行为模型并补齐 `DATA_WIDTH/ADDR_WIDTH/NUM_WMASKS` 参数（`vortex_sp_32x256_w1` 无 wmask0 ⇒ `NUM_WMASKS=0`，程序行写 `max(nwm,1)` 兜底），放到 `build/openram/vortex-banked/vortex_sp_32x1024_w4/` 供课程脚本引用。
4. gatesim 编译两芯片布线后顶层成功，统计与包内 `power/*/completion.json` 完全一致：
   - CPU `cpu_student_mini_physical_top_asic`：146,943 nets / 128,612 elements / 17,804 flops / 12 macros / 108,842 instances_simulated / max_level 26 / undriven_nets 0。
   - GPU `vortex_physical_top`：695,257 nets / 566,226 elements / 126,183 flops / 37 macros / 419,920 instances_simulated / max_level 49 / undriven_nets 0。
5. 用课程 `run_student_mini_gpu_activity_trace.py` 生成 GPU 基线 work `17bfbcbb…`（`GPU_PLATFORM_RTL_BUILD_STAGE_PASS`），ordinal 0（P1-MINI-01）跑出 `runs/0000-c0/port-trace.txt` 1,053,222 B / 100,994 cycles（记录 cycles 97,544）。
6. 用编好的引擎重放该 trace（`--check-from 0 --mismatch-log 200`）：`rc=1`，`cycles=100,994 checked=100,994 mismatched=100,917`，首个失配 cycle 0 bit0（`host_cmd_ready_o`），cycle 78 起 bits 36/194（`mem_req_valid_o` / `mem_req_addr_o`），之后测试 37 一直失配；`macro_read_write_conflicts=2981`。
7. 失配根因（已证实）：`power/gpu/completion.json` 的 `lineage` 记录其 trace 来自 `gpu-timing-boundary/13ab94a2…/boundary/project-banked.v`，sha `579851a4513af21e53c98b1d90761ae7a41df6142660fb270cc3759c17417fc5`；包内只发布了该目录的 4 个适配器/黑盒/top 文件，**没有 `project-banked.v` 和 `completion.json`**（pristine 包同样缺）；我们的 trace 用的是早期 `gpu-macro-boundary/e2d3ee66…` RTL（未做 icache 3 拍、FMA 两拍部分积、计数器寄存器化等修补）。工具链与编译程序正确性已由统计/哈希一致性排除，差异在 RTL 版本。
8. 结论：环境问题已尽量修复（影响的是「能否编译/重放」，不是「能否得分」）；要在网表上复现 token 需拿到缺失的最终边界 RTL（重建 proof/cut/boundary 链所需的 proof、placement、functional report 也不随包发布），A2 系数 / D.2 / A3.5 的 10.8 分仍不可达，自评维持 89.2，不伪造。
'''
    feas.write_text(text, encoding='utf-8')

selfmd = ROOT / '清单个人-自评-v5.md'
t = selfmd.read_text(encoding='utf-8')
add = '''

---

**2026-12-15 12:40 追加**：已实测修复门级环境（gatesim 引擎编译、4 个存储宏模型参数化、CPU/GPU 布线后顶层 gatesim 编译统计与包内 `power/` 记录逐项一致），并用课程脚本生成 GPU RTL trace；首次网表重放 100,917/100,994 拍失配，根因定位为物理网表对应的最终 GPU 边界 RTL（`gpu-timing-boundary/13ab94a2…/project-banked.v` sha `579851a4…`）未随包发布。详见 `run/门级验证可行性评估.md` §5。上限 89.2 结论不变。
'''
if '2026-12-15 12:40 追加' not in t:
    selfmd.write_text(t + add, encoding='utf-8')
print('ok', feas.stat().st_size, selfmd.stat().st_size)
