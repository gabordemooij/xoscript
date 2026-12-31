#!/bin/sh
# Drives xolsp from a real editor: headless Neovim (0.10+) opens demo.xo,
# waits for diagnostics, asks hover/completion/definition/symbols, edits
# the buffer and checks that the diagnostics disappear.
#
# usage: sh tests/nvim/run.sh path/to/nvim path/to/xolsp-<lang>
set -u
NVIM=$1
BIN=$(cd "$(dirname "$2")" && pwd)/$(basename "$2")
HERE=$(cd "$(dirname "$0")" && pwd)
WORK=$HERE/../work
mkdir -p "$WORK"
cp "$HERE/demo.xo" "$WORK/demo.xo"
cd "$WORK" || exit 2
XOLSP=$BIN OUTFILE=$WORK/nvim-result.txt "$NVIM" --headless --clean -u "$HERE/init.lua" demo.xo > "$WORK/nvim.log" 2>&1
if cmp -s "$WORK/nvim-result.txt" "$HERE/expected.txt"; then
	echo "ok   neovim session"
	exit 0
fi
echo "FAIL neovim session"
diff "$HERE/expected.txt" "$WORK/nvim-result.txt"
exit 1
