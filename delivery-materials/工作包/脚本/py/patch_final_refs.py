# -*- coding: utf-8 -*-
R = '/mnt/c/1/course-plan/run/'


def sub(path, pairs):
    p = R + path
    s = open(p, encoding='utf-8').read()
    for a, b in pairs:
        if a not in s:
            print('WARN not found:', path, a[:70])
        s = s.replace(a, b)
    open(p, 'w', encoding='utf-8', newline='\n').write(s)


sub('py/build_report.py', [
    ("basis = _b[:110] + ('…' if len(_b) > 110 else '')", 'basis = _b'),
    ('<code>run/logs/b1_power2.json</code>', '<code>run/signoff/block-saif-20261213/power-saif.json</code>'),
    ('、<code>run/wp3-p3/synth_stat.txt</code>', ''),
    ('<code>run/logs/gpu_abl_g1..g5.json</code>',
     '<code>工作包/结果/GPU-RTL与消融/gpu_abl_g1.json</code>–<code>工作包/结果/GPU-RTL与消融/gpu_abl_g5.json</code>'),
    ('<code>run/dist/historical-hold/</code>', '<code>工作包/文档/历史HOLD结果归档说明.md</code>'),
    ('<code>run/logs/n4e*.log</code>、<code>run/signoff/block-signoff/</code>',
     '<code>run/logs/klayout_gds.json</code>、<code>run/signoff/gates-20261212/5_2_route_more_drc.rpt</code>'),
])
sub('py/doc_repro_v9.py', [
    ('工作包/结果/清单与审计/release.json', '工作包/结果/评分自评/release.json'),
    ('工作包/脚本/sh/build_submission.py', '工作包/脚本/py/build_submission.py'),
])
sub('版本绑定表.md', [
    ('bash 工作包/脚本/sh/run_accel_tests.sh', 'bash 工作包/脚本/sh/accel_tests.sh'),
])
sub('py/build_submission.py', [
    ("        (RUN / 'wp5-cpu-nano12.json', '04-结果数据/cpu/nano12_arm_os.json'),",
     "        (RUN / 'wp5-cpu-nano12.json', '04-结果数据/cpu/nano12_arm_os.json'),\n"
     "        (RUN / 'wp5-cpu-nano12.json', '04-结果数据/cpu/wp5-cpu-nano12.json'),\n"
     "        (RUN / 'wp5-cpu/accel4-pow2.log', '04-结果数据/cpu/accel4-pow2.log'),\n"
     "        (RUN / 'wp5-cpu/accel5-o2.log', '04-结果数据/cpu/accel5-o2.log'),\n"
     "        (RUN / 'wp5-cpu/accel6-o3.log', '04-结果数据/cpu/accel6-o3.log'),\n"
     "        (RUN / 'wp3-p3/b1_route_path.tcl', '04-结果数据/算子/b1_route_path.tcl'),\n"
     "        (RUN / 'wp3-p3/sta_path_pow2_fresh.log', '04-结果数据/算子/sta_path_pow2_fresh.log'),\n"
     "        (RUN / 'wp3-p3/synth-summary.txt', '04-结果数据/算子/synth-summary.txt'),\n"
     "        (RUN / 'wp3-p3/tb_p3_trace.cpp', '04-结果数据/算子/tb_p3_trace.cpp'),\n"
     "        (RUN / 'report/data.json', '04-结果数据/评分自评/data.json'),"),
    ("    logs += ['chip_audit_cpu.json', 'chip_audit_gpu.json', 'chip_sta_summary.json', 'gpu_gate_1000.log']",
     "    logs += ['chip_audit_cpu.json', 'chip_audit_gpu.json', 'chip_sta_summary.json', 'gpu_gate_1000.log',\n"
     "             'quant_model.json', 'l6_coldstart.json', 'n7b_resume.log', 'klayout_gds.json', 'g8_sta.log',\n"
     "             'nanogpu_openq_rtl.json', 'openq_cpu_console.json']"),
])
print('patched')
