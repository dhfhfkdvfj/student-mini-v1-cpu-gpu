#!/usr/bin/env bash
# Probe candidate open questions through the host reference (PTQ) exporter.
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 9
CAND=build/student-mini/native-nano/876398eac822028468e275044f350988a847429d5c3a2f3aed2be1e74ca47572/candidate.json
for Q in "你叫什么名字？" "你好吗？" "你是谁？" "明天天气怎么样？" "你能做什么？" "介绍一下你自己" "一加二等于几？" "你喜欢什么？" "今天开心吗？" "你吃了吗？"; do
  echo "=== Q=$Q"
  .venv/bin/python /mnt/c/1/course-plan/run/py/export_nano_question.py --candidate "$CAND" --question "$Q" 2>&1 | tail -3
done
echo PROBE_DONE
