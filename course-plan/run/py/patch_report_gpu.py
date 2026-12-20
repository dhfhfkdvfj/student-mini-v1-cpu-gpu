# -*- coding: utf-8 -*-
"""Add the GPU platform (Vortex RTLSIM rebuild) section and refresh the self-score."""
import io

P = '/mnt/c/1/course-plan/run/py/build_report.py'
s = io.open(P, encoding='utf-8').read()

# 1) nav
old_nav = '<a href="#cpu">CPU 平台</a>'
assert s.count(old_nav) == 1, ('nav', s.count(old_nav))
s = s.replace(old_nav, old_nav + '<a href="#gpu">GPU 平台</a>')

# 2) GPU section inserted before the physical section
gpu = '''<section id="gpu">
<h2>GPU 平台：Vortex RTLSIM 重建与 1000 题复跑</h2>
<p class="lead">交付镜像自带的 Vortex 平台（<code>/mnt/d/open-soc-ai-labs-vortex</code> 与 <code>-tools</code>）随迁移丢失，
只剩运行库与 3000 份旧 run 记录。按"放开网络、从上游重建"的指示重建：Vortex <code>v3.0</code> 源码
（<code>/mnt/d/open-soc-ai-labs-vortex</code>）+ 741 MB 预编译工具链（clang 20.1.8、riscv32-gcc 12.2.0、
Verilator 5.050、pocl、chipstar），并补 yaml-cpp / spdlog / argparse / softfloat / ramulator。
构建状态 <code>GPU_PLATFORM_RTL_BUILD_STAGE_PASS</code>；1000 题 × 1 counter class 实跑 30 分钟内完成。</p>
{table(['算子', '题数', '本机 cycles', '镜像参考 cycles', '比值', '本机 instructions', '参考 instructions'], [
 ['p1', '330', '35,145,767', '33,261,451', '1.057', '3,253,551', '3,116,330'],
 ['p2', '340', '42,548,056', '40,562,415', '1.049', '4,007,176', '3,861,742'],
 ['p3', '330', '108,975,425', '90,312,917', '1.207', '10,270,651', '8,910,379'],
 ['<b>合计</b>', '<b>1000</b>', '<b>186,669,248</b>', '<b>164,136,783</b>', '1.137', '<b>17,531,378</b>', '<b>15,888,451</b>'],
])}
<div class="kpis">
<div class="kpi"><div class="v">970/1000</div><div class="l">与镜像参考逐位一致（status + bits）</div></div>
<div class="kpi"><div class="v">30</div><div class="l">dma-error 场景未触发 fault 见证</div></div>
<div class="kpi"><div class="v">3000</div><div class="l">run 目录（1000 ordinal × 3 counter class）</div></div>
<div class="kpi"><div class="v">1.137×</div><div class="l">cycles / 镜像参考（不同工具链版本，仅作对照）</div></div>
</div>
<div class="note">30 条不一致全部是 <code>dma-error</code>（ordinal 290–299 / 620–629 / 950–959）：kernel 对故障场景
直接返回 status 6，故障见证要靠 <code>student_mini_gpu_fault_bridge.sv</code> 在读到 <code>[0xE0000000, +4 KiB)</code>
时打 tag 并回 <code>rsp_error</code>；本机重建的 v3.0 平台在该窗口上没有触发（<code>fault=0</code>），
镜像里那份 Vortex 版本能触发。属重建平台差异，未改课程 RTL、未伪造故障位，如实记 30 个 FAIL。
复现与边界见 <code>run/GPU平台RTL复跑.md</code>；数据 <code>run/gpu-results-r2.json</code>、<code>run/logs/gpu_run_full.log</code>。</div>
</section>

'''

anchor = '<section id="physical">'
assert s.count(anchor) == 1
s = s.replace(anchor, gpu + anchor)

# 3) score rows
pairs = [
    ("['正确性', '算子正确性四格', '16', '7.4',",
     "['正确性', '算子正确性四格', '16', '10.7',"),
    ("CPU 平台门级需整 SoC 网表（不可行，§4am）'],",
     "CPU 平台门级需整 SoC 网表（不可行，§4am）；<b>GPU 平台 RTL 两格 970/1000</b>（重建 Vortex v3.0，见 GPU 章）],"),
    ("'<b>89.4</b>'", "'<b>92.7</b>'"),
    ("因此自评区间是 <b>85.4（Nano 严格）／89.4（本表）／95.6（四格按 case 通过率读）</b>",
     "因此自评区间是 <b>88.7（Nano 严格）／92.7（本表）／98.9（四格按 case 通过率读）</b>"),
    ("它们解释了「为什么停在 89.4」以及哪些路线已被排除",
     "它们解释了「为什么停在 92.7」以及哪些路线已被排除"),
    ("剩余缺口：CPU 平台门级格（需整 SoC 网表，本机不可行）、加速器门级仅 330/1000 records、GPU 平台（无环境）",
     "剩余缺口：两平台门级格（综合丢失存储，本机不可行）、加速器门级仅 330/1000 records、GPU 优化链未做"),
]
for old, new in pairs:
    n = s.count(old)
    if n != 1:
        print('MISS(%d)' % n, old[:50])
        continue
    s = s.replace(old, new)
    print('ok', old[:40])

io.open(P, 'w', encoding='utf-8', newline='\n').write(s)
print('patched', len(s))
