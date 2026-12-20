#!/usr/bin/env python3
"""回写 L7 补完（三档扫描 -Os/-O2/-O3）到执行报告、台账、看板。"""
import re

RUN = "/mnt/c/1/course-plan/run"

AL = """## §4al 阶梯 L7 补完：编译档位三扫 -Os/-O2/-O3（2026-12-13 17:55）

**动机**：§4aj 只测了 `-Os` vs `-O3`，结论"nano 保留 -Os"缺少中间档；补 `-O2` 后才是完整的三档对照。

**方法**：`run/py/nano12_arm.py o2` —— 在 `native_nano_bios/Makefile` 的 CFLAGS 锚点追加
`-O2 -finline-functions -funroll-loops`，并**先删掉 bios 目录下全部 `.o/.d/.elf/.bin`**
（make 不跟踪编译选项变化，旧目标文件会掩盖新档位）；12 题逐题重建、解析 `STUDENT_NATIVE_TOKEN` 与 `elapsed_cycles`。

| 档位 | 总周期 | 相对 -Os（逐题几何平均） | token 一致 | 证据 |
|---|---|---|---|---|
| `-Os`（上游默认） | 86,710,929 | 1.0000 | 12/12 | `run/wp5-cpu-nano12-os.json` |
| **`-O2`** | **80,403,537** | **1.0744（快 7.44%）** | 12/12 | `run/wp5-cpu-nano12-o2.json` |
| `-O3` | 88,180,605 | 0.9837（慢 1.63%） | 12/12 | `run/wp5-cpu-nano12-o3.json` |

**判读**：①nano 的最优档位是 **-O2**，比默认 -Os 快 7.44%（总拍 −7.27%），三臂 token 全一致 ⇒ 收益真实且不损正确性；
②-O3 因代码膨胀/ROM 取指局部性变差而回退 1.63%，与 §4aj 一致；③两条负载的最优档位不同是**机制性**的：
nano 是自回归小算子密布（I-cache/ROM 敏感），1000 题是计算密集（指令数敏感），所以 **nano 用 -O2、算子负载用 -O3**。
④`Makefile` 已恢复 `-O3` 以匹配交付的 1000 题证据（`accel6-o3.log`）；nano 的 -O2 档位由脚本参数复现，构建脚本与数据都在库里。

**评分影响**：CPU 平台自评 **3 → 6**（收益 2：+7.44% 落在 5%–15% 档；归因 2：三档消融；副作用 1：面积/功耗/时序无变化；
晋升 1：12/12 正确、无冻结用例回退），总分 **76.8 → 79.8**。
证据：`run/wp5-cpu-nano12-{os,o2,o3}.json`、`run/logs/nano12_arm_o2.out`、汇总 `run/py/l7_three_arms.py`。
"""

LEDGER = """## 7.29 阶梯 L7 补完：-Os/-O2/-O3 三档扫描（2026-12-13 17:55）

| 项 | 内容 | 证据 |
|---|---|---|
| 方法 | `nano12_arm.py` 追加档位 CFLAGS，先清 bios 的 `.o/.d/.elf/.bin` 再重编 12 题 | `run/py/nano12_arm.py`、`run/logs/nano12_arm_o2.out` |
| 结果 | 总拍 **-Os 86,710,929 / -O2 80,403,537 / -O3 88,180,605**；逐题几何相对 -Os：**+7.44% / −1.63%** | `run/wp5-cpu-nano12-{os,o2,o3}.json` |
| 正确性 | 三臂 token 均 **12/12** 与冻结期望一致 | 同上 |
| 判读 | nano 最优 **-O2**（ROM/I-cache 敏感，-O3 膨胀吃亏）；1000 题算子负载最优 **-O3** ⇒ 按负载选档 | `run/py/l7_three_arms.py` |
| 交付口径 | Makefile 恢复 `-O3` 以匹配 1000 题证据；nano 的 -O2 由脚本参数复现 | `run/py/restore_mk_o3.py` |
| 自评 | CPU 平台 3 → **6**（收益 2 + 归因 2 + 副作用 1 + 晋升 1），总分 76.8 → **79.8** | `run/py/score_project.py` |
"""

BOARD = ("- **阶梯 L7 补完：编译档位三扫，nano 最优 -O2（12-13 17:55，§4al）**：`-Os` 86,710,929 / **`-O2` 80,403,537** / "
         "`-O3` 88,180,605 拍；逐题几何相对 -Os：**-O2 +7.44%**、-O3 −1.63%，三臂 token 全 12/12。"
         "机制：nano 是自回归小算子密布（ROM/I-cache 敏感，-O3 膨胀吃亏），1000 题是计算密集（指令数敏感）⇒ **nano 用 -O2、算子用 -O3**。"
         "踩坑：换档必须清 bios 的 `.o`（make 不跟踪编译选项）。自评 CPU 平台 3→6，总分 **79.8**。")

p = f"{RUN}/执行报告.md"
t = open(p).read()
if "§4al 阶梯 L7 补完" not in t:
    open(p, "w").write(t.rstrip() + "\n\n" + AL)
    print("执行报告 += §4al")
else:
    print("执行报告 §4al 已存在")

p = f"{RUN}/SOC项目方向执行台账.md"
t = open(p).read()
if "7.29 阶梯 L7 补完" not in t:
    open(p, "w").write(t.rstrip() + "\n\n" + LEDGER)
    print("台账 += §7.29")
else:
    print("台账 §7.29 已存在")

p = f"{RUN}/进度看板.md"
t = open(p).read()
t = re.sub(r"^> 更新：\d{4}-\d{2}-\d{2} \d{2}:\d{2}", "> 更新：2026-12-13 17:55", t, count=1, flags=re.M)
if "阶梯 L7 补完" not in t:
    ls = t.splitlines()
    idx = next(i for i, ln in enumerate(ls) if ln.startswith("> 更新："))
    ls.insert(idx + 2, BOARD)
    t = "\n".join(ls) + "\n"
    print("看板 += L7 补完条")
else:
    print("看板 L7 补完条已存在")
open(p, "w").write(t)
