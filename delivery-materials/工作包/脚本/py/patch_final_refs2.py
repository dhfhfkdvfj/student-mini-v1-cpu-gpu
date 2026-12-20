# -*- coding: utf-8 -*-
p = '/mnt/c/1/course-plan/run/py/build_report.py'
s = open(p, encoding='utf-8').read()
s = s.replace('run/logs/signoff/sta_cpu.{tcl,log}', 'run/logs/signoff/sta_cpu_top.{tcl,log}')
s = s.replace('run/logs/signoff/sta_gpu.{tcl,log}', 'run/logs/signoff/sta_gpu_top.{tcl,log}')
open(p, 'w', encoding='utf-8', newline='\n').write(s)

p = '/mnt/c/1/course-plan/run/py/build_submission.py'
s = open(p, encoding='utf-8').read()
a = "        (RUN / 'gate-gpu-base-results.json', '04-结果数据/gpu/gate-gpu-base-results.json'),\n"
b = ("        (RUN / 'gate-gpu-base-results.json', '04-结果数据/gpu/gate-gpu-base-results.json'),\n"
     "        (RUN / 'wp5-cpu-nano12-o2b.json', '04-结果数据/root-json/wp5-cpu-nano12-o2b.json'),\n")
if a in s and "wp5-cpu-nano12-o2b.json', '04-结果数据/root-json/" not in s:
    s = s.replace(a, b)
else:
    print('data snippet already or missing')
# logs additions
a = ("    logs += ['chip_audit_cpu.json', 'chip_audit_gpu.json', 'chip_sta_summary.json', 'gpu_gate_1000.log',\n"
     "             'quant_model.json', 'l6_coldstart.json', 'n7b_resume.log', 'klayout_gds.json', 'g8_sta.log',\n"
     "             'nanogpu_openq_rtl.json', 'openq_cpu_console.json']")
b = ("    logs += ['chip_audit_cpu.json', 'chip_audit_gpu.json', 'chip_sta_summary.json', 'gpu_gate_1000.log',\n"
     "             'quant_model.json', 'l6_coldstart.json', 'n7b_resume.log', 'klayout_gds.json', 'g8_sta.log',\n"
     "             'nanogpu_openq_rtl.json', 'openq_cpu_console.json', 'ant_sim2.log',\n"
     "             'nanogpu_openq_gate.json', 'gds_stats.txt', 'structural_lvs.json']")
if a in s:
    s = s.replace(a, b)
else:
    print('logs snippet missing')
# patterns add nano12*.out and nanogpu_first12_*.json
a = "    for pat in ('nanogpu_rtl12_*.log', 'nanogpu_first12_*.log', 'gpu_abl_build_*.log'):"
b = "    for pat in ('nanogpu_rtl12_*.log', 'nanogpu_first12_*.log', 'gpu_abl_build_*.log', 'nano12*.out', 'nanogpu_first12_*.json'):"
if a in s:
    s = s.replace(a, b)
else:
    print('pattern snippet missing')
# add signoff tcl/log and release manifests + rtl10ns after sta json loop
a = ("    for f in sorted((RUN / 'logs' / 'signoff').glob('sta_*.json')):\n"
     "        add(STAGE, f, f'05-日志/signoff/{f.name}', plan, skipped)\n")
b = a + ("    for nm in ('sta_cpu_top.tcl', 'sta_cpu_top.log', 'sta_gpu_top.tcl', 'sta_gpu_top.log', 'sta_cpu_rom_00.tcl', 'sta_cpu_rom_00.log'):\n"
         "        add(STAGE, RUN / 'logs' / 'signoff' / nm, f'05-日志/signoff/{nm}', plan, skipped)\n")
if a in s:
    s = s.replace(a, b)
else:
    print('signoff snippet missing')
# release manifests after data list
a = "    for f in sorted(RUN.glob('*.json')):"
b = ("    for f in sorted((RUN / 'release').glob('manifest-*.json')):\n"
     "        add(STAGE, f, f'04-结果数据/清单与审计/{f.name}', plan, skipped)\n"
     + a)
if a in s:
    s = s.replace(a, b, 1)
else:
    print('release snippet missing')
# rtl10ns sv files after wp3-p3 sv source copy
a = "    for f in sorted((RUN / 'wp3-p3').glob('*.sv')):\n        add(STAGE, f, f'06-源码与脚本/源码/{f.name}', plan, skipped)"
b = a + "\n    for f in sorted((RUN / 'wp3-p3' / 'rtl10ns').glob('*.sv')):\n        add(STAGE, f, f'04-结果数据/算子/rtl10ns/{f.name}', plan, skipped)"
if a in s:
    s = s.replace(a, b)
else:
    print('rtl10ns snippet missing')
open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched2')
