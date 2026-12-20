p = "/mnt/c/1/course-plan/run/py/patch_ladder_docs.py"
s = open(p, encoding="utf-8").read()
s = s.replace("""    rows.append(f"| L3 | 引脚/die/宏 | **{l3['status']}** | sim {l3['sim']['pins']} 引脚/宏 {l3['sim']['macros']}；包内 CPU {l3['package_cpu']['pins']} 引脚/宏 {l3['package_cpu']['macros']}；缺 {l3['missing_in_sim']} |")""",
              """    rows.append(f"| L3 | 引脚/die/宏 | **{l3['status']}** | sim {l3['sim']['pins']} 引脚/宏 {l3['sim']['macro_instances']}；包内 CPU {l3['package_cpu']['pins']} 引脚/宏 {l3['package_cpu']['macro_instances']}；缺 {l3['missing_in_sim']} |")""")
s = s.replace("""f"sim 芯片 {l3['sim']['pins']} 个 IO、die {l3['sim']['die_mm2']} mm²、0 宏；\"""",
              """f"sim 芯片 {l3['sim']['pins']} 个 IO、die {l3['sim']['die_mm2']} mm²、0 宏；\"""")
s = s.replace("""f"包内 CPU 顶层 {l3['package_cpu']['pins']} 个 IO、die {l3['package_cpu']['die_mm2']} mm²、{l3['package_cpu']['macros']} 个宏；\"""",
              """f"包内 CPU 顶层 {l3['package_cpu']['pins']} 个 IO、die {l3['package_cpu']['die_mm2']} mm²、{l3['package_cpu']['macro_instances']} 个宏；\"""")
s = s.replace("""f"`synth_mocked_memories.txt` 记 {len(l7['mocked_memories'])} 条被 mock 的存储器（128×4,194,304）；gatesim 也不支持 readmemh 预载 ⇒ \"""",
              """f"`synth_mocked_memories.txt` 记 {l7['mocked_memory_count']} 条被 mock 的存储器（128×4,194,304）；gatesim 也不支持 readmemh 预载 ⇒ \"""")
open(p, "w", encoding="utf-8").write(s)
print("fixed keys")
