#!/bin/bash
set -u
ls /mnt/d | head -20
ls /opt 2>/dev/null | head
find /home/h18 /mnt/d -maxdepth 4 -name "sky130_fd_sc_hd__tt_025C*" 2>/dev/null | head -5
find /home/h18 /mnt/d -maxdepth 5 -name "*.lib" -path "*sky130*" 2>/dev/null | head -5