#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run || exit 1
python3 py/patch_report_gate.py
grep -n 'def _gate_section' py/build_report.py | head -2
grep -n 'GATE_HTML' py/build_report.py | head -5
grep -n 'href="#gate"' py/build_report.py | head -2
