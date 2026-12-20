#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run/dist
cat submission-final.zip.sha256
sha256sum submission-final.zip
wc -l < submission-final-filelist.csv
echo "== package readme (head) =="
unzip -p submission-final.zip 00-PACKAGE-README.md | head -20
echo "== counts by top dir =="
awk -F, 'NR>1{print $1}' submission-final-filelist.csv | cut -d/ -f1 | sort | uniq -c
ls -l submission-final*
