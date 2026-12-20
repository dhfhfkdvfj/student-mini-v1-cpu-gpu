p = "/mnt/c/1/course-plan/run/执行报告.md"
data = open(p, "rb").read()
print("bytes", len(data), "nul", data.count(b"\x00"), "cr", data.count(b"\r"), "lf", data.count(b"\n"))
text = data.decode("utf-8", "replace")
import re
for m in re.finditer(r"(?m)^#{2,3} .*$", text):
    print(text[:m.start()].count("\n") + 1, m.group(0)[:70])
