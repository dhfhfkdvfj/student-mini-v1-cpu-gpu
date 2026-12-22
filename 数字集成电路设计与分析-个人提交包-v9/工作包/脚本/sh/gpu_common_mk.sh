#!/bin/bash
F=/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk
nl -ba "$F" | sed -n '1,120p'
