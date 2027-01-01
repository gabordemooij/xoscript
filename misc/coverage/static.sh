#!/bin/sh
# static.sh - static test coverage of XOScript natives (no build needed)
#
# Usage: misc/coverage/static.sh [REPO] [OUTDIR]
#   REPO    repository root (default: two levels above this script)
#   OUTDIR  report directory (default: REPO/misc/coverage/report)
#
# Works with any POSIX sh and awk (Linux, OpenBSD, NetBSD).

set -e
here=$(cd "$(dirname "$0")" && pwd)
repo=${1:-$(cd "$here/../.." && pwd)}
out=${2:-$repo/misc/coverage/report}
AWK=${AWK:-awk}
LC_ALL=C
export LC_ALL

mkdir -p "$out"
cd "$repo"

# 1. natives registered in the core and in the server plugin
$AWK -f "$here/natives.awk" src/i18n/en/dictionary.h src/plugins/server/i18n/en/server.h \
	src/world.c src/plugins/server/*.c > "$out/natives.tsv"

# 2. library methods defined in the English xo files: Obj on: ['sel'] do:
$AWK -f "$here/xomethods.awk" src/xo/en/*.xo > "$out/xomethods.tsv"

# 3. doc comments (@def, @test)
$AWK -f "$here/docs.awk" src/*.c src/plugins/server/*.c > "$out/docs.tsv"

# 4. messages sent by the English tests
ls tests/t-*.ctr > "$out/testlist.txt"
# (NUL bytes become spaces: some awk implementations stop a line at NUL)
for f in tests/t-*.ctr; do
	printf '\001FILE %s\n' "$f"
	tr '\000' ' ' < "$f"
	echo
done | $AWK -f "$here/sends.awk" > "$out/sends.tsv"

# 5. join
$AWK -f "$here/static.awk" -v out="$out" \
	part=nat "$out/natives.tsv" part=doc "$out/docs.tsv" part=send "$out/sends.tsv" \
	part=tests "$out/testlist.txt" part=xo "$out/xomethods.tsv"

echo "static report written to $out (static.txt, static.md, static.tsv, docs.txt)"
sh "$here/html.sh" "$out"
