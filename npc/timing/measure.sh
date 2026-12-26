#!/usr/bin/env bash
set -euo pipefail

root=$(cd "$(dirname "$0")/../.." && pwd)
cd "$root"
mkdir -p local-tools/b3/tmp npc/run-logs
export TMPDIR="$root/local-tools/b3/tmp"
export YOSYS_DATDIR="$root/local-tools/b3/root/usr/share/yosys"
yosys="$root/local-tools/b3/root/usr/bin/yosys"

mapfile -t sources < <(rg --files npc/vsrc -g '*.v' | rg -v '_mem|_sram|_top\.v')
"$yosys" -Q -T -p "read_verilog -sv ${sources[*]}; synth -flatten -top ysyx_23060319_core -noabc; ltp -noff; stat" \
  > npc/run-logs/b3-core-optimized-depth.log
rg 'Longest topological path|Number of cells:' \
  npc/run-logs/b3-core-optimized-depth.log | tail -n 4
