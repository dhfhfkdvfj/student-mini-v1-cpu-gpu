import re
p = "/mnt/c/1/course-plan/run/py/ladder_agg.py"
s = open(p, encoding="utf-8").read()

# L3：宏用「实例数 + 主种类数」表达
s = s.replace('''    sim = d.get("A_sim", {}) or {}
    pkg = d.get("B_pkg_cpu_top", {}) or {}''',
              '''    sim = d.get("A_sim", {}) or {}
    pkg = d.get("B_pkg_cpu_top", {}) or {}
    sim_macros = sim.get("macro_masters") or {}
    pkg_macros = pkg.get("macro_masters") or {}
    if isinstance(sim_macros, dict):
        sim_macro_inst = sum(sim_macros.values())
        sim_macro_kinds = len(sim_macros)
    else:
        sim_macro_inst, sim_macro_kinds = 0, 0
    if isinstance(pkg_macros, dict):
        pkg_macro_inst = sum(pkg_macros.values())
        pkg_macro_kinds = len(pkg_macros)
    else:
        pkg_macro_inst, pkg_macro_kinds = 0, 0''')

s = s.replace('''        "sim": {
            "pins": sim.get("n_pins"), "die_mm2": sim.get("die_area_um2"),
            "components": sim.get("n_components"), "macros": sim.get("macro_masters"),
        },
        "package_cpu": {
            "pins": pkg.get("n_pins"), "die_mm2": pkg.get("die_area_um2"),
            "components": pkg.get("n_components"), "macros": pkg.get("macro_masters"),
        },''',
              '''        "sim": {
            "pins": sim.get("n_pins"), "die_mm2": sim.get("die_area_um2"),
            "components": sim.get("n_components"),
            "macro_instances": sim_macro_inst, "macro_kinds": sim_macro_kinds,
        },
        "package_cpu": {
            "pins": pkg.get("n_pins"), "die_mm2": pkg.get("die_area_um2"),
            "components": pkg.get("n_components"),
            "macro_instances": pkg_macro_inst, "macro_kinds": pkg_macro_kinds,
        },''')

# key_md 里的 L3 文案
s = s.replace('''f"sim {lv['sim'].get('pins')} 引脚 / die {lv['sim'].get('die_mm2')} mm² / 宏 {lv['sim'].get('macros')}；"
                f"包内 CPU {lv['package_cpu'].get('pins')} 引脚 / die {lv['package_cpu'].get('die_mm2')} mm² / 宏 {lv['package_cpu'].get('macros')}；"''',
              '''f"sim {lv['sim']['pins']} 引脚 / die {lv['sim']['die_mm2']} mm² / 宏 {lv['sim']['macro_instances']}；"
                f"包内 CPU {lv['package_cpu']['pins']} 引脚 / die {lv['package_cpu']['die_mm2']} mm² / 宏 {lv['package_cpu']['macro_instances']}（{lv['package_cpu']['macro_kinds']} 种）；"''')

# L7：mocked 解析成条数（宽度+容量成对出现）
s = s.replace('''    mocked = read(os.path.join(ORFS, "reports/sky130hd/sim/base/synth_mocked_memories.txt"))''',
              '''    mocked_raw = read(os.path.join(ORFS, "reports/sky130hd/sim/base/synth_mocked_memories.txt"))
    mocked_n = mocked_raw.count("width:")
    mocked_geom = re.findall(r"width:\\s*(\\d+)\\s*\\n\\s*size:\\s*(\\d+)", mocked_raw)''')
s = s.replace('''        "mocked_memories": mocked.strip().splitlines(),''',
              '''        "mocked_memories": [f"{w}×{n}" for w, n in mocked_geom],
        "mocked_memory_count": mocked_n,''')
s = s.replace('''f"mock 存储器 {len(lv['mocked_memories'])} 条")''',
              '''f"mock 存储器 {lv['mocked_memory_count']} 条（{', '.join(sorted(set(lv['mocked_memories'])))}）")''')
s = s.replace('''            key = f"网表 $readmemh {lv['netlist_readmemh']} 处 / initial {lv['netlist_initial']} 处；mock 存储器 {len(lv['mocked_memories'])} 条"''',
              '''            key = f"网表 $readmemh {lv['netlist_readmemh']} 处 / initial {lv['netlist_initial']} 处；mock 存储器 {lv['mocked_memory_count']} 条"''')
open(p, "w", encoding="utf-8").write(s)
print("patched L3/L7 fields")
