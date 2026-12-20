import docx
from pathlib import Path

DOC = Path(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")
d = docx.Document(str(DOC))
old = "320/320 状态一致、250/250 位一致、面积 +1.15%（TB 级）。"
new = "330/330 状态一致（含 10 条 BUS_ERROR 注入）、250/250 位一致、sky130hd 面积 +3.08%、10 ns WNS −461→−460 ns（TB+综合+STA 级，未接 SoC/BIOS）。"
hits = 0
for t in d.tables:
    for row in t.rows:
        if not row.cells[0].text.strip().startswith("WP5"):
            continue
        for c in row.cells:
            for p in c.paragraphs:
                for run in p.runs:
                    if old in run.text:
                        run.text = run.text.replace(old, new)
                        hits += 1
        ev = row.cells[3]
        if "WP5-CPU-P3-cut.md" not in ev.text:
            p = ev.paragraphs[0]
            if p.runs:
                p.runs[-1].text = p.runs[-1].text + "、run/WP5-CPU-P3-cut.md"
            else:
                p.add_run("、run/WP5-CPU-P3-cut.md")
            hits += 1
d.save(str(DOC))
print("patched", hits)
