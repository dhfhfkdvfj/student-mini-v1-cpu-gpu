"""Patch appendix D cells in the plan docx (WP5 numbers, WP8 evidence count)."""
from docx import Document

DOCX = r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx"
WP5 = ("软件位精确优化：总周期 1.125×、OK 用例几何 1.181×、1000/1000 位一致、OK 用例 0 条回退；"
       "51 条「回退 >5%」全部落在 230 条非 OK 错误路径；死代码对照证明单例门禁噪声底 ±5%…8%；"
       "GPU 只完成基线复现，0x5B 加速器按用户指令暂不立项")
WP8 = "执行报告 + 10 份阶段文档 + 证据包（32 条 sha256）"

doc = Document(DOCX)


def set_cell(cell, text):
    paras = cell.paragraphs
    first = paras[0]
    runs = first.runs
    if runs:
        runs[0].text = text
        for r in runs[1:]:
            r._element.getparent().remove(r._element)
    else:
        first.add_run(text)
    for p in paras[1:]:
        p._element.getparent().remove(p._element)


changed = {}
for table in doc.tables:
    for row in table.rows:
        key = row.cells[0].text.strip()
        if key.startswith("WP5"):
            set_cell(row.cells[2], WP5)
            changed["WP5"] = True
        elif key.startswith("WP8"):
            set_cell(row.cells[2], WP8)
            changed["WP8"] = True

doc.save(DOCX)
print("changed", changed)
