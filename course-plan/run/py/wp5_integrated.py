#!/usr/bin/env python3
"""Write the step-1 CPU P3 accelerator integration summary."""
import json
from pathlib import Path

RUN = Path("/mnt/c/1/course-plan/run")
accel = json.loads((RUN / "wp3-p3" / "accel-p3-batch.json").read_text())
base = json.loads((RUN / "baseline-results.json").read_text())

def cycles_of(rec):
    return rec["observation"]["cycles"]

p1 = p2 = p3 = 0
per_op = {"p1": 0, "p2": 0, "p3": 0}
for r in base["records"]:
    op = r["case"]["operator"]
    c = cycles_of(r)
    per_op[op] += c
BASE_P1, BASE_P2, BASE_P3 = per_op["p1"], per_op["p2"], per_op["p3"]
BASE_TOTAL = BASE_P1 + BASE_P2 + BASE_P3
ACCEL_P3 = accel["cycles_sum"]
rows = {}
for name, per_case in (("0", 0), ("200", 200), ("500", 500), ("1000", 1000), ("2000", 2000)):
    total = BASE_P1 + BASE_P2 + ACCEL_P3 + per_case * 330
    rows[name] = {
        "cycles": total,
        "speedup_vs_native_baseline": round(BASE_TOTAL / total, 4),
        "meets_1_14": total <= BASE_TOTAL / 1.14,
        "meets_1_22": total <= BASE_TOTAL / 1.22,
    }

ACCEL_AREA = 247_554
CPU_AREA = 8_915_120
CPU_DIE = 23_920_000
out = {
    "kind": "wp5-cpu-p3-accelerator-integration",
    "generated_at": "2026-12-09T19:45:00+08:00",
    "status": "PARTIAL: RTL acceptance passed (330/330 bit-exact); SoC-level run still needs the BIOS accelerator session",
    "rtl_acceptance": {
        "cases": accel["count"],
        "matched": accel["matched"],
        "bit_exact": accel["matched"] == accel["count"],
        "cycles_sum": ACCEL_P3,
        "cycles_mean_per_case": round(ACCEL_P3 / accel["count"], 1),
        "status_map": accel["status_map"],
        "evidence": "wp3-p3/accel-p3-batch.json",
        "testbench": "wp3-p3/tb_p3_cache.cpp -> wp3-p3/obj_cache/tb_cache (Verilator RTL)",
    },
    "platform_cycles": {
        "measurement_boundary": (
            "P3 accelerator cycles measured on RTL (p3_dma_operator_actcache); CPU-side "
            "descriptor setup / CSR polling is modelled per case because the BIOS "
            "accelerator session is not wired yet"
        ),
        "baseline_cycles": {"p1": BASE_P1, "p2": BASE_P2, "p3": BASE_P3, "total": BASE_TOTAL},
        "p3_scalar_cycles": BASE_P3,
        "p3_accelerator_cycles": ACCEL_P3,
        "p3_operator_speedup": round(BASE_P3 / ACCEL_P3, 3),
        "projected_platform": rows,
    },
    "soc_integration": {
        "operator": "sources/shared/rtl/p3_dma_operator_actcache.sv",
        "wrapper": "sources/shared/rtl/litex_p123_actcache_top.sv",
        "soc_candidate": "integration/litex/soc.py candidate 'p3-actcache' -> dispatcher_top litex_p123_actcache_top",
        "elaboration": "yosys hierarchy -check -top litex_p123_actcache_top: PASS",
        "remaining": [
            "BIOS session branch that builds the P3 descriptor, runs the accelerator, reads back BF16 output",
            "SoC build with numeric_accelerators=True and a 1000-case platform run (the package lacks integration/litex/toolchain.lock.json, so the build must go through build_soc() directly)",
        ],
    },
    "area": {
        "accelerator_10ns_um2": ACCEL_AREA,
        "cpu_top_instance_um2": CPU_AREA,
        "delta_pct_of_instance_area": round(100 * ACCEL_AREA / CPU_AREA, 2),
        "cpu_die_um2": CPU_DIE,
        "delta_pct_of_die": round(100 * ACCEL_AREA / CPU_DIE, 2),
        "plan_budget_pct": 0.59,
        "verdict": "OVER the 0.59% plan budget with the full pipelined operator; an area-reduced variant or a re-baselined budget is required",
    },
}
(RUN / "wp5-cpu-integrated.json").write_text(json.dumps(out, indent=2), encoding="utf-8")
print(json.dumps(out["platform_cycles"], indent=1))
print("area delta:", out["area"]["delta_pct_of_instance_area"], "% of instance area /",
      out["area"]["delta_pct_of_die"], "% of die")
