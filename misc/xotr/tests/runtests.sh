#!/bin/sh
# runtests.sh - test suite for xotr, mkdict.sh and xotrans.sh
#
# usage: sh tests/runtests.sh [record]
#
# Checks (for the editions in $LANGS, default: nl de ar zh):
#   1. input/*.xo (English) translated to <lang> equals expected/<lang>/*.xo
#   2. expected/<lang>/*.xo translated back to English equals input/*.xo
#   3. translations between two editions (no English in between):
#      expected/<a>/*.xo translated to <b> equals expected/<b>/*.xo
#   4. dictionary contents and error handling (fixtures/)
#
# "record" writes the expected files of check 1 (review them with
# git diff before committing).
#
# The work files are written to $XOTR_WORK (default: work/ next to xotrans.sh).

T=$(cd "$(dirname "$0")" && pwd)
X=$(cd "$T/.." && pwd)
WORK=${XOTR_WORK:-$X/work}
export XOTR_WORK="$WORK"
LANGS=${LANGS:-"nl de ar zh"}
PAIRS=${PAIRS:-"nl:de de:nl ar:zh zh:ar nl:ar"}
OUT="$WORK/tests"
PASS=0
FAIL=0

mkdir -p "$OUT" || exit 1

ok() {
	PASS=$((PASS + 1))
	echo "[pass] $1"
}

ko() {
	FAIL=$((FAIL + 1))
	echo "[fail] $1"
}

# compare <description> <expected file> <observed file>
compare() {
	if cmp -s "$2" "$3"; then
		ok "$1"
	else
		ko "$1"
		diff "$2" "$3" | head -20
	fi
}

# translate <from> <to> <outdir> <files...>
translate() {
	F=$1; TT=$2; D=$3
	shift 3
	mkdir -p "$D" || exit 1
	sh "$X/xotrans.sh" -q -o "$D" "$F" "$TT" "$@" 2> "$OUT/stderr.txt"
	if [ -s "$OUT/stderr.txt" ]; then
		sed 's/^/    /' "$OUT/stderr.txt"
	fi
}

if [ "$1" = "record" ]; then
	for L in $LANGS; do
		translate en "$L" "$T/expected/$L" "$T"/input/*.xo
		echo "recorded expected/$L"
	done
	exit 0
fi

# 1. English to <lang>
for L in $LANGS; do
	translate en "$L" "$OUT/en-$L" "$T"/input/*.xo
	for F in "$T"/input/*.xo; do
		N=$(basename "$F")
		compare "en -> $L $N" "$T/expected/$L/$N" "$OUT/en-$L/$N"
	done
done

# 2. back to English
for L in $LANGS; do
	translate "$L" en "$OUT/$L-en" "$T/expected/$L"/*.xo
	for F in "$T"/input/*.xo; do
		N=$(basename "$F")
		compare "$L -> en $N" "$F" "$OUT/$L-en/$N"
	done
done

# 3. between two editions
for P in $PAIRS; do
	A=${P%:*}
	B=${P#*:}
	translate "$A" "$B" "$OUT/$A-$B" "$T/expected/$A"/*.xo
	for F in "$T"/input/*.xo; do
		N=$(basename "$F")
		compare "$A -> $B $N" "$T/expected/$B/$N" "$OUT/$A-$B/$N"
	done
done

# 4. dictionary and error handling
DICT="$OUT/ennl.dict"
# a word that the target edition does not have yet keeps its English name
sh "$X/mkdict.sh" en nl 2>&1 > "$DICT" | grep -v "no translation for" > "$OUT/mkdict.txt"
if [ -s "$OUT/mkdict.txt" ]; then ko "mkdict en nl without warnings"; cat "$OUT/mkdict.txt"; else ok "mkdict en nl without warnings"; fi
for E in 't "port:" "poort:"' 'k "max-posttime" "max-posttijd"' 'p "en/template.xo" "nl/template.xo"' \
	'l "Template" "Sjabloon"' 't "on:do:" "bij:doen:"' 't "(" "("'; do
	if grep -qxF "$E" "$DICT"; then ok "dictionary has $E"; else ko "dictionary has $E"; fi
done
BIN="$WORK/bin/xotr-en"
if "$BIN" -q "$T/fixtures/ambiguous.dict" "$T/input/basic.xo" > "$OUT/amb.txt" 2>&1; then
	ko "ambiguous dictionary is refused"
else
	ok "ambiguous dictionary is refused"
fi
"$BIN" -q "$DICT" "$T/fixtures/collision.xo" > /dev/null 2> "$OUT/collision.txt"
if grep -q "tekst" "$OUT/collision.txt"; then ok "warning for a name that is a word of the target edition"; else ko "warning for a name that is a word of the target edition"; fi
"$BIN" -q -v "$DICT" "$T/input/codestrings.xo" > /dev/null 2> "$OUT/verbose.txt"
if [ "$(grep -c 'translated as code' "$OUT/verbose.txt")" = 4 ]; then ok "-v reports 4 code strings"; else ko "-v reports 4 code strings"; cat "$OUT/verbose.txt"; fi
"$BIN" -q -n "$DICT" "$T/input/codestrings.xo" > "$OUT/nocode.xo" 2>/dev/null
if grep -qF "['Out write: [\\'inside\\']" "$OUT/nocode.xo"; then ok "-n keeps code strings"; else ko "-n keeps code strings"; fi
"$BIN" -q "$DICT" - < "$T/input/basic.xo" > "$OUT/stdin.xo" 2>/dev/null
compare "program from stdin" "$T/expected/nl/basic.xo" "$OUT/stdin.xo"

echo "passed: $PASS failed: $FAIL"
[ $FAIL -eq 0 ]
