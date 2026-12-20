from pathlib import Path

p = Path('/mnt/c/1/course-plan/run/py/build_report.py')
src = p.read_text(encoding='utf-8')

if 'def _gate_section' not in src:
    fn = '''
def _gate_section():
    import json as _j, math as _m
    from pathlib import Path as _P
    L = _P('/mnt/c/1/course-plan/run/logs')
    def load(pp):
        try:
            return _j.loads(pp.read_text())
        except Exception:
            return None
    g = load(L / 'nanogpu_openq_gate.json')
    rtl = load(L / 'nanogpu_rtltry.json')
    parts = ['<h2 id="gate">GPU 门级仿真（布线后网表，A3.5）</h2>']
    if g and rtl:
        same = (g.get('tokens') or []) == (rtl.get('tokens') or [])
        parts.append('<p>清单 A3.5「真实执行」要求同一次执行在 <b>RTL</b> 与 <b>布线后网表</b> 上都跑过。'
                     '本节把开放问题「根号5=？」放到课程包 <code>physical/gpu/top/6_final.v.gz</code>（顶层 <code>vortex_physical_top</code>）'
                     '+ 4 个象限 <code>vortex_physical_top_q0..q3/6_final.v.gz</code> 上，用 Verilator 5.050 门级仿真跑同一镜像 '
                     '<code>22d75cbf…/image.bin</code>（与 RTL 同一 host 程序、同一 rtlsim 驱动）。</p>')
        parts.append(table(['项', 'RTL（rtlsim）', '布线后网表（门级）'], [
            ['token 序列', ','.join(str(t) for t in (rtl.get('tokens') or [])),
             ','.join(str(t) for t in (g.get('tokens') or []))],
            ['与 RTL 相同', '基准', ('<span class="pass">逐 token 相同</span>' if same else '<span class="bad">不同</span>')],
            ['会话完成', str(bool(rtl.get('complete'))), str(bool(g.get('complete')))],
            ['instrs', f"{rtl.get('instrs', 0):,}", f"{g.get('instrs') or 0:,}"],
            ['cycles', f"{rtl.get('cycles', 0):,}", f"{g.get('cycles') or 0:,}"],
            ['秒', f"{rtl.get('seconds')}", f"{g.get('seconds')}"],
        ], cls='t'))
        parts.append('<p><b>门级模型怎么来的</b>：把课程 Vortex rtlsim 文件表里的 <code>physical-project.v</code> / <code>physical-top.sv</code> '
                     '替换为 5 个门级网表（顶层 + 4 象限）+ 由本机 Liberty 生成的 228 个 sky130hd 标准单元行为模型'
                     '（<code>run/py/gen_sky130_models.py</code>；<code>dfxtp/edfxtp/conb</code> 时序单元按 Liberty 的 ff/latch 语义生成）+ '
                     '4 个 OpenRAM 宏行为模型（课程包 <code>sources/grading/evidence/vortex-physical/macros/</code>）；'
                     '<code>rtlsim_shim.sv</code> 的桥 <code>student_mini_gpu_fault_bridge</code> 例化 <code>vortex_physical_top dut</code>，'
                     '端口与网表顶层逐一同名（host_cmd_*、host_rsp_*、mem_req_*、mem_rsp_*、busy_o、clk_i、rst_ni）。端口宽度检查 0 失配。</p>')
        parts.append('<p><b>提速</b>：带 <code>--timing</code> 的初版门级模型 376.4 拍/s（17.87M 拍需 13.2 h，实际跑 3 h40 m 未出 token 而停）；'
                     '设计全为行为模型（无 <code>#</code> 延迟），去掉 <code>--timing</code>、<code>eval()</code> 改一次 <code>device_->eval()</code>、'
                     '<code>-O3</code> 重编后 1,804.6 拍/s（4.79×，17.87M 拍约 2.75 h）。门级构建代价：Verilator 墙钟 2,187.5 s'
                     '（elab 11.2 / cvt 1527.2 / bld 626.3）、峰值内存 7.9 GB；门级 <code>librtlsim.so</code> 27,418,136 B。</p>')
        parts.append('<div class="note">边界：这 1 分是 <b>A3.5 GPU 的开放问题</b>；不是 1000 题目门级回归（A2 网表两格仍缺，系数 0.7）。'
                     '按本机 1,804.6 拍/s，GPU 1000 题 186.7M 拍门级重放 ≈28.7 h/臂，两平台四格 ≥ 多日，因此未做、如实登记。'
                     'A3.5 CPU 需 CPU 物理网表的 DFI 外存 harness（25 个 ROM bank + 12 个 OpenRAM 宏），本机无该 work，未做。'
                     '证据：<code>run/GPU门级仿真-开放问题.md</code>、<code>run/logs/nanogpu_openq_gate.json</code>。</div>')
    else:
        parts.append('<p>门级结果尚未生成（<code>run/logs/nanogpu_openq_gate.json</code>）。</p>')
    return "\\n".join(parts)

'''
    anchor = 'def _c_section():'
    assert anchor in src
    src = src.replace(anchor, fn + '\\n\\n' + anchor, 1)
    src = src.replace('GNANO_HTML = _gnano_section()', 'GNANO_HTML = _gnano_section()\\nGATE_HTML = _gate_section()', 1)
    src = src.replace('{GNANO_HTML}\\n</section>', '{GNANO_HTML}\\n{GATE_HTML}\\n</section>', 1)
    src = src.replace('<a href="#c">C 理解</a>', '<a href="#c">C 理解</a><a href="#gate">GPU 门级</a>', 1)
    old = '门级网表 token 复现（A3.5）仍未做（需综合后网表 + 存储预载，见 §局限）。'
    new = '门级网表 token 复现（A3.5 GPU）见下一节 §gate。'
    src = src.replace(old, new)
    p.write_text(src, encoding='utf-8')
    print('patched build_report.py for gate section')
else:
    print('already patched')
