p = "/mnt/c/1/course-plan/run/report/report.html"
s = open(p, encoding="utf-8").read()
checks = ["93.7", "1.2244", "330/330", "32,691,143", "23.36%", "本机不可行", "61%", "−0.0415", "12.18",
          "3,696", "0.248009", "3,152,226", "引脚一致性", "60.7"]
for c in checks:
    print(f"{c:>14}: {s.count(c)}")
print("tables:", s.count("<table"), "| closed:", s.count("</table>"))
print("ends with:", s[-60:].replace("\n", " "))
