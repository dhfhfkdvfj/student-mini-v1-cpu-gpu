import re

p = "/mnt/c/1/course-plan/run/logs/gpu_sdc.log"
txt = open(p, encoding="utf-8", errors="replace").read()
print("HEAD:", txt[:300].replace("\n", " | "))
blocks = txt.split("Startpoint:")
print("paths:", len(blocks) - 1)
for b in blocks[1:]:
    sp = b.split("\n")[0].strip()
    ep = re.search(r"Endpoint:\s*(.+)", b)
    slack = re.findall(r"(-?[\d.]+)\s+slack \((MET|VIOLATED)\)", b)
    print("-", sp[:60], "->", (ep.group(1)[:50] if ep else "?"), "slack:", slack[:2])
