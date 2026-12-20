import io

p = "/mnt/c/1/course-plan/交付说明.md"
t = io.open(p, encoding="utf-8").read()
pairs = [("1825 文件", "≈1.83k 文件"), ("8.81 MB", "≈8.8 MB"), ("85.9 MB", "≈86 MB")]
for a, b in pairs:
    c = t.count(a)
    t = t.replace(a, b)
    print(f"{a} -> {b}: {c}")
io.open(p, "w", encoding="utf-8").write(t)
print("done")
