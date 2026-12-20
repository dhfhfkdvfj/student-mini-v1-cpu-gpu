#!/bin/bash
C=/home/h18/course/student-mini-v1-cpu-gpu/sources
for py in "$C/.venv/bin/python" "$C/../.venv/bin/python" python3; do
  [ -x "$py" ] || [ "$py" = python3 ] || continue
  echo "-- $py"
  "$py" -c "import sys; print(sys.version.split()[0]); import ml_dtypes; print('ml_dtypes', ml_dtypes.__version__)" 2>&1 | tail -2
done
echo "== pip show =="
python3 -m pip list 2>/dev/null | grep -i -E "ml.dtypes|numpy" | head
