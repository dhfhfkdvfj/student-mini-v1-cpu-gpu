#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run/dist
rm -f submission-20261214T050002Z.zip submission-20261214T050002Z.zip.sha256 submission-20261214T050002Z-filelist.csv
Z=$(ls -1t submission-*.zip | head -1)
echo "zip: $Z"
sha256sum -c "${Z%.zip}.zip.sha256"
T=$(mktemp -d /tmp/subm.XXXXXX)
unzip -q "$Z" -d "$T"
echo "extracted files: $(find "$T" -type f | wc -l)"
( cd "$T" && sha256sum -c SHA256SUMS.txt > /tmp/subm_check.txt 2>&1; echo "verify rc=$?"; grep -c ': OK$' /tmp/subm_check.txt; grep -v ': OK$' /tmp/subm_check.txt | head -5 )
echo "== key files =="
ls -l "$T"/00-PACKAGE-README.md "$T"/01-文档/执行报告.md "$T"/02-报告与交付件/report.pdf "$T"/04-结果数据/gpu/nanogpu12_os.json 2>&1 | sed 's#/tmp/subm[^/]*/##'
echo "== top-level =="
ls "$T"
echo "== 03 bundles =="
ls "$T"/03-证据包 | head -20
echo "== du =="
du -sh "$T"
rm -rf "$T"
