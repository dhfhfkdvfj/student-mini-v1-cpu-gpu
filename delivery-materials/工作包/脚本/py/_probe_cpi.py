import json
import re

D = json.load(open("/mnt/c/1/course-plan/run/wp5-cpu/results.json"))
print("record keys:", list(D["records"][0].keys()))
print("obs keys:", list(D["records"][0]["observation"].keys()))
print("sample obs:", {k: v for k, v in D["records"][0]["observation"].items() if k != "bits"})

pat = re.compile(r"STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) "
                 r"instructions=(\d+):(\d+) ibus_bytes=(\d+):(\d+) "
                 r"dbus_bytes=(\d+):(\d+) dma_bytes=(\d+):(\d+)")
rows = {}
for line in open("/mnt/c/1/course-plan/run/wp5-cpu/accel6-o3.log", errors="replace"):
    m = pat.search(line)
    if m:
        g = [int(m.group(i)) for i in range(1, 13)]
        rows[g[0]] = {"status": g[1],
                      "cycles": (g[2] << 32) + g[3],
                      "inst": (g[4] << 32) + g[5],
                      "ibus": (g[6] << 32) + g[7],
                      "dbus": (g[8] << 32) + g[9],
                      "dma": (g[10] << 32) + g[11]}
print("parsed rows:", len(rows))
o = rows[0]
print("row0:", o)
