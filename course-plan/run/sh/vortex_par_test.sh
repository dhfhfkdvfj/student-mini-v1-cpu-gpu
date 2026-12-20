#!/bin/bash
# measure aggregate throughput with N parallel range requests
U="https://ghfast.top/https://raw.githubusercontent.com/vortexgpgpu/vortex-toolchain-prebuilt/v3.0.8/pocl/ubuntu/focal/pocl.tar.bz2"
echo "== size probe =="
timeout 60 curl -sSI "$U" | tr -d '\r' | grep -i 'content-length\|HTTP/'
T=$(mktemp -d)
echo "== 6 parallel range fetches of 2MB each =="
start=$(date +%s)
for i in 0 1 2 3 4 5; do
  s=$((i * 2000000)); e=$((s + 1999999))
  timeout 120 curl -sS --range "$s-$e" -o "$T/p$i" "$U" &
done
wait
end=$(date +%s)
tot=$(cat "$T"/p* | wc -c)
echo "bytes=$tot seconds=$((end-start)) rate=$((tot / (end-start) / 1024)) KB/s"
rm -rf "$T"
