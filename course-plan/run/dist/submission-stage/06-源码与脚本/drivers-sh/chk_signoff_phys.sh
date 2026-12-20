#!/usr/bin/env bash
set -euo pipefail
cd /mnt/c/1/course-plan/run
python3 - <<'PY'
import json
p=json.load(open("dist/pin_compat_full.json"))
print("VERDICT", p["verdict"])
g=p["gpu"]
for k in ("def_pins","def_signal_pins","def_vdd_vss","netlist_signal_bits_expanded","pin_set_equal","baseline_entries","matched_signal_pins","n_unmatched","max_abs_delta_um","over_0p5_count","over_1p0_count","n_extra_def_signal_pins","extra_def_signal_pins","def_signal_x_values","def_signal_y_pitches_um","io_tcl_per_block","die_um"):
    print("GPU", k, g.get(k))
c=p["cpu"]
for k in ("def_pins","def_signal_pins","def_vdd_vss","netlist_signal_bits_expanded","pin_set_equal","n_missing_in_netlist","n_missing_in_def","die_um"):
    print("CPU", k, c.get(k))
for k in ("cpu","gpu"):
    s=json.load(open(f"physical-signoff/{k}/signoff.json"))
    m=s["summary"]
    print(k, "completeness", m.get("completeness"), "verdict", m.get("verdict"), "power_ours_w", m.get("power_ours_w"))
    print("keys:", [x for x in s.keys()])
    gates=s.get("gates") or s.get("chip",{}).get("gates")
    if gates:
        print([(x["id"],x["status"]) for x in gates])
PY
sed -n '1,12p' physical-signoff/cpu/SIGNOFF.md
