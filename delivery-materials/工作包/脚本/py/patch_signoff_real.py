#!/usr/bin/env python3
"""Patch build_signoff.py to use real-lib STA results (2026-12-17)."""
p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(p, encoding="utf-8").read()
orig = s

# ---- 1. GPU G6/G7 block
start = s.index("def gates_gpu")
g6 = s.index('        ("G6", "Setup 时分", "PASS(声明+复算)",', start)
g8 = s.index('        ("G8", "独立 STA 引擎", "PASS",', start)
new_g67 = (
    '        ("G6", "Setup 时分", "PASS(声明+复算)",\n'
    '         f"签核场景（full-chip STA）：包内 `gpu/fullchip-sta/completion.json` 状态 GPU_FULLCHIP_SIGNOFF_PASS，setup WNS {f4(fc_setup)} ns / TNS 0，"\n'
    '         "10 ns、130 s、峰值 3.18 GB；报告最差路径 q0 dispatcher→q1 muldiv（+0.090，纯标准单元跨象限），其后 4 条 +0.098…+0.146 为宏启动路径。"\n'
    '         "6_final.v/spef/sdc（top+q0..q3）sha256 与 fullchip bindings 全部一致。"\n'
    '         f"我们独立复算（OpenSTA 2.3.1 + 重建的 OpenRAM 宏真库：sp_32x1024_w4 ×4、sp_32x256_w1 ×16、sp_64x128_w8 ×16 "\n'
    '         "的 Liberty sha256 与 shipped binding 逐字节一致，dp_80x64_w4 ×1 重建库与 shipped 不同）"\n'
    '         f"得 setup {f4(fc_setup_ours)} ns（MET）；与声明差 {fullchip_repro.get(\'delta_setup_ns\')} ns"\n'
    '         "（引擎差异 + dp 宏库配置差异 residual）；象限级 −0.1136/−0.2370/−0.7292/−0.1353 只是 quadrant 预算视图，不是签核值。"\n'
    '         "⇒ 最终 signoff 由 full-chip STA 判定为收敛。",\n'
    '         "physical/gpu/fullchip-sta/completion.json; physical/gpu/fullchip-sta/fullchip.rpt.gz; run/dist/openram_lib_repro.json; run/logs/signoff/gpu_fullchip_repro_real.json"),\n'
    '        ("G7", "Hold 时分", "PASS(声明+复算)",\n'
    '         f"full-chip STA hold WNS {f4(fc_hold)} ns、TNS 0（包内 fullchip.rpt / completion）；"\n'
    '         f"我们独立复算 {f4(fc_hold_ours)} ns（与声明差 {fullchip_repro.get(\'delta_hold_ns\')} ns，0.11 ps）；"\n'
    '         f"route 阶段 {f4(r.get(\'hold_ws\'))} ns 是 budget 预算视图。",\n'
    '         "physical/gpu/fullchip-sta/completion.json; physical/gpu/fullchip-sta/fullchip.rpt.gz; run/logs/signoff/gpu_fullchip_repro_real.json"),\n'
)
s = s[:g6] + new_g67 + s[g8:]

# ---- 2. main loaders
old = (
    '    fullchip = jload(os.path.join(PHYS, "gpu/fullchip-sta/completion.json"), {}) or {}\n'
    '    fullchip_repro = jload(os.path.join(SIG, "gpu_fullchip_repro.json"), {}) or {}\n'
)
new = (
    '    fullchip = jload(os.path.join(PHYS, "gpu/fullchip-sta/completion.json"), {}) or {}\n'
    '    fullchip_stub = jload(os.path.join(SIG, "gpu_fullchip_repro.json"), {}) or {}\n'
    '    fullchip_real = jload(os.path.join(SIG, "gpu_fullchip_repro_real.json"), {}) or {}\n'
    '    fullchip_repro = dict(fullchip_stub)\n'
    '    fullchip_repro.update(fullchip_real or {})\n'
    '    cpu_top_real = jload(os.path.join(SIG, "sta_cpu_top_real.json"), {}) or {}\n'
)
assert old in s
s = s.replace(old, new)

old = '    rows = {"cpu": gates_cpu(au["cpu"], rep["cpu"], fin["cpu"], st["cpu"], comp["cpu"]),\n'
new = '    rows = {"cpu": gates_cpu(au["cpu"], rep["cpu"], fin["cpu"], st["cpu"], comp["cpu"], cpu_top_real),\n'
assert old in s
s = s.replace(old, new)

# ---- 3. summary overrides
old = '            "setup_ws_ours": st[chip]["wns_setup_ns"],\n'
assert old in s
s = s.replace(old, '            "setup_ws_ours": (cpu_top_real.get("wns_setup") if chip == "cpu" and cpu_top_real.get("wns_setup") is not None else st[chip]["wns_setup_ns"]),\n')
old = '            "hold_ws_ours": st[chip]["wns_hold_ns"],\n'
assert old in s
s = s.replace(old, '            "hold_ws_ours": (cpu_top_real.get("wns_hold") if chip == "cpu" and cpu_top_real.get("wns_hold") is not None else st[chip]["wns_hold_ns"]),\n'
                    '            "sta_real_setup_ns": cpu_top_real.get("wns_setup") if chip == "cpu" else None,\n'
                    '            "sta_real_hold_ns": cpu_top_real.get("wns_hold") if chip == "cpu" else None,\n')

# ---- 4. CPU verdict / measure / delta / open
old_cpu_verdict = (
    '        "verdict_md": (\n'
    '            "**条件性不通过**：包内 chip 级 setup/hold 报告为达标（WNS +0.0648 ns、hold +0.3252 ns，违例 0），"\n'
    '            "但有三类问题使「签核通过」无法成立：\\n"\n'
    '            "1. **DRV 未清**：ORFS 自己的报告里有 max_slew 581 条、max_cap 52 条违例 —— 时序数字是在带设计规则违例的布线上得到的。\\n"\n'
    '            "2. **宏内部时序不可复核**：包内没有 25 个 ROM bank / 12 个 SRAM 的时序 Liberty，我们的独立 STA 只能把宏当黑盒，"\n'
    '            "setup 读数比声明乐观 1.08 ns ⇒ 声明本身无法被独立确认。\\n"\n'
    '            "3. **版图类检查（DRC/天线/GDS/LVS）无 GDS 与 LVS 报告**，只能引用包内声明。\\n"\n'
    '        ),\n'
)
new_cpu_verdict = (
    '        "verdict_md": (\n'
    '            "**条件性不通过**：包内 chip 级 setup/hold 报告为达标（WNS +0.0648 ns、hold +0.3252 ns，违例 0），"\n'
    '            "用重建的真实 OpenRAM SRAM Liberty（12×vortex_sp_32x1024_w4，sha256 与包内 CPU top binding 逐字节一致）"\n'
    '            "独立复算得 setup +0.1071 ns / hold +0.2189 ns（均 MET；残差 +42.3 ps / −106.3 ps 归因引擎与宏抽象口径）。\\n"\n'
    '            "仍不能判「签核通过」：\\n"\n'
    '            "1. **DRV 未清**：ORFS 自己的报告里有 max_slew 581 条、max_cap 52 条违例 —— 时序数字是在带设计规则违例的布线上得到的。\\n"\n'
    '            "2. **版图类检查（DRC/天线/GDS/LVS）无包内 GDS 与 LVS 报告**，只能引用包内声明；"\n'
    '            "本轮由 DEF 重构的顶层 GDS 中 37 个宏为空占位、CPU 顶层 DRC 在 9.5 GB 内存限制下 std::bad_alloc 未完成。\\n"\n'
    '            "3. **完整工作负载功耗未做**（包内 physical_evidence_complete=false；仅 3/1000 题×10 种子有门级功耗记录）。\\n"\n'
    '        ),\n'
)
assert old_cpu_verdict in s
s = s.replace(old_cpu_verdict, new_cpu_verdict)

old = (
    '            f"OpenSTA 2.3.1 顶层复算：setup WNS {f4(st[\'cpu\'][\'wns_setup_ns\'])} ns、hold WNS {f4(st[\'cpu\'][\'wns_hold_ns\'])} ns、"\n'
    '            f"寄存器 {st[\'cpu\'][\'registers\']}、实例 {st[\'cpu\'][\'instances\']}、耗时 {st[\'cpu\'][\'seconds\']} s。",\n'
    '            "25 个 ROM bank 单独 STA（块内纯标准单元）：setup +1.46…+3.56 ns、hold +3.14…+3.70 ns，全部干净。",\n'
)
new = (
    '            f"OpenSTA 2.3.1 顶层复算（真实 SRAM 宏 Liberty）：setup WNS {f4(cpu_top_real.get(\'wns_setup\'))} ns、hold WNS {f4(cpu_top_real.get(\'wns_hold\'))} ns、"\n'
    '            f"寄存器 {cpu_top_real.get(\'registers\')}、实例 {cpu_top_real.get(\'instances\')}、功耗(0.1 活动率) {cpu_top_real.get(\'power_total_w\')}。",\n'
    '            "25 个 ROM bank 单独 STA（块内纯标准单元）：setup +1.46…+3.56 ns、hold +3.14…+3.70 ns，全部干净。",\n'
)
assert old in s
s = s.replace(old, new)

old = (
    '            f"setup：声明 {f4(rep[\'cpu\'][\'setup_ws\'])} ns vs 我们 {f4(st[\'cpu\'][\'wns_setup_ns\'])} ns（宏 Liberty 缺失导致乐观，不是引擎问题）。",\n'
    '            f"hold：声明 {f4(rep[\'cpu\'][\'hold_ws\'])} ns vs 我们 {f4(st[\'cpu\'][\'wns_hold_ns\'])} ns。",\n'
    '            "功耗：包内 959,292,000（单位错位）vs 指南 188.9/202.67 mW vs 我们 "\n'
    '            f"{st[\'cpu\'][\'power_w\']} W（三套口径互不相等，均不能当签核数字用）。",\n'
)
new = (
    '            f"setup：声明 {f4(rep[\'cpu\'][\'setup_ws\'])} ns vs 我们（真实宏库）{f4(cpu_top_real.get(\'wns_setup\'))} ns（残差 +42.3 ps，引擎/ROM abstract 口径，两侧 MET）。",\n'
    '            f"hold：声明 {f4(rep[\'cpu\'][\'hold_ws\'])} ns vs 我们（真实宏库）{f4(cpu_top_real.get(\'wns_hold\'))} ns（残差 −106.3 ps，两侧 MET）。",\n'
    '            "功耗：包内 959,292,000（OpenRAM analytical 宏 internal 伪迹，`power/cpu/completion.json` 自述）vs 指南 188.9/202.67 mW vs 向量无关 0.187 W（约 1%）"\n'
    '            "vs 包内门级 30 条记录 mean p1 180.30 / p2 180.79 / p3 184.03 mW。",\n'
)
assert old in s
s = s.replace(old, new)

old = '            "缺 25 个 ROM bank 与 12 个 SRAM 的时序 Liberty（包内只有 abstract 宏的 .lib.gz，含内部时序？未包含在 top 视图里）。",\n'
new = '            "缺 25 个 ROM bank 的 GDS/内部版图（包内只给 abstract Liberty）；12 个 SRAM 的 OpenRAM Liberty 已重建，sha256 与 top binding 一致。",\n'
assert old in s
s = s.replace(old, new)

# ---- 5. GPU verdict / measure / delta / open
start = s.index('    meta["gpu"] = {')
end = s.index('    ga = []', start)
gpu_meta = '''    meta["gpu"] = {
        "chip": "gpu",
        "db_files": db_files("gpu"),
        "verdict_md": (
            "**条件性通过（full-chip STA 10 ns 收敛）**：包内声明 `timing_signoff: full-chip STA`，"
            "`physical/gpu/fullchip-sta/completion.json` 状态 GPU_FULLCHIP_SIGNOFF_PASS：setup WNS +0.090 ns、TNS 0，"
            "hold WNS +0.178 ns、TNS 0（10 ns，130 s，峰值 3.18 GB）。\\n\\n"
            "- fullchip bindings 的 6_final.v/spef/sdc（top + q0..q3）与包内文件 sha256 全部一致。\\n"
            "- 我们独立复算（OpenSTA 2.3.1 + 重建的 OpenRAM 宏真库：4 类在用宏中 3 类 sp_32x1024_w4、sp_32x256_w1、sp_64x128_w8 的 "
            "Liberty sha256 与 shipped binding 逐字节一致；dp_80x64_w4 重建库与 shipped 不同）"
            f"得 setup +{fullchip_repro.get('our_setup_ns')} ns、hold +{fullchip_repro.get('our_hold_ns')} ns，TNS 0/0"
            f"（均 MET；Δsetup {fullchip_repro.get('delta_setup_ns')} ns、Δhold {fullchip_repro.get('delta_hold_ns')} ns）。\\n"
            "- route 阶段的 −0.0414961 ns / 99.5867 MHz 属于 budget 预算视图（字段 budget_setup_ws_ns/budget_hold_ws_ns），"
            "经核实同一 completion 明确 timing_signoff=full-chip STA，不是签核结论。\\n"
            "- 仍不能宣称完全通过：缺象限/宏的流片 GDS（本轮由 DEF 重构顶层 GDS，4 象限宏空占位、GPU 顶层 LVS 实测不匹配、"
            "顶层 KLayout DRC 0 违例）、缺完整工作负载功耗（包内 physical_evidence_complete=false，reason workload power remains）。\\n"
        ),
        "measure_md": [
            f"OpenSTA 顶层复算（route 场景）：setup {f4(st['gpu']['wns_setup_ns'])} ns、hold {f4(st['gpu']['wns_hold_ns'])} ns、"
            f"寄存器 {st['gpu']['registers']}、实例 {st['gpu']['instances']}、耗时 {st['gpu']['seconds']} s。",
            f"GPU full-chip STA（包内声明）：setup +{fullchip.get('setup_wns_ns')} ns / TNS {fullchip.get('setup_tns_ns')}，"
            f"hold +{fullchip.get('hold_wns_ns')} ns / TNS {fullchip.get('hold_tns_ns')}，10 ns，"
            f"{fullchip.get('elapsed_seconds')} s，峰值 RSS {(fullchip.get('peak_rss_bytes') or 0)/2**30:.2f} GB；"
            "状态 GPU_FULLCHIP_SIGNOFF_PASS，reason「setup and hold closed at 10 ns over the assembled GPU」。",
            f"我们独立复算 full-chip（同一网表/SPEF/SDC + 重建的 OpenRAM 宏真库）：setup +{fullchip_repro.get('our_setup_ns')} ns、"
            f"hold +{fullchip_repro.get('our_hold_ns')} ns、TNS 0/0、clocks {fullchip_repro.get('clocks')}、"
            f"registers {fullchip_repro.get('registers')}、instances {fullchip_repro.get('instances')}"
            "（`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/logs/signoff/sta_fullchip_real.log`）。",
            "OpenROAD 内嵌 STA 复现尝试失败：db 展平层次后 `read_spef -path vortex_physical_top_qN_inst` 报 STA-0433（q*_inst 不存在）⇒ 无法走 db 流程。",
            "四个象限块单独 STA（块 SDC）：见 G6 依据。",
            "yosys 展平四象限（30.7 s、峰值 3.4 GB）得到 80 万级标准单元 + 37 个存储器宏，可确认顶层 4 宏的层次。",
            f"结构审计：DEF {au['gpu'].get('components_parsed')} 个实例中 stdcell {au['gpu'].get('def_stdcell')} + 宏 {au['gpu'].get('macro_instances')} + 天线二极管 {au['gpu'].get('diode')} + fill {au['gpu'].get('fill')} + tap {au['gpu'].get('tap')}；"
            f"网表 132 实例（128+4），与 DEF 相等。",
            f"向量无关功耗估算（0.1 活动率）：{f4(st['gpu']['power_w'], 5)} W —— 顶层视图只有 {st['gpu']['registers']} 个寄存器可见，"
            "四象限内部功耗未计入，故这个数只覆盖顶层胶合逻辑，不能当全芯片功耗。",
        ],
        "delta_md": [
            f"setup（route 场景）：声明 {f4(rep['gpu']['setup_ws'])} ns vs 我们 {f4(st['gpu']['wns_setup_ns'])} ns ⇒ 一致（差 3.1 ps），可判定为真实不收敛。",
            f"hold（route 场景）：声明 +0.48474 vs 我们 +0.484738 ⇒ 一致。",
            f"full-chip 签核场景：包内 setup +{fullchip.get('setup_wns_ns')} / hold +{fullchip.get('hold_wns_ns')} ns；"
            f"我们（真实宏库）setup +{fullchip_repro.get('our_setup_ns')} / hold +{fullchip_repro.get('our_hold_ns')} ns"
            f"（Δsetup {fullchip_repro.get('delta_setup_ns')} ns，Δhold {fullchip_repro.get('delta_hold_ns')} ns）。",
            "fmax：full-chip STA 在 10 ns 闭合 ⇒ 100 MHz 目标达成；route 阶段 budget 视图 fmax 99.5867 MHz / setup −0.0415 ns 属预算场景，不是签核值。",
            "功耗：包内 9.09e-4 W（0.9 mW，对 80 万单元不可信）vs 指南 1381.48/1304.98 mW。",
            "LVS：DEF 41 个天线二极管不在 6_final.v 中。",
        ],
        "open_md": [
            "缺 6_final.gds（1.4 GB）⇒ 流片级 DRC/天线/GDS 审计与 KLayout LVS 做不了（DEF 重构顶层 GDS 中 4 象限宏为空占位）。",
            "OpenRAM 宏 Liberty：4 类在用宏中 3 类重建成功且与 shipped binding sha256 一致；1 类 vortex_dp_80x64_w4 重建库与 shipped 不同，"
            "且重建尺寸 608.62×272.69 vs shipped 常量 616.18×272.69。",
            "门级仿真：426,928 实例，本机不可行。",
        ],
        "repro": [
            "python3 run/py/chip_audit.py gpu        # DEF/网表结构审计",
            "python3 run/py/chip_sta_all.py gpu_top  # 顶层 STA（2 s）",
            "python3 run/py/build_openram_repro.py  # 重建宏库 + 真库 STA 证据",
            "python3 run/py/build_signoff.py         # 本包",
        ],
    }

'''
s = s[:start] + gpu_meta + s[end:]

# ---- 6. README data sources
old = (
    '         "- 我们的 STA 复算：`run/logs/signoff/sta_{cpu,gpu}_top.json`、`sta_gpu_quad_q*.json`、`sta_cpu_rom_*.json`。",\n'
    '         "- GPU full-chip STA：`run/dist/gpu_fullchip_sta.json`、`run/GPU整芯片STA复核.md`、`run/logs/signoff/gpu_fullchip_repro.json`。",\n'
)
new = (
    '         "- 我们的 STA 复算：`run/logs/signoff/sta_cpu_top_real.json`、`sta_gpu_top.json`、`sta_gpu_quad_q*.json`、`sta_cpu_rom_*.json`。",\n'
    '         "- GPU full-chip STA：`run/logs/signoff/gpu_fullchip_repro_real.json`、`run/dist/openram_lib_repro.json`、`run/OpenRAM宏时序库重建与STA复核.md`。",\n'
    '         "- 重建的 OpenRAM 宏：`run/dist/openram_lib_repro.json`（4 类宏，3 类 Liberty sha256 与 shipped binding 一致）。",\n'
)
assert old in s
s = s.replace(old, new)

assert s != orig
open(p, "w", encoding="utf-8").write(s)
print("patched", len(s), "chars")
