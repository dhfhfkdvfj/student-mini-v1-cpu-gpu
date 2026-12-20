#!/usr/bin/env bash
# Route B step 2: pinned Python environment at ~/course/student-mini-v1-cpu-gpu/sources/.venv
set -uo pipefail
ROOT="$HOME/course/student-mini-v1-cpu-gpu/sources"
cd "$ROOT" || exit 1
rm -rf .venv
python3 -m venv .venv || { echo "VENV FAILED"; exit 1; }
. .venv/bin/activate
python -m pip install --upgrade -r requirements-bootstrap-lock.txt 2>&1 | tail -5
python -m pip install -r requirements-lock.txt 2>&1 | tail -8
rc=$?
echo "PIP_LOCK_EXIT=$rc"
python - <<'PY'
import numpy, ml_dtypes, pytest, cocotb, sys
print("python", sys.version.split()[0])
print("numpy", numpy.__version__, "| ml_dtypes", ml_dtypes.__version__, "| pytest", pytest.__version__)
print("cocotb", cocotb.__version__)
PY
