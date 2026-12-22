#!/bin/bash
# keep N1 (6600x5850) route artifacts, then run N2 = same place/CTS + MIN_ROUTING_LAYER=met2
set -u
cd /home/h18/orfs/flow || exit 1
R=./results/sky130hd/sim/base
L=./logs/sky130hd/sim/base
cp -f $R/5_2_route.odb $R/5_2_route_n1core.odb
cp -f $R/5_1_grt.odb $R/5_1_grt_n1core.odb
cp -f $L/5_2_route.log $L/5_2_route_n1core.log
cp -f ./designs/sky130hd/cpu_accel/config.mk ./designs/sky130hd/cpu_accel/config.mk.n1
echo "N1 kept: $(ls -l $R/5_2_route_n1core.odb | awk '{print $5}') bytes; DRT-0199:" > /mnt/c/1/course-plan/run/logs/n1_keep.txt
grep -a 'Number of violations' $L/5_2_route_n1core.log | tail -1 >> /mnt/c/1/course-plan/run/logs/n1_keep.txt
echo "KEPT"
