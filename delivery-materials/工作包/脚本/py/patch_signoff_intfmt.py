import io

p = "/mnt/c/1/course-plan/run/py/build_signoff.py"
s = io.open(p, encoding="utf-8").read()
n1 = s.count("f\"寄存器 {st['registers']}；")
s = s.replace("f\"寄存器 {st['registers']}；", "f\"寄存器 {int(st['registers']):,}；")
n2 = s.count("f\"只可见 {st['registers']} 个寄存器")
s = s.replace("f\"只可见 {st['registers']} 个寄存器", "f\"只可见 {int(st['registers']):,} 个寄存器")
io.open(p, "w", encoding="utf-8").write(s)
print("replaced:", n1, n2, "| int() count:", s.count("int(st['registers'])"))
