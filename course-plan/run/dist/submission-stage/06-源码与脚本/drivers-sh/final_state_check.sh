#!/bin/bash
cd /mnt/c/1/course-plan
python3 run/py/release_gate.py verify
python3 run/py/release_manifest.py
cd "最终交付"
sha256sum -c --quiet SHA256SUMS.txt; echo "delivery_rc=$?"
echo "delivery_files=$(ls -1 | wc -l)"
cd /mnt/c/1/course-plan
python3 - <<'PY'
import json
for chip in ("cpu", "gpu"):
    d = json.load(open(f"run/physical-signoff/{chip}/signoff.json"))
    s = d["summary"]
    print(chip, "PASS", s["gates_pass"], "PARTIAL", s["gates_partial"], "FAIL", s["gates_fail"], "NV", s["gates_not_verifiable"], "completeness", s["completeness"], "power_ours_w", s["power_ours_w"])
r = json.load(open("run/dist/power_vectorless_recheck.json"))
print("power cpu", r["cpu"]["power_total_w"], "gpu", r["gpu"]["power_total_w"])
PY
