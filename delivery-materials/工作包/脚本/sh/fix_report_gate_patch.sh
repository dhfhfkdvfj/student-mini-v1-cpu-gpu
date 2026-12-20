#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 py/fix_report_gate_patch.py
grep -n 'GATE_HTML\|def _gate_section\|def _c_section' py/build_report.py | head -10
grep -n 'GNANO_HTML' py/build_report.py | head -5
