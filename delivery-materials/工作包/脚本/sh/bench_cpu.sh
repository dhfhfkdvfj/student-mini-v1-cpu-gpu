#!/usr/bin/env bash
time python3 -c "s=0
for i in range(50000000): s+=i
print(s)"
grep -m1 "model name\|cpu MHz" /proc/cpuinfo; grep -c ^processor /proc/cpuinfo