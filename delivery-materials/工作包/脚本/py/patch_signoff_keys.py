import re

p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(p, encoding="utf-8").read()

s = s.replace(
    "f\"结构层：DEF 标准单元 {a.get('stdcell_in_def')} = 网表内 sky130 单元 {a.get('netlist_cells')}（完全相等），宏 37 = 37；\"",
    "f\"结构层：DEF 标准单元 {a.get('def_stdcell')} = 网表内 sky130 单元 {a.get('netlist_cells')}（完全相等），宏 {a.get('macro_instances')} = 网表 {a.get('netlist_macros')}；\"")
s = s.replace(
    "f\"结构层：DEF 标准单元 {a.get('stdcell_in_def')} + 宏 4 = 网表 {a.get('netlist_cells')} + 4（完全相等）；\"",
    "f\"结构层：DEF 标准单元 {a.get('def_stdcell')} + 宏 {a.get('macro_instances')} = 网表 {a.get('netlist_cells')} + {a.get('netlist_macros')}（完全相等）；\"")
s = s.replace(
    "f\"结构审计：DEF {au['cpu'].get('components_parsed')} 个实例中 stdcell {au['cpu'].get('stdcell_in_def')} + 宏 37 + \"",
    "f\"结构审计：DEF {au['cpu'].get('components_parsed')} 个实例中 stdcell {au['cpu'].get('def_stdcell')} + 宏 {au['cpu'].get('macro_instances')} + \"")
s = s.replace(
    "f\"结构审计：DEF {au['gpu'].get('components_parsed')} 个实例中 stdcell 128 + 宏 4 + 天线二极管 41 + fill 197,521 + tap 20,046；\"",
    "f\"结构审计：DEF {au['gpu'].get('components_parsed')} 个实例中 stdcell {au['gpu'].get('def_stdcell')} + 宏 {au['gpu'].get('macro_instances')} + 天线二极管 {au['gpu'].get('diode')} + fill {au['gpu'].get('fill')} + tap {au['gpu'].get('tap')}；\"")
s = s.replace(
    "\"audit\": {k: au[chip].get(k) for k in (\"die_um\", \"components_parsed\", \"pins_declared\", \"netlist_ports\",\n                                                       \"stdcell_in_def\", \"netlist_cells\", \"fill\", \"tap\", \"diode\",",
    "\"audit\": {k: au[chip].get(k) for k in (\"die_um\", \"components_parsed\", \"pins_declared\", \"netlist_ports\",\n                                                       \"def_stdcell\", \"netlist_cells\", \"netlist_macros\", \"netlist_diodes\", \"fill\", \"tap\", \"diode\",")
open(p, "w", encoding="utf-8").write(s)
print("patched", "stdcell_in_def" in s)
