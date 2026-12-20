#!/bin/bash
# Verify submission zip internal checksums, then note counts.
set -u
cd /mnt/c/1/course-plan/run/dist
rm -rf /tmp/subcheck && mkdir -p /tmp/subcheck
unzip -q submission-final.zip -d /tmp/subcheck
cd /tmp/subcheck
sha256sum -c SHA256SUMS.txt > /tmp/subcheck.log 2>&1
echo "sha256sum -c rc=$? ; lines=$(wc -l < /tmp/subcheck.log) ; failures=$(grep -c 'FAILED' /tmp/subcheck.log || true)"
head -2 /tmp/subcheck.log
rm -rf /tmp/subcheck
