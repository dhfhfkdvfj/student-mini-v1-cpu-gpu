import importlib.util, sys, io, contextlib
spec = importlib.util.spec_from_file_location("br", "/mnt/c/1/course-plan/run/py/build_report.py")
m = importlib.util.module_from_spec(spec)
buf = io.StringIO()
with contextlib.redirect_stdout(buf):
    spec.loader.exec_module(m)
print("SIGNOFF keys:", list(getattr(m, "SIGNOFF", {}) or {}))
print("CHIP_HTML len:", len(getattr(m, "CHIP_HTML", "")))
print("has LADDER:", hasattr(m, "LADDER"))
print("module stdout tail:", buf.getvalue()[-300:])
