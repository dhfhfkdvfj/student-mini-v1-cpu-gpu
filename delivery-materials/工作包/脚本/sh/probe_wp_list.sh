#!/bin/bash
set -u
WP=/mnt/c/1/交付材料-v9/工作包
cd "$WP" || exit 1
echo "== results dirs =="
for d in 结果/*/; do echo "$(find "$d" -type f | wc -l) $d"; done
echo "== 结果/cpu =="
find 结果/cpu -maxdepth 1 -type f -printf '%f\n' | sort
echo "== 结果/root-json =="
find 结果/root-json -maxdepth 1 -type f -printf '%f\n' | sort
echo "== 结果/清单与审计 =="
find 结果/清单与审计 -maxdepth 1 -type f -printf '%f\n' | sort
echo "== 结果/算子 =="
find 结果/算子 -maxdepth 1 -type f -printf '%f\n' | sort | head -60
echo "== 结果/gpu =="
find 结果/gpu -maxdepth 1 -type f -printf '%f\n' | sort | head -80
echo "== 结果/门级 =="
find 结果/门级 -maxdepth 1 -type f -printf '%f\n' | sort | head -80
echo "== 结果/剖析 =="
find 结果/剖析 -maxdepth 1 -type f -printf '%f\n' | sort | head -80
echo "== 结果/环境 =="
find 结果/环境 -maxdepth 1 -type f -printf '%f\n' | sort | head -80
echo "== 结果/物理 =="
find 结果/物理 -maxdepth 1 -type f -printf '%f\n' | sort | head -80
echo "== 结果/评分自评 =="
find 结果/评分自评 -maxdepth 1 -type f -printf '%f\n' | sort
echo "== 结果/交付件 =="
find 结果/交付件 -maxdepth 1 -type f -printf '%f\n' | sort
echo "== 文档 =="
find 文档 -maxdepth 1 -type f -printf '%f\n' | sort
echo "== 代码 =="
find 代码 -type f -printf '%P\n' | sort
echo "== 证据 top =="
find 证据 -maxdepth 2 -type f -printf '%P\n' | sort | head -120
echo "== 日志 top =="
find 日志 -maxdepth 1 -type f -printf '%f\n' | sort | head -200
echo "== 一键复现 =="
find 一键复现 -type f -printf '%P\n' | sort
echo "== 课程包依赖 =="
find 课程包依赖 -maxdepth 2 -type f -printf '%P\n' | sort | head -80
