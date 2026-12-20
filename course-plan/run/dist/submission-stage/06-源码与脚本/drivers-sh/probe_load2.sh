#!/usr/bin/env bash
echo nproc=$(nproc); free -m | head -2; uptime
ps -eo pcpu,pmem,rss,comm --sort=-pcpu | head -14