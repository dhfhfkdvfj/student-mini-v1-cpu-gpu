import io, os

LEDGER = "/mnt/c/1/course-plan/run/SOC项目方向执行台账.md"
DASH = "/mnt/c/1/course-plan/run/进度看板.md"

led = (
    "\n\n## 7.43 签核指南 v5 对照复核（2026-12-14 13:40）\n\n"
    "按用户提供的 `SOC-双芯片签核推进指南-2026-12-11.md`（v1.0，750 行，七条红线 / G1–G14 / S0–S10 / 14 步检查表）逐条复核本项目，"
    "结果落到 `run/SOC双芯片签核指南-查漏补缺表.md`（v5）。\n\n"
    "- **红线 1 结论翻转**：`python3 -B verify_release.py` 复跑为 `problem_count: 13`，13 条全为 `manifest mismatch`，"
    "涉及 `sources/integration/litex/{bios/student_mini_session.c,soc.py,combined_mini_bios/Makefile,combined_mini_bios_v2/Makefile,native_nano_bios/Makefile}`、"
    "`sources/scripts/{prepare_student_mini_native_gpu.py,run_student_mini_native_cpu.py}`、`sources/software/student_mini_scalar.c`、"
    "`sources/shared/rtl/p3_expert_row_b0.sv`、`sources/build/student-mini/combined-cpu-v2/951fc915…/soc/software/include/generated/{regions.ld,soc.h}`。"
    "原因是 12-13 之后 GPU/nano 工作继续改 `sources/`（课程模型允许写，指南模型要求只读）⇒ 需出改动白名单，不能声称 PASS。\n"
    "- **整芯片 vs 块级分列**：整芯片（ORFS design `sim`，CPU SoC）WNS **−25.57 ns**、TNS **−90,521.81**（独立 OpenSTA `/opt/or/bin/sta` 与 OpenROAD 一致）、"
    "setup 违反 79,333、hold 291、宏 0、IO 24、die 6600×5850；块级 `p3_actcache` 已全签核：0 违反、worst slack +0.49、period_min 9.51 ns、"
    "KLayout DRC 0、天线 0/0、KLayout LVS `Netlists match` 149/149、GDS 合并 33,323,560 B、0 false_path、35.1 mW、门级 330/330。\n"
    "- **新增平台级事实**（不进 G 门但影响功能/优化门判读）：GPU 平台 1000 题（970 位精确 + 30 dma-error，总周期 186,669,248）、"
    "GPU 内核优化后 1000/1000 位精确且等权几何 1.2244×、nano 双平台 12/12。\n"
    "- **未完成清单 T1–T7**：整芯片时序收敛、整芯片天线清零、全芯片 KLayout DRC、整芯片门级 1000 题、SoC 级 SAIF、引脚兼容/37 宏、GPU 整芯片物理；"
    "其中 T3/T4/T5/T6/T7 已定性为本机/数据不可补。\n"
)

dash = (
    "\n- **13:40 签核指南 v5 对照**：按《SOC 双芯片签核推进指南 v1.0》复核，产出 `run/SOC双芯片签核指南-查漏补缺表.md`（v5）。"
    "关键结论：红线 1 翻转（`verify_release.py` → `problem_count: 13`，13 个 `sources/` 文件被改，需白名单）；"
    "整芯片 `sim` 时序 FAIL（WNS −25.57 / TNS −90,521.81，双引擎一致）、块级 `p3_actcache` 全签核 PASS（0 违反 / DRC 0 / 天线 0/0 / LVS 149:149 / 35.1 mW）；"
    "GPU 平台 1000 题（970+30）与内核 1.2244×、nano 双平台 12/12 已纳入功能门。\n"
)

for path, text in ((LEDGER, led), (DASH, dash)):
    before = os.path.getsize(path)
    with io.open(path, "a", encoding="utf-8") as fh:
        fh.write(text)
    print("appended", path, before, "->", os.path.getsize(path))
