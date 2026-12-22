#!/bin/bash
grep -n '<h2' /mnt/c/1/course-plan/run/report/report.html | sed 's/<[^>]*>//g' | cut -c1-120
