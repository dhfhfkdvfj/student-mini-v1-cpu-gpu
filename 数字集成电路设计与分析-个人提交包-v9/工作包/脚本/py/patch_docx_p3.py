import docx
from pathlib import Path

DOC = Path(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")
d = docx.Document(str(DOC))
changed = []
for t in d.tables:
    for row in t.rows:
        cells = [c.text.strip() for c in row.cells]
        if cells and cells[0].startswith("WP8"):
            for c in row.cells[1:]:
                for p in c.paragraphs:
                    for run in p.runs:
                        if "32 条 sha256" in run.text:
                            run.text = run.text.replace("32 条 sha256", "41 条 sha256")
                            changed.append("WP8")
        if cells and cells[0].startswith("WP5"):
            for c in row.cells[1:]:
                for p in c.paragraphs:
                    if "0x5B 加速器按用户指令暂不立项" in p.text and "P3 算子" not in p.text:
                        p.add_run("；另完成 CPU P3 算子 beat 缓存一刀：330 条冻结向量上 1.4502×、320/320 状态一致、250/250 位一致、面积 +1.15%（TB 级）。")
                        changed.append("WP5")
d.save(str(DOC))
print("patched", changed)
print("paras", len(d.paragraphs), "tables", len(d.tables))
