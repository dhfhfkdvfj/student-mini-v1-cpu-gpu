#!/bin/bash
for u in https://github.com https://codeload.github.com https://pypi.org https://mirrors.tuna.tsinghua.edu.cn; do
  printf '%s -> ' "$u"
  timeout 12 curl -sS -o /dev/null -w '%{http_code} %{time_total}s\n' "$u" || echo FAIL
done
echo "== dns =="
timeout 10 getent hosts github.com || echo "no dns"
