#!/usr/bin/env bash
for py in \
  /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/python \
  /home/h18/.venv/bin/python3 \
  /usr/bin/python3 ; do
  [ -x "$py" ] || continue
  echo "== $py"
  "$py" -c 'import docx, sys; print("docx", sys.version.split()[0])' 2>&1 | tail -1
done
