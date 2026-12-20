#!/usr/bin/env python3
"""L8 量化模型：把 1.7033× 拆成「指令数」与「CPI」两部分，并给出带宽/开销账。

数据来源全部是原始记录：
  - 基线 run/wp5-cpu/results.json（vexriscv-rtl，observation 里带 cycles/instructions/总线字节）
  - 交付 run/wp5-cpu/accel6-o3.log（-O3 BIOS + 加速器）
输出 run/logs/quant_model.json 与 stdout 表格。
"""
import json
import math
import re

RUN = "/mnt/c/1/course-plan/run"
pat = re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) "
                 r"instructions=(\d+):(\d+) ibus_bytes=(\d+):(\d+) "
                 r"dbus_bytes=(\d+):(\d+) dma_bytes=(\d+):(\d+)")
acc = {}
for line in open(f"{RUN}/wp5-cpu/accel6-o3.log", errors="replace"):
    m = pat.search(line)
    if m:
        g = [int(m.group(i)) for i in range(1, 13)]
        acc[g[0]] = {"cycles": (g[2] << 32) + g[3], "inst": (g[4] << 32) + g[5],
                     "ibus": (g[6] << 32) + g[7], "dbus": (g[8] << 32) + g[9],
                     "dma": (g[10] << 32) + g[11]}

D = json.load(open(f"{RUN}/wp5-cpu/results.json"))
base = {r["observation"]["ordinal"]: r["observation"] for r in D["records"]}

ops = ["p1", "p2", "p3"]
agg = {op: {k: 0 for k in ("n", "bcyc", "acyc", "binst", "ainst", "bbus", "abus", "adma")}
       for op in ops}
ratios = {op: [] for op in ops}
for k, o in base.items():
    a = acc.get(k)
    if not a:
        continue
    op = o["operator"]
    g = agg[op]
    g["n"] += 1
    g["bcyc"] += o["cycles"]
    g["acyc"] += a["cycles"]
    g["binst"] += o["instructions"]
    g["ainst"] += a["inst"]
    g["bbus"] += o["ibus_bytes"] + o["dbus_bytes"] + o.get("dma_bytes", 0)
    g["abus"] += a["ibus"] + a["dbus"]
    g["adma"] += a["dma"]
    if o["cycles"] > 0 and a["cycles"] > 0:
        ratios[op].append(o["cycles"] / a["cycles"])


def gm(xs):
    return math.exp(sum(math.log(x) for x in xs) / len(xs))


out = {}
print(f"{'op':3s} {'n':>4s} {'gm':>7s} {'bcyc':>10s} {'acyc':>10s} "
      f"{'inst_b':>10s} {'inst_a':>10s} {'CPI_b':>6s} {'CPI_a':>6s} "
      f"{'B/cyc_a':>8s} {'Δinst占':>8s} {'ΔCPI占':>8s}")
for op in ops:
    g = agg[op]
    cpi_b = g["bcyc"] / g["binst"]
    cpi_a = g["acyc"] / g["ainst"]
    dcyc = g["bcyc"] - g["acyc"]
    # 标准两因素分解：Δcycles = Δinst * CPI_b + inst_a * ΔCPI
    part_inst = (g["binst"] - g["ainst"]) * cpi_b
    part_cpi = g["ainst"] * (cpi_b - cpi_a)
    out[op] = {"n": g["n"], "geomean": round(gm(ratios[op]), 4),
               "baseline_cycles": g["bcyc"], "accel_cycles": g["acyc"],
               "baseline_inst": g["binst"], "accel_inst": g["ainst"],
               "cpi_baseline": round(cpi_b, 3), "cpi_accel": round(cpi_a, 3),
               "bus_bytes_per_cycle_accel": round(g["abus"] / g["acyc"], 3),
               "dma_bytes_per_cycle_accel": round(g["adma"] / g["acyc"], 3),
               "saving_cycles_inst_part": int(part_inst),
               "saving_cycles_cpi_part": int(part_cpi),
               "saving_inst_pct": round(100 * part_inst / dcyc, 1),
               "saving_cpi_pct": round(100 * part_cpi / dcyc, 1),
               "inst_ratio": round(g["ainst"] / g["binst"], 3),
               "cpi_ratio": round(cpi_a / cpi_b, 3)}
    print(f"{op:3s} {g['n']:4d} {out[op]['geomean']:7.4f} {g['bcyc']:10d} {g['acyc']:10d} "
          f"{g['binst']:10d} {g['ainst']:10d} {cpi_b:6.3f} {cpi_a:6.3f} "
          f"{g['abus'] / g['acyc']:8.3f} {out[op]['saving_inst_pct']:7.1f}% "
          f"{out[op]['saving_cpi_pct']:7.1f}%")

allb = sum(out[op]["baseline_cycles"] for op in ops)
alla = sum(out[op]["accel_cycles"] for op in ops)
allbi = sum(out[op]["baseline_inst"] for op in ops)
allai = sum(out[op]["accel_inst"] for op in ops)
tot_inst = (allbi - allai) * (allb / allbi)
tot_cpi = allai * ((allb / allbi) - (alla / allai))
out["ALL"] = {"baseline_cycles": allb, "accel_cycles": alla,
              "baseline_inst": allbi, "accel_inst": allai,
              "cpi_baseline": round(allb / allbi, 3), "cpi_accel": round(alla / allai, 3),
              "inst_ratio": round(allai / allbi, 3),
              "cpi_ratio": round((alla / allai) / (allb / allbi), 3),
              "saving_inst_pct": round(100 * tot_inst / (allb - alla), 1),
              "saving_cpi_pct": round(100 * tot_cpi / (allb - alla), 1),
              "cycles_ratio_total": round(allb / alla, 4)}
print("ALL", out["ALL"])
json.dump(out, open(f"{RUN}/logs/quant_model.json", "w"), indent=1)
print("wrote run/logs/quant_model.json")
