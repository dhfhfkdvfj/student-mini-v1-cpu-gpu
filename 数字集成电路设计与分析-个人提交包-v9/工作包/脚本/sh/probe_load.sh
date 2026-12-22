#!/usr/bin/env bash
uptime
nproc
ps -eo pid,pcpu,pmem,rss,etime,comm,args --sort=-pcpu | head -15
free -m | head -3