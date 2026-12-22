import gzip
import re

SECS = ["max_slew_violation_count", "max_fanout_violation_count", "max_cap_violation_count",
        "setup_violation_count", "hold_violation_count", "critical path delay",
        "critical path slack", "slack div critical path delay"]
for name in ["cpu", "gpu"]:
    p = f"/home/h18/course/student-mini-v1-cpu-gpu/physical/{name}/top/logs/6_finish.rpt.gz"
    txt = gzip.open(p, "rt", errors="replace").read()
    print("==", name)
    for s in SECS:
        m = re.search(r"^finish " + re.escape(s) + r"\s*\n-+\n(.*?)\n\n", txt, re.M | re.S)
        print(f"  {s}: {(m.group(1).strip()[:120] if m else 'n/a')}")
    # unconstrained section line count
    m = re.search(r"^finish report_checks -unconstrained\s*\n-+\n(.*?)\n\n", txt, re.M | re.S)
    if m:
        body = m.group(1).strip().splitlines()
        print("  unconstrained lines:", len(body), "|", body[:2])
    m = re.search(r"^finish report_check_types.*?\n-+\n(.*?)\n\n", txt, re.M | re.S)
    if m:
        body = m.group(1).strip().splitlines()
        print("  check_types lines:", len(body), "|", body[:3])
