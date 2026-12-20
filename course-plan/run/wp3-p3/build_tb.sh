#!/usr/bin/env bash
# Build and run the p3 operator TB.  usage: build_tb.sh <sv-file> <top-module> <case-dir>
set -e
cd "$(dirname "$0")"
SV=$1; TOP=$2; CASEDIR=$3
VT=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
SRCS=$(ls /home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl/*.sv | tr '\n' ' ')
$VT --cc --exe --build -Wno-fatal --timescale-override 1ns/1ps -O2 \
  -Mdir obj_$TOP -o tb_$TOP tb_p3.cpp $SV $SRCS
./obj_$TOP/tb_$TOP "$CASEDIR"
