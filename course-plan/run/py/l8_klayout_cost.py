import json, os

R = "/mnt/c/1/course-plan/run"
ORFS = "/home/h18/orfs/flow"
gds = ORFS + "/results/sky130hd/sim/base/6_final.gds"
gpu_gds = ORFS + "/results/sky130hd/p3_actcache_cur_unb/base/6_final.gds"

doc = {
    "status": "NOT COMPLETED",
    "chip": "sim (CPU SoC)",
    "deck": ORFS + "/platforms/sky130hd/drc/sky130hd_drc.py",
    "gds": gds,
    "gds_bytes": os.path.getsize(gds) if os.path.exists(gds) else None,
    "attempts": [
        {"when": "2026-12-10 17:46", "outcome": "killed (OOM)", "elapsed_s": 52,
         "log": "run/logs/drc_run.log"},
        {"when": "2026-12-10 17:47 → 2026-12-11 08:47",
         "outcome": "make force-drc Error 247 after 13:19:47", "elapsed_h": 13.33,
         "peak_rss_gb": 12.18, "cpu_pct": 48, "log": "run/logs/drc_grind.log"},
    ],
    "rss_peak_gb": 12.18,
    "elapsed_h": 13.33,
    "why_not": ("KLayout 全芯片 DRC 在 1.04 GB GDS 上：读入 26.5 s，DRC/BEOL 段各 26.5 s 后进入长时间填充；"
                "实测 13 h19m47s、峰值 RSS 12.18 GB（本机 12 GB 物理内存，靠 swap 撑）、CPU 48%，最终 Error 247 未产出 lyrdb；"
                "ORFS 的 deck 无 tiling 参数（platforms/sky130hd/drc/sky130hd_drc.py 只有全平铺 single-shot）"),
    "fallback": {
        "route_drc": "5_2_route_more_drc.rpt = 0（TritonRoute 布线级）",
        "block_drc": "29 个块（25 ROM bank + 4 GPU 象限）块级 DRC 0（Magic/KLayout，见 run/physical-signoff）",
        "gds_facts": "6_final.gds 1.04 GB，GDS 读入 26.5 s 成功 ⇒ 卡的是 DRC 求解不是 IO",
    },
}
os.makedirs(R + "/logs", exist_ok=True)
p = R + "/logs/klayout_gds.json"
json.dump(doc, open(p, "w", encoding="utf-8"), ensure_ascii=False, indent=1)
print("wrote", p, os.path.getsize(p), "gds_bytes", doc["gds_bytes"])
print("gpu gds exists:", os.path.exists(gpu_gds), os.path.getsize(gpu_gds) if os.path.exists(gpu_gds) else None)
