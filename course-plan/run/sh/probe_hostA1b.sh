#!/usr/bin/env bash
cd /home/h18/sta-tmp/gate-gpu-test
echo "== runA1.err lines with timestamps"
grep -n "\[17" runA1.err | head -40
echo "== runA0b.err"
grep -n "\[17" runA0b.err | head -40
echo "== size"; wc -c runA1.err runA0b.err
echo "== runA1.err tail 25"
tail -25 runA1.err