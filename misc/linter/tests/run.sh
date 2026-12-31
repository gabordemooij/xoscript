#!/bin/sh
# Test suite for xolint (English edition).
#
#   sh tests/run.sh [path/to/xolint-en]          run all cases
#   sh tests/run.sh -u [path/to/xolint-en]       show the output of every case
#
# Each case is tests/cases/<name>.ctr; the expected output (findings followed
# by a line "exit=<status>") is tests/expected/<name>.out. A first line
# "# args: ..." in a case gives extra options for the linter.
# POSIX sh; no temporary files are written.

show=0
if [ "$1" = "-u" ]; then
	show=1
	shift
fi
here=$(cd "$(dirname "$0")" && pwd)
lint=${1:-$here/../xolint-en}
case "$lint" in
/*) ;;
*) lint=$(pwd)/$lint ;;
esac
if [ ! -x "$lint" ]; then
	echo "xolint not found: $lint (build it with make)" >&2
	exit 2
fi
cd "$here" || exit 2

pass=0
fail=0
for f in cases/*.ctr; do
	name=$(basename "$f" .ctr)
	args=$(sed -n '1s/^# args: //p' "$f")
	# $args is split into words on purpose
	out=$("$lint" $args "$f" 2>&1; echo "exit=$?")
	if [ $show -eq 1 ]; then
		echo "== $name"
		printf '%s\n' "$out"
		continue
	fi
	if [ ! -f "expected/$name.out" ]; then
		echo "MISSING expected/$name.out"
		fail=$((fail + 1))
		continue
	fi
	if printf '%s\n' "$out" | cmp -s "expected/$name.out" -; then
		pass=$((pass + 1))
	else
		echo "FAIL $name"
		printf '%s\n' "$out" | diff "expected/$name.out" -
		fail=$((fail + 1))
	fi
done
[ $show -eq 1 ] && exit 0
echo "passed: $pass, failed: $fail"
[ $fail -eq 0 ]
