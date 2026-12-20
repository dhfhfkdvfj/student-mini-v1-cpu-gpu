#!/usr/bin/env bash
set -eu
mkdir -p /mnt/c/1/交付材料
cd /mnt/c/1/交付材料
rm -rf _stage
mkdir -p _stage
cd _stage
unzip -q /mnt/c/1/course-plan/run/dist/submission-final.zip
echo UNZIP_OK
