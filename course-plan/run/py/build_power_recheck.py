import json, os, re, hashlib, time

ROOT = "/mnt/c/1/course-plan"
SIG = os.path.join(ROOT, "run/logs/signoff")
PKG = "/home/h18/course/student-mini-v1-cpu-gpu"
OUT = os.path.join(ROOT, "run/dist/power_vectorless_recheck.json")

def parse_log(path):
    txt = open(path, encoding="utf-8", errors="ignore").read()
    m = {}
    for k in ("wns_setup", "tns_setup", "wns_hold", "tns_hold", "clocks", "registers", "instances"):
        mm = re.search(r"MEASURE\s+%s\s+(\S+)" % k, txt)
        if mm:
            v = mm.group(1)
            try:
                v = float(v) if "." in v or "e" in v else int(v)
            except ValueError:
                pass
            m[k] = v
    mm = re.search(r"^Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)\s+100\.0%", txt, re.M)
    if mm:
        m["power_internal_w"] = float(mm.group(1))
        m["power_switching_w"] = float(mm.group(2))
        m["power_leakage_w"] = float(mm.group(3))
        m["power_total_w"] = float(mm.group(4))
    m["log"] = path
    return m

def summary_mw(chip):
    p = os.path.join(PKG, "power", chip, "completion.json")
    d = json.load(open(p))
    s = d.get("summary", {})
    out = {}
    for ph in ("p1", "p2", "p3"):
        v = s.get(ph, {})
        if isinstance(v, dict) and "mean_total_mw" in v:
            out[ph] = v["mean_total_mw"]
    return out, d.get("status"), d.get("elapsed_seconds")

cpu = parse_log(os.path.join(SIG, "sta_cpu_top_power.log"))
gpu = parse_log(os.path.join(SIG, "sta_fullchip_power.log"))
cpu_mw, cpu_status, cpu_el = summary_mw("cpu")
gpu_mw, gpu_status, gpu_el = summary_mw("gpu")

def pct(a, b):
    return round((a - b) / b * 100.0, 2)

rec = {
    "generated": time.strftime("%Y-%m-%dT%H:%M:%S%z"),
    "method": "OpenSTA 2.3.1 vectorless report_power: set_power_activity -global -activity 0.1 -duty 0.5; "
              "SRAM macro libs = local OpenRAM 1.2.49 regeneration with 4 internal_power groups per lib stripped "
              "(same treatment as package power/*/completion.json macro_power note); stdcells sky130_fd_sc_hd tt 25C 1.8V; "
              "ROM bank abstract libs + real SPEF/SDC/netlist as shipped.",
    "clean_libs": "/home/h18/sta-tmp/cleanlibs (vortex_{sp_32x1024_w4,sp_32x256_w1,sp_64x128_w8,dp_80x64_w4}_TT_1p8V_25C.lib)",
    "tcl": ["run/sta_cpu_top_power.tcl", "run/sta_fullchip_power.tcl"],
    "runner": "run/sh/sta_power_recheck.sh",
    "cpu": {
        **cpu,
        "scope": "CPU SoC top (cpu_student_mini_physical_top_asic): 57,397 instances incl. 25 ROM abstract banks + 12 sp_32x1024_w4 macros",
        "guide_vectorless_mw": 188.9,
        "guide_workload_saif_mw": 202.67,
        "ours_vectorless_mw": round(cpu.get("power_total_w", 0) * 1000.0, 1),
        "vs_guide_vectorless_pct": pct(cpu.get("power_total_w", 0) * 1000.0, 188.9),
        "package_gate_power_status": cpu_status,
        "package_gate_elapsed_s": cpu_el,
        "package_gate_mean_total_mw": cpu_mw,
        "vs_package_saif_mean_pct": {k: pct(cpu.get("power_total_w", 0) * 1000.0, v) for k, v in cpu_mw.items()},
        "previous_stub_vectorless_w": 0.187,
    },
    "gpu": {
        **gpu,
        "scope": "GPU full chip (vortex_physical_top + q0..q3 mapped blocks, 132 top instances; fullchip STA netlist+SPEF)",
        "guide_vectorless_mw": 1381.48,
        "guide_workload_saif_mw": 1304.98,
        "ours_vectorless_mw": round(gpu.get("power_total_w", 0) * 1000.0, 1),
        "vs_guide_vectorless_pct": pct(gpu.get("power_total_w", 0) * 1000.0, 1381.48),
        "package_gate_power_status": gpu_status,
        "package_gate_elapsed_s": gpu_el,
        "package_gate_mean_total_mw": gpu_mw,
        "vs_package_saif_mean_pct": {k: pct(gpu.get("power_total_w", 0) * 1000.0, v) for k, v in gpu_mw.items()},
        "package_top_mean_mw": 0.8279,
    },
}
os.makedirs(os.path.dirname(OUT), exist_ok=True)
json.dump(rec, open(OUT, "w"), indent=1, ensure_ascii=False)
print(json.dumps({k: (v if k not in ("clean_libs",) else v) for k, v in rec.items() if k in ("method",)}, ensure_ascii=False)[:300])
print("CPU", {k: cpu.get(k) for k in ("wns_setup", "wns_hold", "registers", "instances", "power_internal_w", "power_switching_w", "power_leakage_w", "power_total_w")})
print("GPU", {k: gpu.get(k) for k in ("wns_setup", "wns_hold", "registers", "instances", "power_internal_w", "power_switching_w", "power_leakage_w", "power_total_w")})
print("CPU vs guide", rec["cpu"]["ours_vectorless_mw"], rec["cpu"]["vs_guide_vectorless_pct"], rec["cpu"]["vs_package_saif_mean_pct"])
print("GPU vs guide", rec["gpu"]["ours_vectorless_mw"], rec["gpu"]["vs_guide_vectorless_pct"], rec["gpu"]["vs_package_saif_mean_pct"])
print("WROTE", OUT, os.path.getsize(OUT))
