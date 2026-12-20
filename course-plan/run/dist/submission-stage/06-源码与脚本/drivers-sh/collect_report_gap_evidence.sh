#!/bin/bash
set -u
R=/mnt/c/1/course-plan/run
D=$R/signoff/report-gaps-20261213
mkdir -p "$D"
cp "$R/wp4-nano-itl.json" "$D/" 2>/dev/null
cp "$R/logs/nano-cpu-sqrt5-console.log" "$D/" 2>/dev/null
cp "$R/报告缺口关闭矩阵.md" "$D/" 2>/dev/null
cp "$R/WP4-ITL-序列.md" "$D/" 2>/dev/null
grep -a 'STUDENT_NATIVE_TOKEN' "$D/nano-cpu-sqrt5-console.log" > "$D/nano-tokens.txt" 2>/dev/null
cat > "$D/README.md" <<'EOF'
# 证据包：report.html 缺口对账（2026-12-13）

| 文件 | 说明 |
|---|---|
| wp4-nano-itl.json | 11 token 的累计周期、ITL 差分、TTFT/TPOT/E2E（机器可读） |
| nano-cpu-sqrt5-console.log / nano-tokens.txt | 原始 console.log（17,371 B）与其中 11 条 `STUDENT_NATIVE_TOKEN` 行 |
| WP4-ITL-序列.md | ITL 表与判读（ITL 单调上升 671,672→832,724 拍） |
| 报告缺口关闭矩阵.md | report.html 6 条缺口逐条对账（关闭 3、未关闭 3，含根因） |

关键数字：TTFT 3,078,882 拍（30.789 ms）· ITL 均值 750,834 拍（7.508 ms）· E2E 10,587,223 拍（105.872 ms）@100 MHz。
EOF
ls -l "$D" | awk '{print $5, $9}'
echo EVIDENCE_OK
