# -*- coding: utf-8 -*-
"""把 L9/L10（不可行登记）写进执行报告 §4az、台账 §7.48、看板置顶，并把报告里阶梯标题改成 L1–L10。"""
BASE = "/mnt/c/1/course-plan/"

REPORT_SEC = """
## §4az 签核阶梯 L9–L10：两项「指南要求但本机不可行」的正式登记（2026-12-14 19:10）

目的：阶梯 L1–L8 已把 8 项缺口变成可复核结论；剩余两项（GPU 整芯物理 S8、整芯门级 1000 题 G3）本轮仍然做不到，
本轮不做假动作，把它登记成有数字、有证据路径的结论，并合入 `run/signoff/ladder-20261214.json`（现 L1–L10 十级）
与 `run/签核阶梯复核.md`。

### 4az.1 L9 GPU 整芯片物理（指南 S8 口径，21 项）— NOT FEASIBLE（登记）
- 本机 ORFS `designs/sky130hd/` 只有 `cpu_accel`、`p3_actcache`（含 4 个变体）、`q22_pow2` 共 7 个 design，**没有 GPU（vortex）design**；要跑 S8 需先写 4 象限 + 顶层 ORFS 配置并综合。
- 包内 GPU 物理库（`physical/gpu/`）只给 `top` 与 `vortex_physical_top_q0..q3` 的 DEF/SPEF/SDC/网表 + abstract LEF/Lib，**没有 GDS**；象限内 37 个存储器宏在本机只有 4 个单比特桩 Liberty（`sources/grading/evidence/vortex-physical/macros/`，总线 pin 未建模）。
- 成本参照：CPU 顶层 2,077,278 部件单次 detailed route ≈5.4 h；GPU 四象限展平约 80 万标准单元（`run/sh/gpu_flatten.sh`：241,248,656 B 网表、30.7 s、峰值 3,443 MB）、顶层 132 实例。⇒ 21 项中版图类（DRC/LVS/天线/密度）本轮不可复核，登记为不可行。

### 4az.2 L10 整芯片门级 1000 题（指南 G3 口径）— NOT FEASIBLE（登记）
- `6_final.v` 502,037 个 sky130 单元（222 种）；保留 ROM/SRAM 则 ≈1.36M 单元（§4am.4）。
- 门级 Verilator 约 70–300 拍/秒；1000 题冻结集 24,283,819 拍 ⇒ 单格 22–96 h、两格 45–190 h，本机（13 GB / 8 vCPU）不可行。
- 现成网表 `$readmemh` 0 处、`initial` 0 处、4 条存储器被 mock ⇒ ROM/SRAM 内容不可恢复（与 L7 同源）。
- 只保留可复核项：加速器 P3 门级回放 330/330（25,969 单元、1,312,690 周期）+ 25 ROM / 4 象限 STA。

### 4az.3 阶梯现状（L1–L10）
L1 10/10 PASS、L2 PASS（29 块双引擎）、L3 FAIL（缺 299 引脚）、L4 PARTIAL（天线 0/0 已验证、重布未闭合）、L5 FAIL（WNS −25.57 / fmax 28.11 MHz）、L6 PASS(冷启动)/WAIT 不可做、L7 BLOCKED、L8 NOT COMPLETED（13.33 h / 12.18 GB）、L9 NOT FEASIBLE、L10 NOT FEASIBLE。
"""

LEDGER_SEC = """
## 7.48 签核阶梯 L9–L10 登记：GPU 整芯物理与整芯门级 1000 题（2026-12-14 19:10）

| 级 | 项目 | 判定 | 关键数字 | 证据 |
|---|---|---|---|---|
| L9 | GPU 整芯片物理（S8，21 项） | NOT FEASIBLE（登记） | 本机无 GPU ORFS design；包内无 GDS；37 存储器宏只有 4 个单比特桩 | `run/logs/chip_audit_gpu.json`、`physical/gpu/**/config.mk`、`run/sh/gpu_flatten.sh` |
| L10 | 整芯片门级 1000 题（G3） | NOT FEASIBLE（登记） | 6_final.v 502,037 单元 / 含存储 1.36M；70–300 拍/秒 ⇒ 22–96 h/格；网表无存储器内容 | `run/执行报告.md` §4am、`run/logs/6_final.v` |

- 已写入 `run/signoff/ladder-20261214.json`（十级）与 `run/签核阶梯复核.md`。
- 阶梯进度：L1 10/10、L2 PASS、L3 FAIL、L4 PARTIAL（整芯片天线 repair 后 0/0，重布 ~5.4 h/次未闭合；本轮 19:00 再启一跑并记录）、L5 FAIL、L6 PASS(冷启动)、L7 BLOCKED、L8 NOT COMPLETED、L9/L10 NOT FEASIBLE。
"""

BOARD_ITEM = """- **19:10 签核阶梯 L9–L10 登记**：两项指南要求但本机不可行的项目正式登记 —— L9 GPU 整芯物理（S8）：本机 ORFS 只有 7 个 design 无 GPU、包内 GPU 无 GDS、象限 37 个存储器宏只有 4 个单比特桩 Liberty ⇒ NOT FEASIBLE；L10 整芯门级 1000 题（G3）：`6_final.v` 502,037 单元（含存储 1.36M）、70–300 拍/秒 ⇒ 单格 22–96 h、两格 45–190 h，且网表 `$readmemh` 0 / `initial` 0、4 条存储器被 mock ⇒ NOT FEASIBLE。阶梯 json 扩到 L1–L10，`run/签核阶梯复核.md` 同步。
"""


def main():
    p = BASE + "run/执行报告.md"
    s = open(p, encoding="utf-8").read()
    if "§4az" not in s:
        s = s.rstrip("\n") + "\n" + REPORT_SEC
        open(p, "w", encoding="utf-8").write(s)
    print("report chars:", len(s))

    p = BASE + "run/SOC项目方向执行台账.md"
    s = open(p, encoding="utf-8").read()
    if "7.48 签核阶梯 L9" not in s:
        s = s.rstrip("\n") + "\n" + LEDGER_SEC
        open(p, "w", encoding="utf-8").write(s)
    print("ledger chars:", len(s))

    p = BASE + "run/进度看板.md"
    s = open(p, encoding="utf-8").read()
    if "签核阶梯 L9–L10 登记" not in s:
        s = BOARD_ITEM + s
        open(p, "w", encoding="utf-8").write(s)
    print("board chars:", len(s))


main()
