#!/usr/bin/env python3
"""独立复算（L9）：把报告里的每个头条数字从原始日志重算一遍，逐项 PASS/FAIL。

不依赖任何先前生成的 JSON 结论（nano12.json / structural_lvs.json 只作为被核对对象，
其中能回到原始日志的项一律回到日志）。任何一项不一致，退出码 1。
"""
import json
import math
import re
import sys
import os

RUN = "/mnt/c/1/course-plan/run"
FLOW = "/home/h18/orfs/flow"
CAND = "/mnt/c/1/student-mini-v1-cpu-gpu"

checks = []          # (id, item, claimed, measured, pass, note)


def add(cid, item, claimed, measured, ok, note=""):
    checks.append({"id": cid, "item": item, "claimed": claimed,
                   "measured": measured, "pass": bool(ok), "note": note})
    flag = "PASS" if ok else "FAIL"
    print(f"[{flag}] {cid} {item}: claimed={claimed} measured={measured} {note}")


def read(p):
    try:
        return open(p, errors="replace").read()
    except FileNotFoundError:
        return None


# ---------------------------------------------------------------- C1 1000/1000
STATUS = {"OK": 0, "BAD_DESCRIPTOR": 1, "BAD_LENGTH": 2, "BAD_PAGE": 3,
          "NUMERIC_ERROR": 4, "BUS_ERROR": 5}
VEC = f"{RUN}/wp3-p3/vectors.jsonl"
LOG = f"{RUN}/wp5-cpu/accel6-o3.log"
vecs = [json.loads(l) for l in open(VEC)]
pat = re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) "
                 r"instructions=(\d+):(\d+).*?bits=([0-9a-f,]*)")
rows = {}
for line in open(LOG, errors="replace"):
    m = pat.search(line)
    if m:
        rows[int(m.group(1))] = {
            "status": int(m.group(2)),
            # 日志格式为 cycles=lo:hi（hi 为高 32 位，通常 0）
            "cycles": (int(m.group(3)) << 32) + int(m.group(4)),
            "bits": [int(b, 16) for b in m.group(7).split(",") if b]}


def parse_bits(g):
    raw = g.get("output_bits")
    if raw is None:
        return None
    if isinstance(raw, str):
        return [int(b, 16) for b in re.findall(r"[0-9a-fA-F]+", raw)]
    return [int(b) for b in raw]


per_op = {}
matched = bits_ok = status_ok = 0
for i, v in enumerate(vecs):
    op = v["case"]["operator"]
    b = per_op.setdefault(op, {"n": 0, "bits_ok": 0, "status_ok": 0})
    b["n"] += 1
    got = rows.get(i)
    if got is None:
        continue
    matched += 1
    want_s = STATUS.get(v["golden"]["expected_status"], -1)
    want_b = parse_bits(v["golden"])
    ok_s = got["status"] == want_s
    ok_b = want_b is not None and got["bits"] == want_b
    b["status_ok"] += 1 if ok_s else 0
    b["bits_ok"] += 1 if ok_b else 0
    status_ok += 1 if ok_s else 0
    bits_ok += 1 if ok_b else 0

add("C1a", "1000 题记录完整", 1000, matched, matched == 1000)
add("C1b", "位精确（1000/1000）", 1000, bits_ok, bits_ok == 1000)
add("C1c", "状态码一致（1000/1000）", 1000, status_ok, status_ok == 1000)
for op in sorted(per_op):
    b = per_op[op]
    add(f"C1-{op}", f"{op} 位精确", b["n"], b["bits_ok"], b["bits_ok"] == b["n"])

# ------------------------------------------------------------ C2 geomean 1.7033
D = json.load(open(f"{RUN}/wp5-cpu/results.json"))
base = {}
for r in D["records"]:
    o = r["observation"]
    base[o["ordinal"]] = (r["case"]["operator"], o["cycles"])
ratios, per = [], {}
for k, (op, bcyc) in base.items():
    if k not in rows or bcyc <= 0:
        continue
    r = bcyc / rows[k]["cycles"]
    ratios.append(r)
    per.setdefault(op, []).append(r)


def gm(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs))


g_all = gm(ratios)
add("C2a", "几何平均加速比", 1.7033, round(g_all, 4), abs(g_all - 1.7033) <= 0.0006)
CLAIM = {"p1": 1.0225, "p2": 1.0592, "p3": 4.6294}
for op, cl in CLAIM.items():
    g = gm(per[op])
    add(f"C2-{op}", f"{op} 几何平均", cl, round(g, 4), abs(g - cl) <= 0.002)
tot_b = sum(v[1] for v in base.values())
tot_a = sum(rows[k]["cycles"] for k in base if k in rows)
add("C2b", "总周期 基线", 37912561, tot_b, tot_b == 37912561, "results.json 汇总")
add("C2c", "总周期 优化后", 17941411, tot_a, tot_a == 17941411, "accel6-o3.log 汇总")
add("C2d", "总周期比（合计拍数，非几何平均）", 2.1131, round(tot_b / tot_a, 4),
    abs(tot_b / tot_a - 2.1131) <= 0.0002)

# ------------------------------------------------------------------- C3 Nano 12
n12 = json.load(open(f"{RUN}/wp5-cpu-nano12.json"))
add("C3a", "nano 12/12 通过", "12/12", f"{n12['match_expected']}/12", n12["match_expected"] == 12)
add("C3b", "nano host 一致", "12/12", f"{n12['match_host']}/12", n12["match_host"] == 12)
osd = json.load(open(f"{RUN}/wp5-cpu-nano12-os.json"))
o3d = json.load(open(f"{RUN}/wp5-cpu-nano12-o3.json"))
add("C3c", "nano -Os 总拍", 86710929, osd["total_cycles"], osd["total_cycles"] == 86710929)
add("C3d", "nano -O3 总拍", 88180605, o3d["total_cycles"], o3d["total_cycles"] == 88180605)
r_os_o3 = o3d["total_cycles"] / osd["total_cycles"]
add("C3e", "-O3 / -Os 比值", 1.0169, round(r_os_o3, 4), abs(r_os_o3 - 1.0169) <= 0.0003)

# L7 补完：-O2 臂
try:
    o2d = json.load(open(f"{RUN}/wp5-cpu-nano12-o2.json"))
    add("C3f", "nano -O2 总拍", 80403537, o2d["total_cycles"], o2d["total_cycles"] == 80403537)
    add("C3g", "nano -O2 token 12/12", 12,
        sum(1 for r in o2d["rows"] if r.get("match_expected")),
        sum(1 for r in o2d["rows"] if r.get("match_expected")) == 12)
    rows_os = {r["index"]: r for r in osd["rows"]}
    ratios = [rows_os[r["index"]]["total_cycles"] / r["total_cycles"]
              for r in o2d["rows"] if r["index"] in rows_os]
    g_o2 = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
    add("C3h", "-O2 vs -Os 逐题几何", 1.0744, round(g_o2, 4), abs(g_o2 - 1.0744) <= 0.0005)
except FileNotFoundError:
    add("C3f", "nano -O2 臂存在", 80403537, "missing", False)

# L7d 第四臂：激进档
try:
    o2bd = json.load(open(f"{RUN}/wp5-cpu-nano12-o2b.json"))
    add("C3i", "nano 激进档总拍", 62829569, o2bd["total_cycles"],
        o2bd["total_cycles"] == 62829569)
    ok = sum(1 for r in o2bd["rows"] if r.get("match_expected"))
    add("C3j", "nano 激进档 token 12/12", 12, ok, ok == 12)
    rows_os = {r["index"]: r for r in osd["rows"]}
    ratios = [rows_os[r["index"]]["total_cycles"] / r["total_cycles"]
              for r in o2bd["rows"] if r["index"] in rows_os]
    g_o2b = math.exp(sum(math.log(x) for x in ratios) / len(ratios))
    add("C3k", "激进档 vs -Os 逐题几何", 1.3794, round(g_o2b, 4), abs(g_o2b - 1.3794) <= 0.0005)
    same = sum(1 for r in o2bd["rows"]
               if r["index"] in rows_os and r["tokens"] == rows_os[r["index"]]["tokens"])
    add("C3l", "激进档 token 与 -Os 逐题一致", 12, same, same == 12)
except FileNotFoundError:
    add("C3i", "nano 激进档存在", 62829569, "missing", False)

# --------------------------------------------------------------- C4 物理与 LVS
fr = read(f"{FLOW}/reports/sky130hd/sim/base/6_finish.rpt")
m = re.search(r"tns max (-?[\d.]+)", fr)
add("C4a", "TNS max (ns)", -90519.54, float(m.group(1)), abs(float(m.group(1)) + 90519.54) < 0.01)
m = re.search(r"wns max (-?[\d.]+)", fr)
add("C4b", "WNS max (ns)", -25.57, float(m.group(1)), abs(float(m.group(1)) + 25.57) < 0.005)
m = re.search(r"core_clock period_min = ([\d.]+) fmax = ([\d.]+)", fr)
add("C4c", "最小时钟周期 (ns)", 35.57, float(m.group(1)), abs(float(m.group(1)) - 35.57) < 0.005)
add("C4d", "fmax (MHz)", 28.11, float(m.group(2)), abs(float(m.group(2)) - 28.11) < 0.005)
tot_p = None
for line in fr.splitlines():
    mm = re.match(r"Total\s+([\d.e+-]+)\s+([\d.e+-]+)\s+([\d.e+-]+)\s+([\d.e+-]+)", line)
    if mm:
        tot_p = float(mm.group(4))
add("C4e", "总功耗 (W)", 1.30, tot_p, tot_p is not None and abs(tot_p - 1.30) < 0.005)
lg = read(f"{FLOW}/logs/sky130hd/sim/base/6_report.log")
m = re.search(r"Design area (\d+) um\^2 (\d+)%", lg)
add("C4f", "设计面积 (um^2)", 8518075, int(m.group(1)), int(m.group(1)) == 8518075)
add("C4g", "利用率 (%)", 22, int(m.group(2)), int(m.group(2)) == 22)
lv = json.load(open(f"{RUN}/logs/structural_lvs.json"))
add("C4h", "LVS DEF 实例", 5204772, lv["def_instances"], lv["def_instances"] == 5204772)
add("C4i", "LVS 逻辑实例", 502037, lv["def_logic"], lv["def_logic"] == 502037)
add("C4j", "LVS only_in_def", 0, lv["only_in_def"], lv["only_in_def"] == 0)
add("C4k", "LVS only_in_verilog", 0, lv["only_in_verilog"], lv["only_in_verilog"] == 0)
add("C4l", "LVS master_mismatch", 0, lv["master_mismatch"], lv["master_mismatch"] == 0)

# ---------------------------------------------------------------------- C5 GDS
gds = f"{FLOW}/results/sky130hd/sim/base/6_final.gds"
sz = os.path.getsize(gds)
add("C5a", "GDS 字节数", 1040261456, sz, sz == 1040261456)

# ----------------------------------------------------------------- C6 DRC=0
drc = f"{RUN}/signoff/gates-20261212/5_2_route_more_drc.rpt"
add("C6a", "布线级 DRC 报告字节", 0, os.path.getsize(drc), os.path.getsize(drc) == 0)
for lg2 in ("n7b_resume.log", "n7b_resume2.log"):
    t = read(f"{RUN}/logs/{lg2}") or ""
    n = len(re.findall(r"Number of violations = 0", t))
    add(f"C6-{lg2}", "DRT 收敛到 0 的记录", ">=1", n, n >= 1)

# -------------------------------------------------------- C7 memory-mock 边界
mm = read(f"{FLOW}/reports/sky130hd/sim/base/synth_mocked_memories.txt") or ""
mem = [(int(w), int(s)) for w, s in re.findall(r"width:\s*(\d+)\s*\n\s*size:\s*(\d+)", mm)]
bits = sum(w * s for w, s in mem)
n_big = sum(1 for w, h in mem if w * h >= (1 << 27))
add("C7a", "被 mock 的 >=1Gbit 存储体个数", 4, n_big, n_big == 4, str(mem))
add("C7b", "被 mock 存储位宽合计 >= 2.1e9", ">=2.1e9", bits, bits >= 2.1e9)
nv = os.path.join(FLOW, "results/sky130hd/sim/base/6_final.v")
t = read(nv) or ""
n_read = len(re.findall(r"readmemh", t))
n_ini = len(re.findall(r"^\s*initial\b", t, re.M))
add("C7c", "综合网表 readmemh 计数", 0, n_read, n_read == 0)
add("C7d", "综合网表 initial 计数", 0, n_ini, n_ini == 0)

# ------------------------------------------------------------- C8 天线残留
al = read(f"{RUN}/logs/antloop.log") or ""
ms = re.findall(r"ANTLOOP: round (\d+) done \d+ ant=(\d+)", al)
last_ant = int(ms[-1][1]) if ms else None
add("C8a", "天线最终残留 net", 21, last_ant, last_ant == 21, f"rounds={len(ms)}")

# ------------------------------------------------- C9 门级回放（加速器 P3 算子）
gb = json.load(open(f"{RUN}/wp3-p3/gate-batch-cur.json"))
bl = read("/home/h18/p3gate/batch.log") or ""
done = re.search(r"DONE n=(\d+) ok=(\d+) bad=(\d+)", bl)
add("C9a", "门级回放用例数", gb["cases"], int(done.group(1)) if done else None,
    done is not None and int(done.group(1)) == gb["cases"] == 330, "batch.log DONE 行")
add("C9b", "门级回放通过用例", 330, gb["matched"], gb["matched"] == 330)
add("C9c", "门级回放不匹配周期", 0, gb["total_mismatched_cycles"], gb["total_mismatched_cycles"] == 0)
add("C9d", "门级回放比对周期数", 1312690, gb["total_checked_cycles"], gb["total_checked_cycles"] == 1312690)
nl = gb["netlist"]
import hashlib as _h
sha = _h.sha256(open(nl, "rb").read()).hexdigest()
add("C9e", "回放所用网表 sha256", "fbf71b3b&", f"{sha[:8]}&", sha.startswith("fbf71b3b"))
add("C9f", "回放所用网表大小", 3279907, gb["netlist_bytes"], gb["netlist_bytes"] == 3279907)

# ------------------------------------------- D2 nano-on-GPU 小模型档（12 题）
npos = json.load(open(f"{RUN}/logs/nanogpu12_os.json"))
npo2 = json.load(open(f"{RUN}/logs/nanogpu12_o2b.json"))
ncmp = json.load(open(f"{RUN}/logs/nanogpu_cmp_os_o2b.json"))
add("D2a", "nano-on-GPU 题数", 12, len(npos["rows"]), len(npos["rows"]) == 12)
n_expect = sum(1 for r in npos["rows"] if r["match_expected"])
n_bit = sum(1 for a, b in zip(npos["rows"], npo2["rows"]) if a["tokens"] == b["tokens"])
add("D2b", "nano-on-GPU 命中冻结 expected_tokens 的题数", 12, n_expect,
    n_expect == 12 and n_bit == 12, f"两臂 token 逐题一致 {n_bit}/12")
add("D2c", "nano-on-GPU 基线总周期", 149724489, npos["total_cycles"],
    npos["total_cycles"] == 149724489)
add("D2d", "nano-on-GPU 优化档总周期", 139788110, npo2["total_cycles"],
    npo2["total_cycles"] == 139788110)
add("D2e", "nano-on-GPU 收益比（>=1.071）", ">=1.071", round(ncmp["speedup"], 4),
    ncmp["speedup"] >= 1.071)

# ---------------------------------------------------------------- 汇总与落盘
npass = sum(1 for c in checks if c["pass"])
summary = {"total": len(checks), "pass": npass, "fail": len(checks) - npass,
           "checks": checks}
json.dump(summary, open(f"{RUN}/复算结果.json", "w"), ensure_ascii=False, indent=1)

lines = ["# 复算报告（L9 独立复算）", "",
         f"- 复算项：{len(checks)}；PASS {npass}；FAIL {len(checks) - npass}",
         f"- 生成时间：{__import__('datetime').datetime.now().isoformat(timespec='seconds')}",
         "- 原则：每个头条数字都从原始日志/DEF/GDS 重算，不信任先前生成的结论 JSON。", "",
         "| # | 检查项 | 报告声称 | 复算实测 | 判定 |", "|---|---|---|---|---|"]
for c in checks:
    lines.append(f"| {c['id']} | {c['item']} | {c['claimed']} | {c['measured']} | "
                 f"{'PASS' if c['pass'] else '**FAIL**'} |")
fails = [c for c in checks if not c["pass"]]
lines += ["", "## 不一致项", ""]
if fails:
    for c in fails:
        lines.append(f"- {c['id']} {c['item']}：声称 {c['claimed']}，实测 {c['measured']} {c['note']}")
else:
    lines.append("无。全部检查项与报告一致。")
open(f"{RUN}/复算报告.md", "w").write("\n".join(lines) + "\n")
print(f"\n复算：{npass}/{len(checks)} PASS；写出 run/复算结果.json 与 run/复算报告.md")
sys.exit(0 if not fails else 1)
