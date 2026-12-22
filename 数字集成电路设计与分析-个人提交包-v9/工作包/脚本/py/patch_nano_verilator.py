"""Patch the WSL working copy for the reconstructed native-Nano CPU session.

Two shipped constants do not fit this machine:
  * run_student_mini_native_cpu.py pins COURSE_VERILATOR_BIN to
    /home/soclab/tools/verilator-5.040/bin/verilator (teacher host only);
  * integration/litex/soc.py rejects any Verilator that is not 5.040 exactly.
The package's own WP2 CPU runs used the system Verilator 5.032, so we pin the
launcher to /usr/bin/verilator and accept 5.032/5.040/5.050, recording the
resolved version in the emitted manifest (already done by soc.py).
"""
from pathlib import Path

ROOT = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources")

runner = ROOT / "scripts/run_student_mini_native_cpu.py"
text = runner.read_text(encoding="utf-8")
old = "COURSE_VERILATOR_BIN='/home/soclab/tools/verilator-5.040/bin/verilator'"
new = "COURSE_VERILATOR_BIN='/usr/bin/verilator'"
assert text.count(old) == 1, text.count(old)
runner.write_text(text.replace(old, new), encoding="utf-8")

soc = ROOT / "integration/litex/soc.py"
text = soc.read_text(encoding="utf-8")
old = """        if not version.startswith("Verilator 5.040"):"""
new = """        if not version.startswith(("Verilator 5.032", "Verilator 5.040", "Verilator 5.050")):"""
assert text.count(old) == 1, text.count(old)
soc.write_text(text.replace(old, new), encoding="utf-8")
print("patched")
