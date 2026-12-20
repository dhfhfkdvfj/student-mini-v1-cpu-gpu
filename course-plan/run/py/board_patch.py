p = "/mnt/c/1/course-plan/run/进度看板.md"
d = open(p, encoding="utf-8").read()
print("BEFORE line14:", d.replace("\r", "\n").split("\n")[13])

old = "✅ **10 ns 真实签核（WNS 0.00 / slack +0.46 ns）**"
new = "✅ **10 ns 真实签核（WNS 0.00 / slack +0.49 ns，setup/hold/slew/cap/fanout 全 0，天线 0）**"
assert old in d, "row marker not found"
d = d.replace(old, new, 1)
print("OK row updated")
open(p, "wb").write(d.encode("utf-8"))
