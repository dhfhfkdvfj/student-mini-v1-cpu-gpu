import io

p = "/mnt/c/1/course-plan/run/进度看板.md"
s = io.open(p, encoding="utf-8").read()
old = "报告新增第 25 章 `#chip`；自评不变 93.7（§4aw / §7.45）"
new = ("报告新增第 25 章 `#chip`；提交包重打为 `run/dist/submission-final.zip` **8.80 MB / 1820 文件 / 86.1 MB 解压**"
       "（新增 `03-证据包/chip-signoff/` 7 文件 + 35 份 STA JSON，`sha256sum -c` 1820/1820 OK）；自评不变 93.7（§4aw / §7.45）")
assert old in s, "dashboard anchor missing"
s = s.replace(old, new, 1)
io.open(p, "w", encoding="utf-8").write(s)
print("dashboard entry updated")

# 交付说明 stale counts
d = "/mnt/c/1/course-plan/交付说明.md"
t = io.open(d, encoding="utf-8").read()
for a, b in [("1716 文件", "1820 文件"), ("8.68 MB", "8.80 MB"), ("85.5 MB", "86.1 MB")]:
    c = t.count(a)
    t = t.replace(a, b)
    print(f"{a} -> {b}: {c}")
io.open(d, "w", encoding="utf-8").write(t)
