# -*- coding: utf-8 -*-
"""Refresh the appendix-D note in the plan docx to mention WP6 replay."""
from docx import Document

DOCX = r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx"
NEW = (
    "2026-12-09 00:1x 更新：GPU 缺失模块已按用户指令逆向重建并跑通 1000/1000；"
    "GPU 性能优化（0x5B）按用户指令暂缓；WP6 以顶层平铺 STA 部分重放（GPU −0.0414993/+0.484738 ns 精确复现包内 completion）。"
)

doc = Document(DOCX)
hits = 0
for p in doc.paragraphs:
    if "GPU 缺失模块已按用户指令逆向重建" in p.text:
        hits += 1
        for run in p.runs[1:]:
            run._element.getparent().remove(run._element)
        if not p.runs:
            p.add_run()
        p.runs[0].text = NEW
if hits != 1:
    raise SystemExit(f"expected 1 note paragraph, found {hits}")
doc.save(DOCX)
print("note updated;", len(doc.paragraphs), "paragraphs")
