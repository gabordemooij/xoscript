#!/bin/sh
# selftest-repo.sh WORKDIR
#
# Self-test of expsync on a copy of the real test suite. WORKDIR must not
# exist yet; it is created and the tests/ tree of the repository is copied
# into it (nothing in the repository is changed, nothing is deleted).
#
# In the copy a few English exp files are changed the way it happens in
# practice (the translated exp files are left alone):
#   A  t-0080: the translated exps get back the line from before the fix
#      of the English exp (one None too many) - the original t-0080 case
#   B1 t-0500: a line "True" is appended to the English exp
#   B2 t-0005: a line with an error message is appended to the English exp
#   B3 t-0103: line 3 of the English exp is removed
#   B4 t-0118: a number changes on a line that also prints the word List,
#      which occurs in a string literal of the test (no safe proposal)
# Then expsync must flag exactly these pairs (plus the pairs that are
# already outdated in the repository), write correct proposals with -w,
# and report them consistent afterwards.

set -u
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/../../.." && pwd)
XS="$HERE/../expsync"
[ $# -eq 1 ] || { echo "usage: $0 WORKDIR" >&2; exit 2; }
W=$1
mkdir "$W" || { echo "selftest: $W must not exist" >&2; exit 2; }
W=$(cd "$W" && pwd)
echo "copying tests/ to $W ..."
cp -R "$ROOT/tests" "$W/tests" || exit 2
T="$W/tests"
LANGS=$(cd "$T/exp" && ls | grep -v '^en$')
fail=0

# value of a #define in a header (C escapes \n removed, trimmed)
hval() {
	sed -n "s/^#define[ 	]*$2[ 	]*\"\(.*\)\".*/\1/p" "$1" | sed 's/\\n//g; s/[ 	]*$//; s/^[ 	]*//'
}

# expected translated exps go to $W/expect/<lang>/, made from the
# untouched copies
mkdir "$W/expect" "$W/before"
for l in $LANGS; do
	mkdir "$W/expect/$l" "$W/before/$l"
	for n in 0080 0500 0005 0103 0118; do
		f="$T/exp/$l/test$n$l.exp"
		[ -f "$f" ] && cp "$f" "$W/before/$l/"
	done
done

# A: t-0080 - the current translated exps are the expected result; the
# copies get line 5 back as it was before the fix (one more None)
for l in $LANGS; do
	f="$T/exp/$l/test0080$l.exp"
	[ -f "$f" ] || continue
	cp "$f" "$W/expect/$l/"
	awk -F, 'NR == 5 { $0 = $1 "," $2 "," substr($0, length($1) + 2) } { a[NR] = $0 } END { for (i = 1; i < NR; i++) print a[i]; printf "%s", a[NR] }' OFS=, "$f" > "$W/tmp.exp"
	cat "$W/tmp.exp" > "$f"
done

# B1: t-0500 + "True"
printf 'True\n' >> "$T/exp/en/test0500en.exp"
# B2: t-0005 + "Index out of bounds."
printf 'Index out of bounds.\n' >> "$T/exp/en/test0005en.exp"
# B3: t-0103 without line 3
awk 'NR != 3' "$ROOT/tests/exp/en/test0103en.exp" > "$T/exp/en/test0103en.exp"
# B4: t-0118 line 4 changes a number
sed '4s/99919990/99919991/' "$ROOT/tests/exp/en/test0118en.exp" > "$T/exp/en/test0118en.exp"

for l in $LANGS; do
	tr=$(hval "$ROOT/src/i18n/$l/dictionary.h" CTR_DICT_TRUE_OBJECT)
	ms=$(hval "$ROOT/src/i18n/$l/msg.h" CTR_ERR_BOUNDS)
	f="$W/before/$l/test0500$l.exp"
	[ -f "$f" ] && { awk 1 "$f"; echo "$tr"; } > "$W/expect/$l/test0500$l.exp"
	f="$W/before/$l/test0005$l.exp"
	[ -f "$f" ] && { awk 1 "$f"; echo "$ms"; } > "$W/expect/$l/test0005$l.exp"
	f="$W/before/$l/test0103$l.exp"
	[ -f "$f" ] && awk 'NR != 3' "$f" > "$W/expect/$l/test0103$l.exp"
done

echo "== expsync on the changed copy (dry run)"
"$XS" -t "$T" -n > "$W/run1.txt"
tail -7 "$W/run1.txt"
awk '$1 == "OUTDATED" && $2 ~ /^t-/ { sub(/^t-/, "", $2); print $2, $3 }' "$W/run1.txt" | sort > "$W/flagged.txt"
# expected: every language with a translated exp of a changed test, plus
# what is outdated in the repository itself
"$XS" -n > "$W/repo.txt"
awk '$1 == "OUTDATED" && $2 ~ /^t-/ { sub(/^t-/, "", $2); print $2, $3 }' "$W/repo.txt" > "$W/want.txt"
for l in $LANGS; do
	for n in 0080 0500 0005 0103 0118; do
		[ -f "$W/before/$l/test$n$l.exp" ] && echo "$n $l" >> "$W/want.txt"
	done
done
sort "$W/want.txt" > "$W/want.sorted"
if cmp -s "$W/want.sorted" "$W/flagged.txt"; then
	echo "ok: exactly the expected $(wc -l < "$W/flagged.txt" | tr -d ' ') pairs are OUTDATED"
else
	echo "FAIL: flagged pairs differ from the expected ones (< expected, > flagged):"
	diff "$W/want.sorted" "$W/flagged.txt" | head -20
	fail=1
fi
np=$(grep -c '^OUTDATED  t-0118 .*no proposal' "$W/run1.txt")
echo "t-0118: $np pairs without a proposal (List occurs in a literal)"

echo "== show one proposal (t-0080 nl)"
"$XS" -t "$T" -l nl 80

echo "== write the proposals"
"$XS" -t "$T" -w -n -q 80 500 5 103 118 > /dev/null
bad=0; good=0
for l in $LANGS; do
	for n in 0080 0500 0005 0103; do
		e="$W/expect/$l/test$n$l.exp"
		[ -f "$e" ] || continue
		if [ "$(awk 1 "$e")" = "$(awk 1 "$T/exp/$l/test$n$l.exp")" ]; then
			good=$((good + 1))
		else
			bad=$((bad + 1))
			[ $bad -le 5 ] && { echo "FAIL: proposal for t-$n $l:"; diff "$e" "$T/exp/$l/test$n$l.exp"; }
		fi
	done
	f="$W/before/$l/test0118$l.exp"
	if [ -f "$f" ] && ! cmp -s "$f" "$T/exp/$l/test0118$l.exp"; then
		if grep -q "^OUTDATED  t-0118 $l .*no proposal" "$W/run1.txt"; then
			bad=$((bad + 1)); echo "FAIL: t-0118 $l was written without a proposal"
		fi
	fi
done
echo "written proposals equal to the expected exps: $good, different: $bad"
[ $bad -eq 0 ] || fail=1

echo "== expsync after writing"
"$XS" -t "$T" -n 80 500 5 103 118 > "$W/run2.txt"
tail -7 "$W/run2.txt"
left=$(awk '$1 == "OUTDATED" && $2 ~ /^t-/ && $2 != "t-0118"' "$W/run2.txt" | wc -l | tr -d ' ')
[ "$left" -eq 0 ] || { echo "FAIL: still outdated after writing:"; awk '$1 == "OUTDATED" && $2 ~ /^t-/ && $2 != "t-0118"' "$W/run2.txt"; fail=1; }

[ $fail -eq 0 ] && echo "selftest: PASS" || echo "selftest: FAIL"
exit $fail
