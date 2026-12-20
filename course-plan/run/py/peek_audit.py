import json

for name in ["cpu", "gpu"]:
    d = json.load(open(f"/mnt/c/1/course-plan/run/logs/chip_audit_{name}.json"))
    print("==", name, "keys:", list(d.keys()))
    for k, v in d.items():
        if isinstance(v, (int, float, str)):
            print("   ", k, "=", v)
        elif isinstance(v, list):
            print("   ", k, "= list", len(v), v[:3])
        elif isinstance(v, dict):
            print("   ", k, "= dict", len(v), list(v.items())[:3])
