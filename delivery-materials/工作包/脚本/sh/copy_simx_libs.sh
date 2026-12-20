#!/bin/bash
set -eu
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
A=build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97/vortex-build/sw/runtime
B=build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875/vortex-build/sw/runtime
cp -v "$A/libsimx.so" "$A/libvortex-simx.so" "$B/"
ls -l "$B"/libsimx.so "$B"/libvortex-simx.so