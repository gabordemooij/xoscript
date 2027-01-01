#!/bin/sh
# html.sh - (re)build OUTDIR/index.html from the static and dynamic reports
#
# Usage: misc/coverage/html.sh [OUTDIR]
# The dynamic part is included when OUTDIR/dynamic.tsv exists.

set -e
here=$(cd "$(dirname "$0")" && pwd)
out=${1:-$here/report}
AWK=${AWK:-awk}
LC_ALL=C
export LC_ALL
dyn=/dev/null; dyntxt=/dev/null
[ -f "$out/dynamic.tsv" ] && dyn=$out/dynamic.tsv
[ -f "$out/dynamic.txt" ] && dyntxt=$out/dynamic.txt
$AWK -f "$here/html.awk" part=static "$out/static.tsv" part=dyn "$dyn" \
	part=dyntxt "$dyntxt" part=docs "$out/docs.txt" > "$out/index.html"
echo "html report: $out/index.html"
