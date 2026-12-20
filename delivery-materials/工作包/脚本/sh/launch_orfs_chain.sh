#!/usr/bin/env bash
# Detach the ORFS CTS->...->LVS chain; it waits on the heavy-job lock.
cd /tmp || exit 1
setsid nohup bash /mnt/c/1/course-plan/run/sh/serial.sh /tmp/orfs_chain_serial.log \
  bash /mnt/c/1/course-plan/run/sh/orfs_chain.sh \
  > /tmp/orfs_chain.out 2>&1 < /dev/null &
sleep 1
echo "orfs chain launched pid=$!"
