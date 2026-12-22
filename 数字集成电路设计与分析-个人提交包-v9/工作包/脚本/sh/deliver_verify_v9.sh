#!/usr/bin/env bash
cd '/mnt/c/1/交付材料-v9' || exit 1
sha256sum -c SHA256SUMS.txt > /tmp/deliv_v9.txt 2>&1
rc=$?
echo "sha_rc=$rc"
echo "ok_lines=$(grep -c ': OK$' /tmp/deliv_v9.txt)"
echo "bad_lines=$(grep -vc ': OK$' /tmp/deliv_v9.txt)"
grep -v ': OK$' /tmp/deliv_v9.txt | head -5
echo "files_root=$(find . -type f | wc -l)"
echo "files_pkg=$(find 工作包 -type f | wc -l)"
echo "zip_entries=$(unzip -Z1 工作包.zip | wc -l)"
unzip -tq 工作包.zip | tail -1
du -sh . 工作包 报告.pdf 工作包.zip
