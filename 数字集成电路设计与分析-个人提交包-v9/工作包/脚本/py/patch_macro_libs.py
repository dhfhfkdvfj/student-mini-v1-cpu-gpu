#!/usr/bin/env python3
"""Patch minimal Liberty stubs so OpenSTA accepts them (thresholds/units)."""
from pathlib import Path

HDR = """  nom_process : 1.0 ;
  nom_temperature : 25.0 ;
  nom_voltage : 1.8 ;
  slew_lower_threshold_pct_fall : 20.0 ;
  slew_lower_threshold_pct_rise : 20.0 ;
  slew_upper_threshold_pct_fall : 80.0 ;
  slew_upper_threshold_pct_rise : 80.0 ;
  input_threshold_pct_fall : 50.0 ;
  input_threshold_pct_rise : 50.0 ;
  output_threshold_pct_fall : 50.0 ;
  output_threshold_pct_rise : 50.0 ;
  default_operating_conditions : typical ;
  operating_conditions (typical) {
    process : 1.0 ;
    temperature : 25.0 ;
    voltage : 1.8 ;
    tree_type : balanced_tree ;
  }
"""


def patch(path: Path) -> bool:
    text = path.read_text(encoding="utf-8")
    if "nom_voltage" in text:
        return False
    marker = "  delay_model : table_lookup ;\n"
    if marker not in text:
        return False
    path.write_text(text.replace(marker, marker + HDR, 1), encoding="utf-8", newline="\n")
    return True


base = Path("/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros")
targets = sorted(base.glob("*.lib"))
for p in targets:
    print(("patched " if patch(p) else "skipped ") + p.name, p.stat().st_size)
