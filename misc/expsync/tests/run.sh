#!/bin/sh
# run.sh [WORKDIR] - test suite of expsync.
#
# Uses the small test tree in fixture/ (copied from the real suite plus a
# few made-up tests) with the real i18n headers of the repository.
# WORKDIR (default: a new directory made by mktemp in $TMPDIR or /tmp)
# receives copies for the tests that write; nothing is deleted.

set -u
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/../../.." && pwd)
XS="$HERE/../expsync"
FIX="$HERE/fixture"
if [ $# -ge 1 ]; then
	W=$1
	mkdir -p "$W" || exit 2
else
	W=$(mktemp -d "${TMPDIR:-/tmp}/expsync-tests.XXXXXX") || exit 2
fi
W=$(cd "$W" && pwd)
pass=0
fail=0

ok() { pass=$((pass + 1)); echo "ok   $*"; }
nok() { fail=$((fail + 1)); echo "FAIL $*"; }
xs() { "$XS" -s "$ROOT/src" -l nl,ar,de "$@"; }
# summary count of a status in a report file
count() { awk -v s="$1" '$1 == s && NF == 2 { print $2 }' "$2"; }
same() { [ "$(awk 1 "$1")" = "$(awk 1 "$2")" ]; }

echo "work directory: $W"
before=$(cd "$FIX" && find . -type f | sort | xargs cksum | cksum)

# 1 the report of the fixture equals expected.txt
xs -t "$FIX/tests" -k "$FIX/known.txt" -j 1 -v > "$W/out1.txt"
rc=$?
if cmp -s "$W/out1.txt" "$HERE/expected.txt"; then ok "report equals expected.txt"
else nok "report differs from expected.txt:"; diff "$HERE/expected.txt" "$W/out1.txt" | head -20; fi
[ $rc -eq 1 ] && ok "exit status 1 when something is outdated" || nok "exit status $rc, expected 1"

# 2 parallel jobs give the same report
EXPSYNC_WORK="$W/jobs" xs -t "$FIX/tests" -k "$FIX/known.txt" -j 3 -v > "$W/out2.txt"
cmp -s "$W/out1.txt" "$W/out2.txt" && ok "parallel run (-j 3) gives the same report" || nok "parallel run differs"

# 3 without known.txt the numbers rule does not apply
xs -t "$FIX/tests" -k '' -j 1 -q 908 > "$W/out3.txt"
[ "$(count OUTDATED "$W/out3.txt")" = 1 ] && ok "without known.txt t-0908 is outdated" || nok "known.txt not honoured"

# 4 a dry run changes nothing
after=$(cd "$FIX" && find . -type f | sort | xargs cksum | cksum)
[ "$before" = "$after" ] && ok "dry runs do not change files" || nok "the fixture was changed"

# 5 test numbers in several forms, bad arguments
xs -t "$FIX/tests" -k '' -j 1 -q 80 t-0500 t-0006.ctr 0150 > "$W/out5.txt"
grep -q '^expsync: 4 tests, 3 languages, 12 pairs' "$W/out5.txt" && ok "test arguments 80 t-0500 t-0006.ctr 0150" || nok "test arguments"
xs -t "$FIX/tests" -j 1 -q x80 > /dev/null 2>&1
[ $? -eq 2 ] && ok "bad test argument gives exit status 2" || nok "bad test argument"
"$XS" -s "$ROOT/src" -t "$FIX/tests" -l xx > /dev/null 2>&1
[ $? -eq 2 ] && ok "unknown language gives exit status 2" || nok "unknown language"

# 6 writing the proposals
mkdir "$W/w" && cp -R "$FIX/tests" "$W/w/tests"
xs -t "$W/w/tests" -k "$FIX/known.txt" -j 1 -w -q > "$W/out6.txt"
n=0
for f in test0080nl.exp test0080de.exp test0902nl.exp; do
	l=$(echo "$f" | sed 's/test[0-9]*\(..\)\.exp/\1/')
	same "$FIX/expect/$f" "$W/w/tests/exp/$l/$f" && n=$((n + 1)) || { echo "  wrong: $f"; diff "$FIX/expect/$f" "$W/w/tests/exp/$l/$f"; }
done
[ $n -eq 3 ] && ok "written proposals are the expected exps" || nok "written proposals"
cmp -s "$FIX/tests/exp/nl/test0907nl.exp" "$W/w/tests/exp/nl/test0907nl.exp" && ok "no file written without a proposal" || nok "t-0907 was written"
xs -t "$W/w/tests" -k "$FIX/known.txt" -j 1 -q > "$W/out6b.txt"
[ "$(count OUTDATED "$W/out6b.txt")" = 4 ] && ok "after writing only the 4 pairs without proposal are outdated" || nok "after writing: $(count OUTDATED "$W/out6b.txt") outdated"

# 7 git mode (needs git)
if command -v git > /dev/null 2>&1; then
	G="$W/git"
	mkdir "$G" && cp -R "$FIX/tests" "$G/tests"
	(
		cd "$G" && git init -q . && git add tests &&
		git -c user.name=t -c user.email=t@example.invalid commit -q -m one &&
		printf 'True\n' >> tests/exp/en/test0500en.exp &&
		git -c user.name=t -c user.email=t@example.invalid commit -q -a -m two
	) > /dev/null 2>&1
	l=$(xs -r "$G" -G HEAD~1..HEAD)
	[ "$l" = "t-0500" ] && ok "git mode lists t-0500" || nok "git mode list: '$l'"
	xs -r "$G" -k '' -j 1 -g HEAD~1..HEAD -w > "$W/out7.txt"
	[ "$(count OUTDATED "$W/out7.txt")" = 3 ] && ok "git mode checks t-0500 only (3 outdated)" || nok "git mode check"
	n=0
	for l in nl ar de; do
		t=$(sed -n 's/^#define CTR_DICT_TRUE_OBJECT *"\(.*\)".*/\1/p' "$ROOT/src/i18n/$l/dictionary.h")
		want=$(awk 1 "$FIX/tests/exp/$l/test0500$l.exp"; echo "$t")
		[ "$want" = "$(awk 1 "$G/tests/exp/$l/test0500$l.exp")" ] && n=$((n + 1))
	done
	[ $n -eq 3 ] && ok "git mode proposals add the translated True" || nok "git mode proposals ($n of 3)"
	l=$(xs -r "$G" -g HEAD)
	[ "$l" = "expsync: no English exp changed in HEAD" ] && ok "git mode without changes" || nok "git mode without changes: '$l'"
else
	echo "skip git mode (no git)"
fi

echo "$pass passed, $fail failed"
[ $fail -eq 0 ]
