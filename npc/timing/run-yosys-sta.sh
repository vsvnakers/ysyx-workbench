#!/usr/bin/env bash
set -euo pipefail

root=$(cd "$(dirname "$0")/../.." && pwd)
tool="$root/local-tools/b3/yosys-sta"
export PATH="$root/local-tools/b3/yosys-build-src:$PATH"
export TMPDIR="$root/local-tools/b3/tmp"
mkdir -p "$TMPDIR" "$root/npc/run-logs/b3-sta"

cd "$root"
mapfile -t sources < <(rg --files npc/vsrc -g '*.v' | rg -v '_mem|_sram|_top\.v')
for i in "${!sources[@]}"; do
    sources[$i]="$root/${sources[$i]}"
done

printf '\n=== %s yosys-sta run ===\n' "$(date -Is)" \
    >> "$root/npc/run-logs/b3-sta/driver.log"
make -C "$tool" sta PDK=nangate45 DESIGN=ysyx_23060319_core \
    CLK_FREQ_MHZ=500 CLK_PORT_NAME=clk \
    SDC_FILE="$tool/scripts/default.sdc" \
    RTL_FILES="${sources[*]}" O="$root/npc/run-logs/b3-sta" \
    >> "$root/npc/run-logs/b3-sta/driver.log" 2>&1

report="$root/npc/run-logs/b3-sta/ysyx_23060319_core-500MHz/ysyx_23060319_core.rpt"
awk -F'|' '$3 ~ /core_clock/ && $4 ~ /max/ {
    printf "Path delay: %s ns, slack: %s ns, estimated frequency: %s MHz\n", $5, $8, $9
    exit
}' "$report"
