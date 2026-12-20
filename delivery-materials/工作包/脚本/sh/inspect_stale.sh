#!/usr/bin/env bash
cd /mnt/c/1/course-plan
echo "=== report.html ==="
for pat in '93.7' '52/52' '215' '0.7' '7.4/16' '未做' '1.1408' '85.71' '64.29' '14/14' '条件性' '9.59e+08' '31702.0' 'A3.5' 'A2 ' '路线 A' 'route A'; do
  echo "### $pat"
  grep -n -- "$pat" run/report/report.html | head -10
done
echo "=== docs ==="
grep -rn -E '85\.71|64\.29|14/14|条件性不通过|条件性通过|9\.59e\+08|31702\.0|1\.1408|52/52|215 文件|93\.7|7\.4/16' 最终交付/05-文档 最终交付/README-最终交付.md 最终交付/01-报告与评分/清单个人-自评-v9.md | head -120
