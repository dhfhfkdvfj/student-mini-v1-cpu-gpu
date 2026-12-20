p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = open(p, encoding="utf-8").read()
subs = [
    # CPU gates
    ("f\"{round((st['wns_setup_ns'] or 0) - (r.get('setup_ws') or 0), 4)} ns",
     "f\"{f4((st['wns_setup_ns'] or 0) - (r.get('setup_ws') or 0))} ns"),
    ("f\"{st['wns_setup_ns']} ns，比声明乐观约 \"",
     "f\"{f4(st['wns_setup_ns'])} ns，比声明乐观约 \""),
    ("f\"包内 WNS {r.get('hold_ws')} ns、违例 {r.get('hold_viol')}；我们的复算 {st['wns_hold_ns']} ns（同 G6 的宏 Liberty 缺失问题）。\"",
     "f\"包内 WNS {r.get('hold_ws')} ns、违例 {r.get('hold_viol')}；我们的复算 {f4(st['wns_hold_ns'])} ns（同 G6 的宏 Liberty 缺失问题）。\""),
    ("f\"包内 ORFS 报告 WNS {r.get('setup_ws')} ns、TNS {r.get('setup_tns')} ns、违例 {r.get('setup_viol')} 条\"",
     "f\"包内 ORFS 报告 WNS {f4(r.get('setup_ws'))} ns、TNS {f4(r.get('setup_tns'))} ns、违例 {r.get('setup_viol')} 条\""),
    # GPU gates
    ("f\"预算场景 WNS {r.get('setup_ws')} ns（包内 route_metrics 同值 {rm.get('budget_setup_ws_ns')} ns，{r.get('setup_viol')} 条违例路径）；\"",
     "f\"预算场景 WNS {f4(r.get('setup_ws'))} ns（包内 route_metrics 同值 {f4(rm.get('budget_setup_ws_ns'))} ns，{r.get('setup_viol')} 条违例路径）；\""),
    ("f\"我们的独立复算 {st['wns_setup_ns']} ns，两者差 {round(abs((st['wns_setup_ns'] or 0) - (r.get('setup_ws') or 0)) * 1000, 1)} ps ⇒ 复算与声明一致，\"",
     "f\"我们的独立复算 {f4(st['wns_setup_ns'])} ns，两者差 {abs((st['wns_setup_ns'] or 0) - (r.get('setup_ws') or 0)) * 1000:.1f} ps ⇒ 复算与声明一致，\""),
    ("f\"包内 WNS {r.get('hold_ws')} ns、违例 {r.get('hold_viol')}（route_metrics {rm.get('budget_hold_ws_ns')}）；我们的独立复算 {st['wns_hold_ns']} ns。\"",
     "f\"包内 WNS {f4(r.get('hold_ws'))} ns、违例 {r.get('hold_viol')}（route_metrics {f4(rm.get('budget_hold_ws_ns'))}）；我们的独立复算 {f4(st['wns_hold_ns'])} ns。\""),
    ("f\"OpenSTA 重读 GPU 网表 + SPEF + SDC 得 {st['wns_setup_ns']} ns / hold {st['wns_hold_ns']} ns，\"",
     "f\"OpenSTA 重读 GPU 网表 + SPEF + SDC 得 {f4(st['wns_setup_ns'])} ns / hold {f4(st['wns_hold_ns'])} ns，\""),
    ("f\"寄存器 {st['registers']}、实例 {st['instances']}、耗时 {st['seconds']} s。\"",
     "f\"寄存器 {st['registers']}、实例 {st['instances']}、耗时 {st['seconds']} s。\""),
    ("f\"我们的向量无关估算只有 {st['power_w']} W —— 因为顶层视图把 4 个象限当抽象宏，\"",
     "f\"我们的向量无关估算只有 {f4(st['power_w'], 5)} W —— 因为顶层视图把 4 个象限当抽象宏，\""),
    ("f\"我们用 0.1 活动率做向量无关估算得 {st['power_w']} W，与指南的 188.9 mW / 202.67 mW 相差约 1% ⇒ 指南数字可复现。\"",
     "f\"我们用 0.1 活动率做向量无关估算得 {f4(st['power_w'], 4)} W，与指南的 188.9 mW / 202.67 mW 相差约 1% ⇒ 指南数字可复现。\""),
    # meta measure lines
    ("f\"OpenSTA 2.3.1 顶层复算：setup WNS {st['cpu']['wns_setup_ns']} ns、hold WNS {st['cpu']['wns_hold_ns']} ns、\"",
     "f\"OpenSTA 2.3.1 顶层复算：setup WNS {f4(st['cpu']['wns_setup_ns'])} ns、hold WNS {f4(st['cpu']['wns_hold_ns'])} ns、\""),
    ("f\"OpenSTA 顶层复算：setup {st['gpu']['wns_setup_ns']} ns、hold {st['gpu']['wns_hold_ns']} ns、\"",
     "f\"OpenSTA 顶层复算：setup {f4(st['gpu']['wns_setup_ns'])} ns、hold {f4(st['gpu']['wns_hold_ns'])} ns、\""),
    ("f\"setup：声明 {rep['cpu']['setup_ws']} ns vs 我们 {st['cpu']['wns_setup_ns']} ns（宏 Liberty 缺失导致乐观，不是引擎问题）。\"",
     "f\"setup：声明 {f4(rep['cpu']['setup_ws'])} ns vs 我们 {f4(st['cpu']['wns_setup_ns'])} ns（宏 Liberty 缺失导致乐观，不是引擎问题）。\""),
    ("f\"hold：声明 {rep['cpu']['hold_ws']} ns vs 我们 {st['cpu']['wns_hold_ns']} ns。\"",
     "f\"hold：声明 {f4(rep['cpu']['hold_ws'])} ns vs 我们 {f4(st['cpu']['wns_hold_ns'])} ns。\""),
    ("f\"{st['cpu']['power_w']} W（指南 188.9 mW / 202.67 mW），量级与数值都对得上。\"",
     "f\"{f4(st['cpu']['power_w'], 4)} W（指南 188.9 mW / 202.67 mW），量级与数值都对得上。\""),
    ("f\"向量无关功耗估算（0.1 活动率）：{st['gpu']['power_w']} W —— 顶层视图只有 {st['gpu']['registers']} 个寄存器可见，\"",
     "f\"向量无关功耗估算（0.1 活动率）：{f4(st['gpu']['power_w'], 5)} W —— 顶层视图只有 {st['gpu']['registers']} 个寄存器可见，\""),
    ("f\"setup：声明 −0.0414961 ns vs 我们 −0.04149925 ns ⇒ 一致（差 3 ps），可判定为真实不收敛。\"",
     "f\"setup：声明 {f4(rep['gpu']['setup_ws'])} ns vs 我们 {f4(st['gpu']['wns_setup_ns'])} ns ⇒ 一致（差 3.1 ps），可判定为真实不收敛。\""),
    # README table numbers
    ("f\"| CPU SoC | 声明 {summary['cpu']['setup_ws_claim']} / 我们 {summary['cpu']['setup_ws_ours']} | \"",
     "f\"| CPU SoC | 声明 {f4(summary['cpu']['setup_ws_claim'])} / 我们 {f4(summary['cpu']['setup_ws_ours'])} | \""),
    ("f\"声明 {summary['cpu']['hold_ws_claim']} / 我们 {summary['cpu']['hold_ws_ours']} | \"",
     "f\"声明 {f4(summary['cpu']['hold_ws_claim'])} / 我们 {f4(summary['cpu']['hold_ws_ours'])} | \""),
    ("f\"| GPU | 声明 {summary['gpu']['setup_ws_claim']} / 我们 {summary['gpu']['setup_ws_ours']} | \"",
     "f\"| GPU | 声明 {f4(summary['gpu']['setup_ws_claim'])} / 我们 {f4(summary['gpu']['setup_ws_ours'])} | \""),
    ("f\"声明 {summary['gpu']['hold_ws_claim']} / 我们 {summary['gpu']['hold_ws_ours']} | 0/0 | \"",
     "f\"声明 {f4(summary['gpu']['hold_ws_claim'])} / 我们 {f4(summary['gpu']['hold_ws_ours'])} | 0/0 | \""),
]
n = 0
for a, b in subs:
    if a in s:
        s = s.replace(a, b)
        n += 1
    else:
        print("MISS:", a[:70])
open(p, "w", encoding="utf-8").write(s)
print("applied", n, "of", len(subs))
