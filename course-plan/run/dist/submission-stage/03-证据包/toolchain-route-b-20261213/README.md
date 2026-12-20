# Route B 工具链评估证据（2026-12-13）

- `t.v` / `t.saif` / `p.tcl`：合成 `and2` 网表 + SAIF 的最小演示。
- 命令：`/opt/ord/bin/openroad -exit -no_init -no_splash /tmp/saif_demo/p.tcl`
- 结果：`Annotated 6 pin activities.`；`power.json` 的 Total internal = 1.962319e-06 W（未读 SPEF，switching=0）。
- 结论：`/opt/ord/bin/openroad` 支持 `read_saif` / `report_activity_annotation` / `report_power -format json`；`/opt/or/bin/{openroad,sta}` 2.3.1 不支持。
