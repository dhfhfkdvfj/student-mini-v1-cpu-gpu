#!/usr/bin/env bash
cd /mnt/c/1/交付材料 || exit 1
sha256sum -c SHA256SUMS.txt > /tmp/deliv_check.txt 2>&1
rc=$?
echo "sha_rc=$rc"
echo "ok_lines=$(grep -c ': OK$' /tmp/deliv_check.txt)"
echo "bad_lines=$(grep -vc ': OK$' /tmp/deliv_check.txt)"
grep -v ': OK$' /tmp/deliv_check.txt | head -5
echo "files_root=$(find . -type f | wc -l)"
echo "files_pkg=$(find 工作包 -type f | wc -l)"
echo "zip_entries=$(unzip -Z1 工作包.zip | wc -l)"
unzip -tq 工作包.zip | tail -1
du -sh . 工作包 报告.pdf 工作包.zip
echo "=== top files ==="
find . -maxdepth 1 -type f -printf '%s %f\n' | sort -k2
echo "=== pkg top ==="
find 工作包 -maxdepth 1 -printf '%y %f\n' | sort -k2
echo "=== code ==="
find 工作包/代码 -type f -printf '%s %P\n' | sort -k2
