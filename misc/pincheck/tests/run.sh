#!/bin/sh
#
# Self test of the pin-leak detector.
#
# Builds two instrumented scratch copies of the repository: one of the
# current code and one with the old ctr_block_run result pin put back
# (reintroduce-block-run-pin.patch), runs the scripts in this folder with
# both and checks that the detector reports the leaks of the old code and
# nothing for the current code.
#
# Usage: tests/run.sh WORKDIR
#   WORKDIR must not exist; it gets WORKDIR/clean, WORKDIR/leak and
#   WORKDIR/out. With PINCHECK_REUSE=1 existing WORKDIR/clean and
#   WORKDIR/leak builds are used as they are.

set -u
HERE=$(cd "$(dirname "$0")" && pwd)
PC="$HERE/../pincheck.sh"
[ $# -eq 1 ] || { echo "usage: run.sh WORKDIR" >&2; exit 1; }
W=$1
case "$W" in /*) ;; *) W="$(pwd)/$W" ;; esac
if [ "${PINCHECK_REUSE:-0}" != 1 ]; then
	[ -e "$W" ] && { echo "$W exists, use a new directory" >&2; exit 1; }
	mkdir -p "$W" || exit 1
	sh "$PC" build "$W/clean" || exit 1
	sh "$PC" build "$W/leak" "$HERE/reintroduce-block-run-pin.patch" || exit 1
fi
out="$W/out.$$"
mkdir -p "$out" || exit 1

fails=0
# check BUILD SCRIPT DESCRIPTION CONDITIONS: fields of the summary line, plus
# peaks (peak events) and blockrun (printed pins made in ctr_block_run; only
# the first PINCHECK_MAX per statement are printed)
check() {
	b=$1; s=$2; d=$3; cond=$4
	log="$out/$b-$s.log"
	( PINCHECK_LOG="$log" sh "$PC" run "$W/$b" "$HERE/$s.ctr" > "$out/$b-$s.out" 2>&1 )
	if awk -F '\t' -v cond="$cond" '
		$1 == "PINCHECK" { for (i = 2; i <= NF; i++) { k = index($i, "="); v[substr($i, 1, k - 1)] = substr($i, k + 1) }
			if (v["event"] == "summary") { s = 1; for (k in v) sv[k] = v[k] }
			if (v["event"] == "peak") peak++
			if (v["event"] == "pin" && v["site"] ~ /^ctr_block_run\+/) blockrun++
			delete v }
		END {
			if (!s) exit 1
			n = split(cond, c, " ")
			for (i = 1; i <= n; i++) {
				split(c[i], p, /[=<>]/); key = p[1]; op = substr(c[i], length(key) + 1, 1); val = substr(c[i], length(key) + 2) + 0
				have = (key == "peaks") ? peak + 0 : (key == "blockrun") ? blockrun + 0 : sv[key] + 0
				if (op == "=" && have != val) exit 1
				if (op == ">" && have <= val) exit 1
				if (op == "<" && have >= val) exit 1
			}
		}' "$log"; then
		echo "[pass] $b $s: $d"
	else
		echo "[FAIL] $b $s: $d (expected $cond, see $log)"
		fails=$((fails + 1))
	fi
}

for s in leak-toplevel leak-loop leak-sort clean finding-catch-toplevel finding-catch-each; do
	check clean $s "current code: no pins left, no unpin problems" "grow_events=0 unpin_unknown=0 unpin_after_absent=0 peaks=0 toplevel_left=0"
done
check leak leak-toplevel "old pin: 3 pins left at the top level, made in ctr_block_run" "grow_events_top=3 left_pins_top=3 toplevel_left=3 blockrun=3"
check leak leak-loop "old pin: 50 pins left in the loop block, freed when it closes" "grow_events=50 grow_events_top=0 pins_freed_at_close=50 blockrun>0"
check leak leak-sort "old pin: sort: as argument piles up pins (peak)" "peaks>0 grow_events=0"
check leak clean "old pin: ordinary code without block runs in arguments" "grow_events=0 unpin_unknown=0"

echo "reports: $out"
[ $fails -eq 0 ] && echo "all checks passed" || echo "$fails check(s) failed"
[ $fails -eq 0 ]
