#!/bin/sh
# dynamic.sh - line coverage (gcov) of XOScript natives while running the
#              English test suite
#
# Usage: misc/coverage/dynamic.sh [REPO] [WORK] [OUTDIR]
#   REPO    repository root (default: two levels above this script)
#   WORK    scratch directory for the copy, build and test output
#           (default: ${TMPDIR:-/tmp}/xocov-<timestamp>); must not exist yet
#           or be empty, unless SKIPBUILD=1
#   OUTDIR  report directory (default: REPO/misc/coverage/report)
#
# Environment:
#   MODES="1"        CITRINE_MEMORY_MODE values to run every test with
#                    (the official runner uses "1 4 0")
#   FROM=1 TIL=9999  test number range
#   TIMEOUT=900      seconds per test run (needs timeout(1)); a test that is
#                    killed loses its coverage counters
#   CC=gcc           compiler (gcc with --coverage, gcov must match)
#   GCOV=gcov
#   SKIPBUILD=1      reuse the build in WORK (a new run directory is used,
#                    so earlier counters never mix in)
#
# The repository itself is never written to (except OUTDIR): sources are
# copied into WORK/repo, built there with --coverage and -O0, and the tests
# run from WORK/repo/build/Linux/bin like misc/xotest/runtests.sh does.
# Counters go to WORK/run-<timestamp>/gcda via GCOV_PREFIX.

set -e
here=$(cd "$(dirname "$0")" && pwd)
repo=${1:-$(cd "$here/../.." && pwd)}
stamp=$(date +%Y%m%d-%H%M%S)
work=${2:-${TMPDIR:-/tmp}/xocov-$stamp}
out=${3:-$repo/misc/coverage/report}
MODES=${MODES:-1}
FROM=${FROM:-1}
TIL=${TIL:-9999}
TIMEOUT=${TIMEOUT:-900}
CC=${CC:-gcc}
GCOV=${GCOV:-gcov}
AWK=${AWK:-awk}
unset CFLAGS LDFLAGS
export CC

mkdir -p "$work" "$out"
work=$(cd "$work" && pwd)
src=$work/repo

# ---------------------------------------------------------------- copy, build
if [ "${SKIPBUILD:-0}" != 1 ]; then
	if [ -n "$(ls -A "$work")" ]; then
		echo "dynamic.sh: $work is not empty (use a new directory or SKIPBUILD=1)" >&2
		exit 1
	fi
	mkdir -p "$src/tests/exp"
	echo "copying sources to $src"
	( cd "$repo" && tar cf - makefile src misc examples tests/assets tests/exp/en tests/t-*.ctr ) | ( cd "$src" && tar xf - )
	mkdir -p "$src/build/Linux/bin" "$src/build/Linux/obj"
	# coverage build: no optimisation, link with --coverage
	sed -e 's/-O2/-O0/' -e 's/^\(LDFLAGS[[:space:]]*=.*\)$/\1 --coverage/' "$src/makefile" > "$src/makefile.cov"
	sed -e 's/-O3/-O0/' -e 's/^\(LDFLAGS[[:space:]]*=.*\)$/\1 --coverage/' "$src/src/plugins/server/makefile" > "$src/src/plugins/server/makefile.cov"
	# third-party code (monocypher, jsmn, ccgi) stays optimised and without
	# counters: argon2 at -O0 makes the Vault tests take many minutes
	cat >> "$src/src/plugins/server/makefile.cov" <<'MKEOF'

$(BUILD_OBJ_DIR)/monocypher/src/monocypher.o $(BUILD_OBJ_DIR)/jsmn/jsmn.o $(BUILD_OBJ_DIR)/ccgi/ccgi.o: CFLAGS := $(filter-out --coverage -O0,$(CFLAGS)) -O3
MKEOF
	echo "building xo (log: $work/build.log)"
	( cd "$src" && ISO=en EXTRACFLAGS="-D TEST -D EXPERIMENTS --coverage" make -f makefile.cov ) > "$work/build.log" 2>&1 \
		|| { echo "build of xo failed, see $work/build.log" >&2; exit 1; }
	echo "building server plugin"
	( cd "$src/src/plugins/server" && ISO=en NAME=serveren EXTRACFLAGS="--coverage" make -f makefile.cov all ) >> "$work/build.log" 2>&1 \
		|| { echo "build of the server plugin failed, see $work/build.log" >&2; exit 1; }
	mkdir -p "$src/build/Linux/bin/mods/server"
	cp "$src/build/Linux/bin/mods/serveren/libctrserveren.so" "$src/build/Linux/bin/mods/server/libctrserver.so"
	cp "$src/build/Linux/bin/xo" "$src/build/Linux/bin/xoen"
fi

# ---------------------------------------------------------------- test run
run=$work/run-$stamp
mkdir -p "$run/out" "$run/gcda"
GCOV_PREFIX=$run/gcda
GCOV_PREFIX_STRIP=0
export GCOV_PREFIX GCOV_PREFIX_STRIP

FFITESTLIB=$(ldconfig -p 2>/dev/null | $AWK '$NF ~ /.*x86.*libc\.so/ {print $NF; exit}')
CITRINE_MEMORY_LIMIT_MB=10
PLATFORMCODE=lin64
export FFITESTLIB CITRINE_MEMORY_LIMIT_MB PLATFORMCODE

# stdin files (same content as the official runner, but our own files)
printf '%s' 'c=3&e[]=1&e[]=2&xx=1' > "$run/stdin1.txt"
BOUNDARY='------------------------abcdef1234567890'
printf -- '--%s\r\nContent-Disposition: form-data; name="c"\r\n\r\n2\r\n--%s\r\nContent-Disposition: form-data; name="file"; filename="hello.txt"\r\nContent-Type: text/plain\r\n\r\nhello file\r\n--%s--\r\n' \
	"$BOUNDARY" "$BOUNDARY" "$BOUNDARY" > "$run/stdin2.txt"
BODYLEN=$(wc -c < "$run/stdin2.txt" | tr -d ' ')
: > "$run/stdin3.txt"

tmo=""
command -v timeout >/dev/null 2>&1 && tmo="timeout $TIMEOUT"

# run one test (number $1, 4 digits) with memory mode $2, like setup1/2/3
runtest() {
	n=$1; f=../../../tests/t-$n.ctr; o=$run/out/t-$n-m$2
	num=$(echo "$n" | sed 's/^0*//')
	CITRINE_MEMORY_MODE=$2
	export CITRINE_MEMORY_MODE
	set +e
	t0=$(date +%s)
	if { [ "$num" -ge 132 ] && [ "$num" -le 218 ]; } || [ "$num" -eq 310 ] || [ "$num" -eq 311 ] || [ "$num" -eq 351 ]; then
		CITRINE_MEMORY_PROFILE=1 $tmo ./xoen "$f" > "$o.rs" 2> "$o.err" < "$run/stdin3.txt"
	elif [ "$num" -eq 635 ]; then
		CONTENT_TYPE="multipart/form-data; boundary=$BOUNDARY" CONTENT_LENGTH=$BODYLEN REQUEST_METHOD=POST \
		$tmo ./xoen "$f" > "$o.rs" 2> "$o.err" < "$run/stdin2.txt"
	else
		REQUEST_METHOD="POST" CONTENT_TYPE="application/x-www-form-urlencoded" CONTENT_LENGTH=20 \
		QUERY_STRING="a=2&b=4&d[]=a&d[]=b&f[]=1&f[]=2" HTTP_COOKIE="xsid=abc123" \
		$tmo ./xoen "$f" > "$o.rs" 2> "$o.err" < "$run/stdin1.txt"
	fi
	rc=$?
	t1=$(date +%s)
	set -e
	cat "$o.rs" "$o.err" | sed '$ { /^$/d; }' > "$o.out"
	exp=../../../tests/exp/en/test${n}en.exp
	if [ ! -f "$exp" ]; then res=noexp
	else
		sed '$ { /^$/d; }' "$exp" > "$o.exp"
		if diff -bwB "$o.out" "$o.exp" > "$o.diff" 2>&1; then res=pass; else res=fail; fi
	fi
	# 124 is also what xo returns itself after Program alarm:
	[ -n "$tmo" ] && [ "$rc" -eq 124 ] && [ $((t1 - t0 + 2)) -ge "$TIMEOUT" ] && res=timeout
	[ "$rc" -gt 128 ] && [ "$rc" -lt 160 ] && res="$res(signal$((rc - 128)))"
	printf '%s\t%s\t%s\t%s\t%s\n' "$n" "$2" "$res" "$rc" $((t1 - t0)) >> "$run/results.tsv"
}

echo "running tests (modes: $MODES), output in $run/out"
cd "$src/build/Linux/bin"
: > "$run/results.tsv"
for t in ../../../tests/t-*.ctr; do
	n=${t##*/t-}; n=${n%.ctr}
	num=$(echo "$n" | sed 's/^0*//')
	[ "$num" -lt "$FROM" ] && continue
	[ "$num" -gt "$TIL" ] && continue
	first=$(head -n 1 "$t")
	case "$first" in
	'#OBSD'*|'#NBSD'*) printf '%s\t-\tskip\t-\t0\n' "$n" >> "$run/results.tsv"; continue ;;
	esac
	for m in $MODES; do runtest "$n" "$m"; done
done
cd "$work"
$AWK -F'\t' '{ c[$3]++ } END { for (k in c) printf "%s %d\n", k, c[k] }' "$run/results.tsv" | sort

# ---------------------------------------------------------------- gcov
echo "collecting coverage"
mkdir -p "$run/gcov"
objcore=$src/build/Linux/obj
objplug=$src/build/Linux/obj/mods/serveren
# gcov needs the .gcno notes next to the counters
for d in "$objcore" "$objplug" "$objplug/ccgi" "$objplug/jsmn" "$objplug/monocypher/src"; do
	[ -d "$run/gcda$d" ] || mkdir -p "$run/gcda$d"
	for g in "$d"/*.gcno; do [ -f "$g" ] && cp "$g" "$run/gcda$d/"; done
done
( cd "$src" && for c in src/*.c; do
	$GCOV -t -b -c -o "$run/gcda$objcore" "$c" > "$run/gcov/${c##*/}.gcov" 2> /dev/null || true
done )
( cd "$src/src/plugins/server" && for c in *.c; do
	$GCOV -t -b -c -o "$run/gcda$objplug" "$c" > "$run/gcov/${c##*/}.gcov" 2> /dev/null || true
done )

# keep only the annotated source of the file itself (gcov -t also prints headers)
$AWK -f "$here/gcov.awk" -v out="$run" "$run"/gcov/*.gcov

# ---------------------------------------------------------------- report
cp "$run/functions.tsv" "$run/errlines.tsv" "$run/results.tsv" "$out/"
if [ ! -f "$out/natives.tsv" ]; then sh "$here/static.sh" "$repo" "$out" > /dev/null; fi
$AWK -f "$here/dynamic.awk" -v out="$out" part=nat "$out/natives.tsv" part=fn "$run/functions.tsv" \
	part=err "$run/errlines.tsv" part=res "$run/results.tsv"
echo "dynamic report written to $out (dynamic.txt, dynamic.md, dynamic.tsv); raw data in $run"
sh "$here/html.sh" "$out"
