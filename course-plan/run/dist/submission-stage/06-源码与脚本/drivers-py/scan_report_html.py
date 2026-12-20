import re, sys, html
import os
src = r"C:\Users\27638\Downloads\report.html"
if not os.path.exists(src):
    src = "/mnt/c/Users/27638/Downloads/report.html"

raw = open(src, "rb").read()
try:
    txt = raw.decode("utf-8")
    enc = "utf-8"
except UnicodeDecodeError:
    txt = raw.decode("gbk", "replace")
    enc = "gbk"
print("enc", enc, "chars", len(txt))
# headings
heads = re.findall(r"<h([1-4])[^>]*>(.*?)</h\1>", txt, re.S | re.I)
print("headings", len(heads))
out = []
for lvl, h in heads[:200]:
    t = re.sub(r"<[^>]+>", "", h)
    t = html.unescape(re.sub(r"\s+", " ", t)).strip()
    out.append("  " * (int(lvl) - 1) + f"H{lvl}: {t}")
print("\n".join(out[:120]))
# strip tags for keyword scan
body = re.sub(r"(?is)<(script|style).*?</\1>", " ", txt)
plain = re.sub(r"<[^>]+>", "\n", body)
plain = html.unescape(plain)
plain = re.sub(r"\n{3,}", "\n\n", plain)
open(r"C:\1\course-plan\run\_report_plain.txt", "w", encoding="utf-8").write(plain)
print("plain chars", len(plain))
kws = ["遗留", "TODO", "未做", "未完成", "待", "缺口", "下一步", "剩余", "尚未", "not done", "pending"]
lines = plain.split("\n")
hits = [(i, l.strip()) for i, l in enumerate(lines) if any(k in l for k in kws) and l.strip()]
print("keyword lines", len(hits))
for i, l in hits[:60]:
    print(i, l[:160])
