#!/bin/bash
# Populate ramulator's FetchContent deps from GitHub tarballs via mirrors.
set -u
R=/mnt/d/open-soc-ai-labs-vortex/third_party/ramulator/ext
D=/home/h18/course/vortex-dl/ramdeps
LOG=/mnt/c/1/course-plan/run/logs/ramdeps.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
mkdir -p "$D" "$R"
MIRRORS=("https://ghfast.top/" "https://ghproxy.net/" "https://gh-proxy.com/")
fetch() { # $1 url-path  $2 out
  for m in "${MIRRORS[@]}"; do
    if curl -fsSL --http1.1 --max-time 300 -o "$2" "$m$1"; then
      echo "ok $m$1 -> $2 ($(stat -c%s "$2") B)"; return 0
    fi
    echo "fail $m$1"
  done
  return 1
}
declare -A T=(
  [yaml-cpp]="github.com/jbeder/yaml-cpp/archive/refs/tags/yaml-cpp-0.7.0.tar.gz"
  [spdlog]="github.com/gabime/spdlog/archive/refs/tags/v1.11.0.tar.gz"
  [argparse]="github.com/p-ranav/argparse/archive/refs/tags/v2.9.tar.gz"
)
for k in "${!T[@]}"; do
  f="$D/$k.tar.gz"
  if [ ! -s "$f" ]; then
    fetch "${T[$k]}" "$f" || { echo "FAILED $k"; exit 1; }
  fi
  rm -rf "$D/$k-x" && mkdir -p "$D/$k-x"
  tar xzf "$f" -C "$D/$k-x" --strip-components=1 || exit 1
  rm -rf "$R/$k" && mv "$D/$k-x" "$R/$k" || exit 1
  echo "ext/$k: $(ls "$R/$k" | head -3 | tr '\n' ' ')"
done
echo "== done $(date -Is) =="
