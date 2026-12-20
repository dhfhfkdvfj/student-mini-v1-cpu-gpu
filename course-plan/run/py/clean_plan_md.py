"""Post-clean the docx-recovered plan markdown and apply final content edits."""
import re
from pathlib import Path

MD = Path(r"C:\1\course-plan\课程包复现计划书.md")
text = MD.read_text(encoding="utf-8")
lines = text.splitlines()

out = []
list_counter = 0
for i, line in enumerate(lines):
    stripped = line.strip()
    # blank line before a table that follows non-table text
    if stripped.startswith("|") and out and out[-1].strip() and not out[-1].strip().startswith("|"):
        if out[-1].strip() != "":
            out.append("")
            list_counter = 0
    # renumber ordered lists
    m = re.match(r"^(\s*)1\.\s+(.*)$", line)
    if m:
        list_counter += 1
        out.append(f"{m.group(1)}{list_counter}. {m.group(2)}")
        continue
    if not stripped:
        list_counter = 0
    out.append(line)

text = "\n".join(out) + "\n"
text = text.replace("证据包（31 条 sha256）", "证据包（32 条 sha256）")
text = text.replace("执行报告 + 9 份阶段文档", "执行报告 + 10 份阶段文档")
text = text.replace("> *2026-12-08 23:xx 更新", "> *2026-12-08 23:59 更新")
MD.write_text(text, encoding="utf-8")
print("lines", len(text.splitlines()))
