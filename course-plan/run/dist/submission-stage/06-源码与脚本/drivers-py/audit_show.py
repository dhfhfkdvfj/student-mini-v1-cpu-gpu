import json, sys

p = sys.argv[1] if len(sys.argv) > 1 else "/mnt/c/1/course-plan/run/logs/chip_audit_gpu.json"
d = json.load(open(p))
print("chip", d["chip"])
print("def keys:", {k: v for k, v in d["def"].items() if k not in ("pins",)})
print("\nmasters:")
for k, v in sorted(d["def_masters"].items(), key=lambda kv: -kv[1]):
    print(f"  {k:40s} {v}")
print("\nnetlist masters:")
for k, v in sorted(d["netlist"].get("masters", {}).items(), key=lambda kv: -kv[1])[:12]:
    print(f"  {k:40s} {v}")
