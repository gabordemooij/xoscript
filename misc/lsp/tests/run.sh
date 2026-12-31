#!/bin/sh
#
# Runs the recorded JSON-RPC sessions in tests/cases/<edition>/ against
# a xolsp binary and compares the decoded responses with the .exp files.
#
# usage: sh tests/run.sh path/to/xolsp-<lang> [--update]
#
# Each case NAME.in is a list of messages (see tests/lspframe.c). The
# server output is decoded (strict Content-Length check) into one JSON
# message per line, followed by "exit <status>". Sanitizer reports on
# stderr make a case fail. With --update the .exp files are rewritten.

set -u

if [ $# -lt 1 ]; then
	echo "usage: $0 path/to/xolsp [--update]" >&2
	exit 2
fi

BIN=$1
UPDATE=${2:-}
HERE=$(cd "$(dirname "$0")" && pwd)
BIN=$(cd "$(dirname "$BIN")" && pwd)/$(basename "$BIN")
WORK=$HERE/work
CC=${CC:-cc}

mkdir -p "$WORK"
if ! $CC -O1 -o "$WORK/lspframe" "$HERE/lspframe.c"; then
	echo "cannot build lspframe" >&2
	exit 2
fi
cp "$HERE/fake-linter.sh" "$WORK/fake-linter"
chmod +x "$WORK/fake-linter"

EDITION=$("$BIN" --version | sed 's/.*(\(.*\) edition).*/\1/')
CASES=$HERE/cases/$EDITION
if [ ! -d "$CASES" ]; then
	echo "no test cases for edition '$EDITION' ($CASES)" >&2
	exit 2
fi

pass=0
fail=0
failed=""

for in in "$CASES"/*.in; do
	name=$(basename "$in" .in)
	exp=$CASES/$name.exp
	case $name in
		linter-*) linter=$WORK/fake-linter ;;
		*) linter=/nonexistent/xolint ;;
	esac
	"$WORK/lspframe" encode < "$in" > "$WORK/$name.framed"
	XOLSP_LINTER=$linter XOLSP_DIAGNOSTICS= "$BIN" < "$WORK/$name.framed" > "$WORK/$name.raw" 2> "$WORK/$name.err"
	code=$?
	{ "$WORK/lspframe" decode < "$WORK/$name.raw"; echo "exit $code"; } > "$WORK/$name.out"
	if [ "$UPDATE" = "--update" ]; then
		cp "$WORK/$name.out" "$exp"
	fi
	ok=1
	if [ ! -f "$exp" ] || ! cmp -s "$WORK/$name.out" "$exp"; then
		ok=0
		echo "FAIL $name (output differs)"
		if [ -f "$exp" ]; then diff "$exp" "$WORK/$name.out" | head -20; fi
	fi
	if grep -E 'AddressSanitizer|LeakSanitizer|runtime error|UndefinedBehaviorSanitizer' "$WORK/$name.err" > /dev/null 2>&1; then
		ok=0
		echo "FAIL $name (sanitizer report)"
		head -30 "$WORK/$name.err"
	fi
	if [ $ok -eq 1 ]; then
		pass=$((pass + 1))
	else
		fail=$((fail + 1))
		failed="$failed $name"
	fi
done

# Optional smoke test with the real linter of misc/linter (if it was built).
REAL=$HERE/../../linter/xolint-$EDITION
if [ -x "$REAL" ] && [ -f "$CASES/real-linter.session" ]; then
	"$WORK/lspframe" encode < "$CASES/real-linter.session" > "$WORK/real-linter.framed"
	XOLSP_LINTER=$REAL "$BIN" < "$WORK/real-linter.framed" > "$WORK/real-linter.raw" 2> "$WORK/real-linter.err"
	code=$?
	"$WORK/lspframe" decode < "$WORK/real-linter.raw" > "$WORK/real-linter.out"
	if [ $code -eq 0 ] && grep '"source":"xolint"' "$WORK/real-linter.out" > /dev/null &&
		! grep -E 'AddressSanitizer|LeakSanitizer|runtime error' "$WORK/real-linter.err" > /dev/null; then
		pass=$((pass + 1))
		echo "ok   real-linter (smoke test with $REAL)"
	else
		fail=$((fail + 1))
		failed="$failed real-linter"
		echo "FAIL real-linter (smoke test with $REAL)"
	fi
else
	echo "skip real-linter (no $REAL)"
fi

echo "passed: $pass, failed: $fail"
if [ $fail -ne 0 ]; then
	echo "failed:$failed"
	exit 1
fi
exit 0
