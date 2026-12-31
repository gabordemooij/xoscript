#!/bin/ksh
#
# EcoGen test runner (Linux, OpenBSD, NetBSD).
#
#   misc/ecogen/tests/run.sh [-a] [-r] [-w dir] [-m "1 4 0"]
#
#   -a       also run everything with AddressSanitizer (Linux only)
#   -r       record: save the observed output as the expected output
#   -w dir   work directory (must not exist yet; default: a new mktemp -d)
#   -m list  memory modes (default: "1 4 0")
#
# The runner copies the sources it needs to a fresh work directory and
# builds xo and the plugins there: it never builds in the repository's
# build/ directory and never removes files.
#
# Generator tests (gen/*.h): EcoGen runs with the options in gen/<name>.opts;
# the summary (.ecogen/summary.txt) must equal gen/<name>.exp and the
# generated plugin must compile without warnings. When gen/<name>.err exists
# the generation must fail with that message instead.
#
# Plugin tests (plugin/*.xo): the tiny demo plugin (English as Tiny and Dutch
# as Minibieb, from demo/tinylib.conf) and a zlib plugin are generated and
# built; every script runs in each memory mode and its output (with the exit
# code) must equal plugin/<name>.exp.
#

HERE=$(cd "$(dirname "$0")" && pwd)
ECO=$(cd "$HERE/.." && pwd)
REPO=$(cd "$ECO/../.." && pwd)
ASAN=0
RECORD=0
WORK=""
MODES="1 4 0"

while getopts "arw:m:" opt; do
	case $opt in
		a) ASAN=1 ;;
		r) RECORD=1 ;;
		w) WORK=$OPTARG ;;
		m) MODES=$OPTARG ;;
		*) echo "usage: run.sh [-a] [-r] [-w dir] [-m modes]" >&2; exit 2 ;;
	esac
done

OS=$(uname -s)
case $OS in
	Linux)   MKF=""; BDIR=Linux ;;
	OpenBSD) MKF="-f makefile.obsd"; BDIR=OpenBSD; MALLOC_OPTIONS=SCFGJ; export MALLOC_OPTIONS ;;
	NetBSD)  MKF="-f makefile.nbsd"; BDIR=NetBSD ;;
	*) echo "unsupported system: $OS" >&2; exit 2 ;;
esac
if [ $ASAN -eq 1 ] && [ "$OS" != Linux ]; then
	echo "ASan runs are only supported on Linux" >&2
	ASAN=0
fi

# the shell that runs ecogen.sh: ksh when available
ESH=${ECOGEN_SHELL:-}
if [ -z "$ESH" ]; then
	if command -v ksh >/dev/null 2>&1; then ESH=ksh; else ESH=sh; fi
fi

if [ -z "$WORK" ]; then
	WORK=$(mktemp -d "${TMPDIR:-/tmp}/ecogen-tests.XXXXXX") || exit 2
else
	[ -e "$WORK" ] && { echo "work directory exists: $WORK" >&2; exit 2; }
	mkdir -p "$WORK" || exit 2
fi
WORK=$(cd "$WORK" && pwd)
echo "EcoGen tests on $OS, shell for ecogen.sh: $ESH, work directory: $WORK"

PASS=0
FAIL=0
FAILED=""

pass() { PASS=$((PASS + 1)); echo "[pass] $1"; }
fail() { FAIL=$((FAIL + 1)); FAILED="$FAILED
  $1"; echo "[FAIL] $1"; }

# copy of the sources needed to build xo and plugins
setup_copy() {
	_dst=$1
	mkdir -p "$_dst/src/i18n" "$_dst/src/plugins" "$_dst/misc" "$_dst/build/$BDIR/bin" "$_dst/build/$BDIR/obj" || exit 2
	cp "$REPO"/src/*.c "$REPO"/src/*.h "$_dst/src/" || exit 2
	cp -R "$REPO/src/i18n/en" "$REPO/src/i18n/nl" "$_dst/src/i18n/" || exit 2
	cp "$REPO"/makefile "$REPO"/makefile.obsd "$REPO"/makefile.nbsd "$_dst/" || exit 2
	cp -R "$ECO" "$_dst/misc/" || exit 2
}

# build xo in a copy: build_xo dir extracflags
build_xo() {
	_dir=$1
	_xcf=$2
	if [ "$OS" = Linux ] && [ $ASAN_BUILD -eq 1 ]; then
		(cd "$_dir" && ISO=en EXTRACFLAGS="$_xcf" make LDFLAGS="-g -rdynamic -lm -ldl -lbsd -fsanitize=address") > "$_dir/build-xo.log" 2>&1
	else
		(cd "$_dir" && ISO=en EXTRACFLAGS="$_xcf" make $MKF) > "$_dir/build-xo.log" 2>&1
	fi
}

# generate and build a plugin: gen_plugin dir name extracflags ecogen-arguments...
gen_plugin() {
	_dir=$1; _name=$2; _xcf=$3
	shift 3
	(cd "$_dir" && $ESH misc/ecogen/ecogen.sh -F "$@" "$_name") > "$_dir/gen-$_name.log" 2>&1 || return 1
	build_plugin "$_dir" "$_name" en "$_xcf" || return $?
	return 0
}

# build_plugin dir package iso extracflags [NAME]
build_plugin() {
	_bd=$1; _bp=$2; _bi=$3; _bx=$4; _bn=${5:-}
	_log="$_bd/build-$_bp-$_bi.log"
	if [ -n "$_bn" ]; then
		(cd "$_bd" && ISO=$_bi EXTRACFLAGS="$_bx" PACKAGE=$_bp NAME=$_bn make $MKF plugin) > "$_log" 2>&1
	else
		(cd "$_bd" && ISO=$_bi EXTRACFLAGS="$_bx" PACKAGE=$_bp make $MKF plugin) > "$_log" 2>&1
	fi
	_rc=$?
	cp "$_log" "$_bd/build-$_bp.log"
	[ $_rc -eq 0 ] || return 2
	if grep -i "warning" "$_log" >/dev/null; then return 3; fi
	return 0
}

# runs the plugin tests with one build: run_suite dir label
run_suite() {
	_dir=$1; _label=$2
	_run="$_dir/run"
	_out="$_dir/out"
	mkdir -p "$_run/mods/tiny" "$_run/mods/minibieb" "$_run/mods/zlib" "$_out"
	cp "$_dir/build/$BDIR/bin/mods/tiny/libctrtiny.so" "$_run/mods/tiny/" 2>/dev/null
	cp "$_dir/build/$BDIR/bin/mods/minibieb/libctrminibieb.so" "$_run/mods/minibieb/" 2>/dev/null
	cp "$_dir/build/$BDIR/bin/mods/zlib/libctrzlib.so" "$_run/mods/zlib/" 2>/dev/null
	for t in "$HERE"/plugin/*.xo; do
		b=$(basename "$t" .xo)
		case $b in
			*zlib*) [ -f "$_run/mods/zlib/libctrzlib.so" ] || { echo "[skip] $_label $b: no zlib plugin"; continue; } ;;
			*translated*) [ -f "$_run/mods/minibieb/libctrminibieb.so" ] || { fail "$_label $b: no minibieb plugin"; continue; } ;;
		esac
		for m in $MODES; do
			o="$_out/$b.$m"
			(cd "$_run" && CITRINE_MEMORY_MODE=$m "$_dir/build/$BDIR/bin/xo" "$t" > "$o" 2>&1; echo "exit $?" >> "$o")
			if [ $RECORD -eq 1 ] && [ "$_label" = plain ] && [ "$m" = "$(echo $MODES | cut -d' ' -f1)" ]; then
				cp "$o" "$HERE/plugin/$b.exp"
			fi
			if diff "$HERE/plugin/$b.exp" "$o" > "$o.diff" 2>&1; then
				pass "$_label plugin $b mode $m"
			else
				fail "$_label plugin $b mode $m (see $o.diff)"
			fi
		done
	done
}

# ---------------------------------------------------------------- plain build
ASAN_BUILD=0
P="$WORK/plain"
setup_copy "$P"
XCF="-D TEST -D EXPERIMENTS"
if build_xo "$P" "$XCF"; then pass "build xo"; else fail "build xo (see $P/build-xo.log)"; echo "cannot continue"; exit 1; fi

# generator tests
for h in "$HERE"/gen/*.h; do
	n=$(basename "$h" .h)
	opts=$(cat "$HERE/gen/$n.opts" 2>/dev/null)
	# shellcheck disable=SC2086
	gen_plugin "$P" "$n" "$XCF" $opts "$h"
	r=$?
	if [ -f "$HERE/gen/$n.err" ]; then
		if [ $r -eq 1 ] && grep -F -x -f "$HERE/gen/$n.err" "$P/gen-$n.log" >/dev/null; then
			pass "generate $n fails as expected"
		else
			fail "generate $n should fail with: $(cat "$HERE/gen/$n.err") (see $P/gen-$n.log)"
		fi
		continue
	fi
	if [ $r -eq 1 ]; then fail "generate $n (see $P/gen-$n.log)"; continue; fi
	s="$P/src/plugins/$n/.ecogen/summary.txt"
	[ $RECORD -eq 1 ] && cp "$s" "$HERE/gen/$n.exp"
	if diff "$HERE/gen/$n.exp" "$s" > "$P/gen-$n.diff" 2>&1; then pass "generate $n"; else fail "generate $n (see $P/gen-$n.diff)"; fi
	case $r in
		0) pass "compile $n without warnings" ;;
		2) fail "compile $n (see $P/build-$n.log)" ;;
		3) fail "compile $n has warnings (see $P/build-$n.log)" ;;
	esac
done

# the plugins for the plugin tests
TINY_OPTS="-T misc/ecogen/demo/tinylib.conf -P tl_ -f tl_upper -f tl_repeat -e tl_fail_if_empty -a misc/ecogen/demo/tinylib.c misc/ecogen/demo/tinylib.h"
ZLIB_H=""
for z in /usr/include/zlib.h /usr/local/include/zlib.h /usr/pkg/include/zlib.h; do
	[ -f "$z" ] && { ZLIB_H=$z; break; }
done

plugins_for() {
	_d=$1; _x=$2; _l=$3
	# shellcheck disable=SC2086
	if gen_plugin "$_d" tiny "$_x" $TINY_OPTS; then pass "$_l build tiny plugin (en: Tiny)"; else fail "$_l build tiny plugin (see $_d/build-tiny.log)"; fi
	if build_plugin "$_d" tiny nl "$_x"; then pass "$_l build tiny plugin (nl: Minibieb, NAME from ISO)"; else fail "$_l build tiny plugin nl (see $_d/build-tiny-nl.log)"; fi
	if (cd "$_d" && ISO=nl EXTRACFLAGS="$_x" PACKAGE=tiny NAME=tiny make $MKF plugin) > "$_d/build-tiny-wrongname.log" 2>&1; then
		fail "$_l makefile accepts NAME=tiny for ISO=nl (see $_d/build-tiny-wrongname.log)"
	elif grep "does not fit ISO=nl" "$_d/build-tiny-wrongname.log" >/dev/null; then
		pass "$_l makefile refuses NAME=tiny for ISO=nl"
	else
		fail "$_l makefile: wrong NAME gave another error (see $_d/build-tiny-wrongname.log)"
	fi
	if [ -n "$ZLIB_H" ]; then
		if gen_plugin "$_d" zlib "$_x" -l -lz -P gz "$ZLIB_H"; then pass "$_l build zlib plugin"; else fail "$_l build zlib plugin (see $_d/build-zlib.log)"; fi
	else
		echo "[skip] no zlib.h found"
	fi
}

plugins_for "$P" "$XCF" plain
run_suite "$P" plain

# ----------------------------------------------------------------- ASan build
if [ $ASAN -eq 1 ]; then
	ASAN_BUILD=1
	A="$WORK/asan"
	setup_copy "$A"
	XCFA="-D TEST -D EXPERIMENTS -fsanitize=address -fno-omit-frame-pointer -g"
	if build_xo "$A" "$XCFA"; then
		pass "asan build xo"
		plugins_for "$A" "$XCFA" asan
		ASAN_OPTIONS=${ASAN_OPTIONS:-detect_leaks=1:abort_on_error=0}
		export ASAN_OPTIONS
		run_suite "$A" asan
	else
		fail "asan build xo (see $A/build-xo.log)"
	fi
fi

echo
echo "EcoGen tests on $OS: $PASS passed, $FAIL failed"
[ $FAIL -eq 0 ] || { echo "failed:$FAILED"; exit 1; }
exit 0
