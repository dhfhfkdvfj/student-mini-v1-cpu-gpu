#!/usr/bin/env bash
S=/mnt/c/1/course-plan/run/signoff
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
mkdir -p "$S/pkg"
cp "$P/cpu/top/completion.json" "$S/pkg/cpu-top-completion.json"
cp "$P/gpu/top/completion.json" "$S/pkg/gpu-top-completion.json"
cp "$P/gpu/fullchip-sta/completion.json" "$S/pkg/gpu-fullchip-completion.json"
cp "$P/gpu/fullchip-sta/fullchip.rpt.gz" "$S/pkg/gpu-fullchip.rpt.gz"
cp "$P/gpu/partition/summary.json" "$S/pkg/gpu-partition-summary.json"
gzip -dc "$P/gpu/fullchip-sta/fullchip.rpt.gz" | head -120 > "$S/pkg/gpu-fullchip-rpt-head.txt"
sha256sum "$S/pkg/"* | sed 's#/mnt/c/1/course-plan/run/signoff/##'
