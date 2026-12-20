# -*- coding: utf-8 -*-
"""Patch report.html: add the GPU post-optimization cell and route-B reading."""
import io
import re

P = "/mnt/c/1/course-plan/run/report/report.html"
s = io.open(P, encoding="utf-8").read()

# 1. heading
old_h = "<h2>GPU 平台：Vortex RTLSIM 重建与 1000 题复跑</h2>"
new_h = "<h2>GPU 平台：Vortex RTLSIM 重建、1000 题复跑与内核优化后格</h2>"
assert s.count(old_h) == 1
s = s.replace(old_h, new_h)

# 2. insert the optimization block before the GPU section's closing tag
anchor = ("复现与边界见 <code>run/GPU平台RTL复跑.md</code>；数据 <code>run/gpu-results-r2.json</code>、"
          "<code>run/logs/gpu_run_full.log</code>。</div>\n</section>")
assert s.count(anchor) == 1
block = """复现与边界见 <code>run/GPU平台RTL复跑.md</code>；数据 <code>run/gpu-results-r2.json</code>、
<code>run/logs/gpu_run_full.log</code>。</div>

<h3>优化后格：内核级改写（位精确）</h3>
<p>GPU 平台原来只有"优化前"一格，评分表的优化项因此缺一半。本轮补上候选内核：把
<code>student_mini.cu</code> 的 8 个算子内核改成<b>无分支 RNE 恒等式</b>——
<code>rne(p/2^s) = (p + (2^(s-1)-1) + ((p&gt;&gt;s)&amp;1)) &gt;&gt; s</code>（算术右移即 floor，负数同样成立），
替换原来的"取幅值→比较余数→修正→还原符号"分支链；同时把 <code>dot()</code> 拆双累加器展开、
<code>update()</code> 八元素手写展开、p1/p3 的 scale 分解提到循环外、<code>word()</code> 改 32 位对齐读。</p>
<p>关键约束：任何会被 LLVM 折成 <code>llvm.abs</code> 的写法都会触发 POCL 链接错误
（<code>Cannot find symbol _Z3absl</code>），所以幅值计算必须留在参考那份 noinline helper 里；
设备代码由 POCL 在运行时 JIT（<code>POCL_VORTEX_CFLAGS</code> 内含 <code>-O3</code>），
改 host 侧 <code>-O0/-O2</code> 对设备指令数没有影响（实测 <code>-O0</code> 仍是 9009 条）。</p>
<table class="t"><thead><tr>
<th>指标</th><th>优化前（基线内核）</th><th>优化后（v2 内核）</th><th>变化</th>
</tr></thead><tbody>
<tr><td>总周期</td><td>186,669,248</td><td><b>134,495,598</b></td><td>1.388×</td></tr>
<tr><td>总指令</td><td>17,531,378</td><td><b>12,570,902</b></td><td>−28.3%</td></tr>
<tr><td>等权几何加速比</td><td>1.0000</td><td><b>1.2244</b></td><td>+22.4%（≥15% 档）</td></tr>
<tr><td>p1（330 题）</td><td>35,145,767</td><td>32,344,836</td><td>1.0702×</td></tr>
<tr><td>p2（340 题）</td><td>42,548,056</td><td>34,303,807</td><td>1.1842×</td></tr>
<tr><td>p3（330 题）</td><td>108,975,425</td><td>67,846,955</td><td>1.4498×</td></tr>
<tr><td>逐位一致</td><td colspan="2"><b>1000/1000</b>（status + bits 与基线内核完全相同，含 30 条 dma-error 的 status 6）</td><td>0 mismatch</td></tr>
</tbody></table>
<div class="kpis">
<div class="kpi"><div class="v">1.2244×</div><div class="l">1000 题等权几何（评分表口径）</div></div>
<div class="kpi"><div class="v">1000/1000</div><div class="l">优化前后逐位一致</div></div>
<div class="kpi"><div class="v">−28.3%</div><div class="l">总指令数（17.53M → 12.57M）</div></div>
<div class="kpi"><div class="v">0.996–1.680</div><div class="l">逐题加速比范围（仅 1 题略慢 0.4%）</div></div>
</div>
<div class="note">归因：p3 收益最大（1.4498×）来自 q22 重量化路径的分支消除——它每行 16 个元素各做一次
64 位除法与两次符号还原；p1/p2 主要吃 <code>dot()</code> 展开与 scale 外提。设备侧优化不改变数值：
RNE 恒等式与"幅值+比较余数"在所有边界（±0.5、±1.5、饱和）等价，已用 1000 题逐位比对验证。
构建：<code>sources/build/student-mini/gpu-opt/student_mini.cu</code>（sha256
<code>15e47c97…49ec7</code>），官方 runner <code>build --functional …/gpu-opt</code> 状态
<code>GPU_PLATFORM_RTL_BUILD_STAGE_PASS</code>；数据 <code>run/logs/gpu_opt_compare.json</code>、
日志 <code>run/logs/gpu_opt_run_full.log</code>。</div>
</section>"""
s = s.replace(anchor, block)

# 3. scoring rows
old_cell = "<b>GPU 平台 RTL 两格 970/1000</b>（重建 Vortex v3.0，见 GPU 章）</td></tr>"
new_cell = ("<b>GPU 平台 RTL 两格 970/1000</b>（重建 Vortex v3.0，见 GPU 章）；"
            "GPU 优化后格已补：候选内核 1000/1000 位精确、1.2244×</td></tr>")
assert s.count(old_cell) == 1
s = s.replace(old_cell, new_cell)

old_tot = ("<td>L3/L4/L5/L7(+1000 题三档+四臂)/L8/门级回放 330/330 后；"
           "剩余缺口：两平台门级格（综合丢失存储，本机不可行）、加速器门级仅 330/1000 records、GPU 优化链未做</td></tr>")
new_tot = ("<td>L3/L4/L5/L7(+1000 题三档+四臂)/L8/门级回放 330/330 后；"
           "GPU 优化链已补（1.2244×、位精确，route B 读法 8/10）；"
           "剩余缺口：两平台门级格（综合丢失存储，本机不可行）、加速器门级仅 330/1000 records</td></tr>")
assert s.count(old_tot) == 1
s = s.replace(old_tot, new_tot)

# 4. reading note
old_note = "因此自评区间是 <b>88.7（Nano 严格）／92.7（本表）／98.9（四格按 case 通过率读）</b>；本表取中间口径并在表中同时标注严格值。</div>"
new_note = ("因此自评区间是 <b>88.7（Nano 严格）／92.7（本表）／98.9（四格按 case 通过率读）</b>；"
            "本表取中间口径并在表中同时标注严格值。<br><b>③GPU 平台（route B 读法）</b>：优化后格实测 "
            "1.2244×（收益 3 + 晋升 2 + 归因 2 + 副作用 1 = 8/10）；route B 是「CPU + GPU」两平台，"
            "把加速器的 9 换成 GPU 的 8 后同口径合计 <b>91.7</b>，故 GPU 工作不改变 route A 的 92.7，"
            "只补上 route B 读法的证据链。</div>")
assert s.count(old_note) == 1
s = s.replace(old_note, new_note)

io.open(P, "w", encoding="utf-8", newline="\n").write(s)
print("patched report.html", len(s))
for k in ("GPU 优化后格", "1.2244", "91.7", "12,570,902"):
    print(" ", k, s.count(k))
