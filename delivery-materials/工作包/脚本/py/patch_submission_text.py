import io

p = "/mnt/c/1/course-plan/run/py/build_submission.py"
s = io.open(p, encoding="utf-8").read()
old_row = "| `03-证据包/` | 15 个证据包（`run/signoff/**`，逐文件含 README 与 SHA256SUMS） |"
new_row = "| `03-证据包/` | 证据包（`run/signoff/**` + `run/physical-signoff/` 整芯片签核，逐文件含 README 与 SHA256SUMS） |"
n = s.count(old_row)
s = s.replace(old_row, new_row)
m = s.count("—— 24 章正文，含四格、消融、预测、复现手册；")
s = s.replace("—— 24 章正文，含四格、消融、预测、复现手册；", "—— 25 章正文，含四格、消融、预测、复现手册、整芯片签核；")
io.open(p, "w", encoding="utf-8").write(s)
print("row replaced:", n, "| chapter line replaced:", m)
