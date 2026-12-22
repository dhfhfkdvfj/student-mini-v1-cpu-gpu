#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n 'numeric_accelerators' integration/litex/soc.py | head -20
echo ====
grep -n 'dispatcher_top' integration/litex/soc.py | head -20
echo ====
grep -n 'candidate_parameters' integration/litex/soc.py | head -10
echo ====
grep -n 'accelerator' integration/litex/soc.py | head -40
