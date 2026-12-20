import pathlib

md = pathlib.Path(r"C:\1\course-plan\课程包复现计划书.md")
t = md.read_text(encoding="utf-8")
old = "- GPU：Vortex 原生流程（configure → make → `ci/blackbox.sh --driver=rtlsim`），1000 条逐题。"
new = "- GPU：课程入口 `run_student_mini_gpu_platform_rtl.py`（缺失模块逆向重建后；build → 16 分片 RTLSIM → assemble），1000 条逐题；RTLSIM 为计分口径（SimX 仅作功能基线）。"
assert old in t, "md line not found"
md.write_text(t.replace(old, new), encoding="utf-8")

import docx

DOCX = r"C:\1\course-plan\CPU-GPU课程包复现与优化实施计划书.docx"
d = docx.Document(DOCX)
n = 0
for p in d.paragraphs:
    if p.text.startswith("GPU：Vortex 原生流程"):
        rs = p.runs
        rs[0].text = "GPU：课程入口 run_student_mini_gpu_platform_rtl.py（缺失模块逆向重建后；build → 16 分片 RTLSIM → assemble），1000 条逐题；RTLSIM 为计分口径（SimX 仅作功能基线）。"
        for r in rs[1:]:
            r._element.getparent().remove(r._element)
        n += 1
d.save(DOCX)
print("md ok, docx paragraphs patched", n)
