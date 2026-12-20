import re

for name in ("run/执行报告.md", "run/SOC项目方向执行台账.md", "run/进度看板.md"):
    p = "/mnt/c/1/course-plan/" + name
    s = open(p, encoding="utf-8").read()
    print("=====", name, len(s))
    print("HEAD:", s[:260].replace("\n", " | "))
    heads = re.findall(r"^#{1,3} .*$", s, re.M)
    print("last heads:", heads[-4:])
    print("TAIL:", s[-400:].replace("\n", " | "))
