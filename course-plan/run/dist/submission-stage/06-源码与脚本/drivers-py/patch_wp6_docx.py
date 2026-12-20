# -*- coding: utf-8 -*-
"""把计划书 docx 附录 D 的 WP6 行从「⏸ 终止」改为 WP6 重放结果（保留段落格式）。"""
import sys
from pathlib import Path

from docx import Document

DOCX = Path(r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx")

NEW = {
    1: "🟨 部分重放",
    2: (
        "本机 ORFS 5d5989f6 + OpenROAD/STA 2.3.1 可用（q22_pow2 全流程烟测通过）。"
        "用包内 4 个 GPU 块 abstract + SDC/SPEF 重跑顶层 STA：setup −0.0414993 ns、hold +0.484738 ns，"
        "与 completion −0.0414961/+0.48474 差 <0.01 ps；报告 +0.103/+0.234 不可复现（四块 budget setup 全负 −0.118~−0.577）。"
        "CPU 顶层 26 宏中 25 个有 abstract，OpenRAM vortex_sp_32x1024_w4 无 lib，复算仅结构性且偏乐观；"
        "CPU/GPU DRC=0、天线=0、宏电源全连通。完整 135.8 h P&R 未重跑（教师机路径、ORFS 版本差、OpenRAM 6 宏需重生成）。"
    ),
    3: "run/WP6-物理签核重放.md、run/wp6-physical-replay.json、run/logs/{gpu,cpu}_sdc.log",
}


def main() -> int:
    doc = Document(str(DOCX))
    hits = 0
    for table in doc.tables:
        for row in table.rows:
            cells = row.cells
            if not cells:
                continue
            if "WP6" in cells[0].text and len(cells) >= 4:
                hits += 1
                for idx, text in NEW.items():
                    para = cells[idx].paragraphs[0]
                    for run in para.runs[1:]:
                        run._element.getparent().remove(run._element)
                    if not para.runs:
                        para.add_run()
                    para.runs[0].text = text
    if hits != 1:
        raise SystemExit(f"expected exactly one WP6 row, found {hits}")
    doc.save(str(DOCX))
    print("patched WP6 row, paragraphs:", len(doc.paragraphs), "tables:", len(doc.tables))
    return 0


if __name__ == "__main__":
    sys.exit(main())
