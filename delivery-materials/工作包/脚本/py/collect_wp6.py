#!/usr/bin/env python3
"""Collect WP6 physical replay evidence (run inside WSL)."""
import json
import subprocess
from pathlib import Path

PKG = Path("/mnt/c/1/student-mini-v1-cpu-gpu")
RUN = Path("/mnt/c/1/course-plan/run")


def sh(cmd):
    return subprocess.run(["bash", "-lc", cmd], capture_output=True, text=True).stdout.strip()


blocks = {}
for kind, pat in (("cpu", "physical/cpu/rom-bank-*"), ("gpu", "physical/gpu/vortex_physical_top_q*")):
    for d in sorted(PKG.glob(pat)):
        c = d / "completion.json"
        if not c.exists():
            continue
        data = json.loads(c.read_text(encoding="utf-8"))
        blocks[d.name] = {
            "kind": kind,
            "status": data.get("status"),
            "route_metrics": data.get("route_metrics"),
            "power": (data.get("report_metrics") or {}).get("finish__power__total"),
            "stdcells": (data.get("report_metrics") or {}).get("finish__design__instance__count__stdcell"),
            "stage_s": round(sum((data.get("stage_seconds") or {}).values()), 1),
        }


def top(name):
    d = json.loads((PKG / "physical" / name / "top" / "completion.json").read_text(encoding="utf-8"))
    return {
        "status": d.get("status"),
        "variant": d.get("variant"),
        "clock_period_ns": d.get("clock_period_ns"),
        "route_metrics": d.get("route_metrics"),
        "route_drc_errors": d.get("route_drc_errors"),
        "macro_pdn_preflight": d.get("macro_pdn_preflight"),
        "power": (d.get("report_metrics") or {}).get("finish__power__total"),
        "area_um2": (d.get("report_metrics") or {}).get("finish__design__instance__area"),
        "stdcells": (d.get("report_metrics") or {}).get("finish__design__instance__count__stdcell"),
        "macros": (d.get("report_metrics") or {}).get("finish__design__instance__count__macros"),
        "stage_s": round(sum((d.get("stage_seconds") or {}).values()), 1),
        "physical_evidence_complete": d.get("physical_evidence_complete"),
    }


def sta(path):
    out = {}
    if not path.exists():
        return out
    for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
        for k in ("WNS_SETUP", "WNS_HOLD"):
            if line.startswith(k + "="):
                out[k] = float(line.split("=", 1)[1])
    return out

result = {
    "generated_at": sh("date -Is"),
    "environment": {
        "orfs_head": sh("git -C /opt/orfs rev-parse HEAD 2>/dev/null || true"),
        "orfs_date": sh("git -C /opt/orfs log -1 --format='%ci' 2>/dev/null || true"),
        "openroad": sh("/opt/or/bin/openroad -version 2>/dev/null | tail -1 || true"),
        "sta": sh("/opt/or/bin/sta -version 2>/dev/null || true"),
        "platform": "sky130hd tt 25C 1.8V 10 ns",
        "sky130hd_lib": "/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib",
    },
    "top": {"gpu": top("gpu"), "cpu": top("cpu")},
    "blocks": blocks,
    "reproduced_top_sta": {
        "gpu_sdc": sta(RUN / "logs" / "gpu_sdc.log"),
        "cpu_sdc": sta(RUN / "logs" / "cpu_sdc.log"),
        "gpu_simple_io": sta(RUN / "logs" / "gpu_top.log"),
        "cpu_simple_io": sta(RUN / "logs" / "cpu_top.log"),
    },
    "notes": [
        "GPU top replay used the four packaged block abstracts (physical/gpu/*/abstract/*_typ.lib.gz) with packaged SDC/SPEF; setup/hold match completion to <0.01 ps.",
        "CPU top replay used 25 packaged ROM abstracts plus a reconstructed zero-delay vortex_sp_32x1024_w4 model (real OpenRAM lib absent), so CPU WNS is optimistic and not signoff-equivalent.",
        "GPU block budget_setup_ws_ns are all negative; top completion reports -0.0414961 ns setup while the report claims +0.103 ns.",
    ],
}
out = RUN / "wp6-physical-replay.json"
out.write_text(json.dumps(result, indent=1, ensure_ascii=False), encoding="utf-8")
print("wrote", out, out.stat().st_size)
print(json.dumps({k: result["top"][k]["route_metrics"] for k in ("gpu", "cpu")}, indent=1))
print(json.dumps(result["reproduced_top_sta"], indent=1))
