#!/bin/bash
ps -eo pid,etime,args | grep -E 'git add|git-remote|gh_full_renorm|index-pack|unpack-objects|send-pack' | grep -v grep | head -8
du -sh /mnt/c/1/student-mini-v1-cpu-gpu/_github_repo/.git 2>/dev/null
