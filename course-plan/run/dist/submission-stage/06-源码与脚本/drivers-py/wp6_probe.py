import io, sys
p = "/mnt/c/1/course-plan/run/WP6-物理实现与10ns分析.md"
data = open(p, "rb").read()
print("bytes", len(data), "nul", data.count(b"\x00"), "cr", data.count(b"\r"), "lf", data.count(b"\n"))
text = data.decode("utf-8", "replace")
lines = text.split("\n")
print("lines", len(lines))
for i, ln in enumerate(lines, 1):
    if ln.startswith("## ") or ln.startswith("### "):
        print(i, ln[:80])
