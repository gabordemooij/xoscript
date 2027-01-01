#!/bin/sh
#
# Pin-leak detector for xoscript debug builds.
#
# Makes a scratch copy of the repository, applies pincheck.patch (the core is
# never changed in the repository itself), builds xo and the server plugin
# with -D PINCHECK and runs scripts or the English test set with it.
#
# Usage:
#   pincheck.sh build  WORKDIR [EXTRA_PATCH...]   copy + patch + build
#   pincheck.sh run    WORKDIR SCRIPT.ctr [...]   run scripts, report on stderr
#   pincheck.sh tests  WORKDIR OUTDIR             run the English test set
#   pincheck.sh summary OUTDIR|LOGFILE...         aggregate the reports
#   pincheck.sh symbolize WORKDIR < LOG            resolve ?[module+0xNN] frames
#                                                  with addr2line (function, file:line)
#
# WORKDIR must not exist yet for build (a new directory per build, nothing
# is ever deleted). Environment for tests: FROM, TIL (test numbers), MODES
# (memory modes, default "1 4"), ISO (default en), PINCHECK_TIMEOUT (seconds
# per test, default 600, when timeout(1) exists). Environment for run:
# CITRINE_MEMORY_MODE, CITRINE_MEMORY_LIMIT_MB and the PINCHECK_* variables
# described in the patch (src/pincheck.c).
#
# Works on Linux, OpenBSD and NetBSD (POSIX sh, make/patch/cp only).

set -u

HERE=$(cd "$(dirname "$0")" && pwd)
REPO=$(cd "$HERE/../.." && pwd)
ISO=${ISO:-en}
OS=$(uname -s)

case "$OS" in
	Linux)   MAKEFILE=makefile;      BDIR=build/Linux ;;
	OpenBSD) MAKEFILE=makefile.obsd; BDIR=build/OpenBSD ;;
	NetBSD)  MAKEFILE=makefile.nbsd; BDIR=build/NetBSD ;;
	*) echo "unsupported system: $OS" >&2; exit 1 ;;
esac

die() { echo "pincheck: $*" >&2; exit 1; }

# frame pointers and no tail calls: the C backtrace of a pin names the native
PCFLAGS="-D TEST -D EXPERIMENTS -D PINCHECK -fno-omit-frame-pointer -fno-optimize-sibling-calls"
# gcc: no partial inlining or cloned functions (ctr_block_run.part.0 has no
# dynamic symbol, dladdr cannot name it)
if ${CC:-cc} --version 2>/dev/null | grep -qi 'gcc\|free software'; then
	PCFLAGS="$PCFLAGS -fno-partial-inlining -fno-ipa-sra -fno-ipa-cp"
fi

copy_repo() {
	dst=$1
	mkdir -p "$dst" || die "cannot create $dst"
	# everything except build output, git data and the (large) test folder
	for f in "$REPO"/* "$REPO"/.[!.]*; do
		[ -e "$f" ] || continue
		b=$(basename "$f")
		case "$b" in
			build|.git|tests|docs) continue ;;
		esac
		cp -R "$f" "$dst/" || die "copy of $b failed"
	done
	# English tests only: scripts, assets and expected output
	mkdir -p "$dst/tests/exp" || die "cannot create tests"
	cp "$REPO"/tests/t-*.ctr "$dst/tests/" || die "copy of tests failed"
	cp -R "$REPO/tests/assets" "$dst/tests/" || die "copy of assets failed"
	cp -R "$REPO/tests/exp/$ISO" "$dst/tests/exp/" || die "copy of expected output failed"
	[ -d "$REPO/tests/$ISO" ] && cp -R "$REPO/tests/$ISO" "$dst/tests/"
	return 0
}

cmd_build() {
	[ $# -ge 1 ] || die "usage: pincheck.sh build WORKDIR [EXTRA_PATCH...]"
	work=$1; shift
	[ -e "$work" ] && die "$work exists, use a new directory"
	copy_repo "$work"
	( cd "$work" && patch -p1 < "$HERE/pincheck.patch" ) || die "pincheck.patch does not apply"
	for p in "$@"; do
		case "$p" in /*) ;; *) p="$(pwd)/$p" ;; esac
		( cd "$work" && patch -p1 < "$p" ) || die "$p does not apply"
	done
	mkdir -p "$work/$BDIR/bin" "$work/$BDIR/obj" || die "cannot create build dirs"
	( cd "$work" && ISO=$ISO EXTRACFLAGS="$PCFLAGS" make -f $MAKEFILE ) > "$work/build-xo.log" 2>&1 \
		|| { tail -30 "$work/build-xo.log"; die "build of xo failed (see $work/build-xo.log)"; }
	( cd "$work" && ISO=$ISO EXTRACFLAGS="-D TEST -D EXPERIMENTS" PACKAGE=server NAME=server$ISO make -f $MAKEFILE plugin ) > "$work/build-plugin.log" 2>&1 \
		|| { tail -30 "$work/build-plugin.log"; die "build of the server plugin failed (see $work/build-plugin.log)"; }
	mkdir -p "$work/$BDIR/bin/mods/server"
	cp "$work/$BDIR/bin/mods/server$ISO/libctrserver$ISO.so" "$work/$BDIR/bin/mods/server/libctrserver.so" || die "plugin copy failed"
	echo "built: $work/$BDIR/bin/xo"
}

bindir() {
	b="$1/$BDIR/bin"
	[ -x "$b/xo" ] || die "no instrumented xo in $b (run build first)"
	echo "$b"
}

cmd_run() {
	[ $# -ge 2 ] || die "usage: pincheck.sh run WORKDIR SCRIPT.ctr [...]"
	b=$(bindir "$1"); shift
	status=0
	for s in "$@"; do
		case "$s" in /*) ;; *) s="$(pwd)/$s" ;; esac
		( cd "$b" && CITRINE_MEMORY_LIMIT_MB=${CITRINE_MEMORY_LIMIT_MB:-10} ./xo "$s" ) || status=1
	done
	return $status
}

cmd_tests() {
	[ $# -eq 2 ] || die "usage: pincheck.sh tests WORKDIR OUTDIR"
	b=$(bindir "$1")
	out=$2
	[ -e "$out" ] && die "$out exists, use a new directory"
	mkdir -p "$out/log" "$out/res" || die "cannot create $out"
	case "$out" in /*) ;; *) out="$(pwd)/$out" ;; esac
	tests=$(cd "$b/../../../tests" && pwd)
	FROM=${FROM:-1}
	TIL=${TIL:-$(ls "$tests" | sed -n 's/^t-0*\([0-9]*\)\.ctr$/\1/p' | sort -n | tail -1)}
	MODES=${MODES:-1 4}
	case "$OS" in
		Linux)   FFITESTLIB=$(ldconfig -p | awk '$NF ~ /.*x86.*libc\.so/ {print $NF}' | head -1); PLATFORMCODE=lin64 ;;
		OpenBSD) FFITESTLIB=$(ldconfig -r | awk '$3 ~ /libc\.so/ {print $3}' | head -1); PLATFORMCODE=obsd ;;
		NetBSD)  FFITESTLIB=$(ls /usr/lib/libc.so* 2>/dev/null | head -1); PLATFORMCODE=nbsd ;;
	esac
	export FFITESTLIB PLATFORMCODE ISO
	stdin1="$out/stdin1.txt"
	printf '%s' 'c=3&e[]=1&e[]=2&xx=1' > "$stdin1"
	boundary='------------------------abcdef1234567890'
	stdin2="$out/stdin2.txt"
	printf -- '--%s\r\nContent-Disposition: form-data; name="c"\r\n\r\n2\r\n--%s\r\nContent-Disposition: form-data; name="file"; filename="hello.txt"\r\nContent-Type: text/plain\r\n\r\nhello file\r\n--%s--\r\n' "$boundary" "$boundary" "$boundary" > "$stdin2"
	len2=$(wc -c < "$stdin2" | tr -d ' ')
	# a hanging test (network, keyring) must not stop the run
	TO=""
	command -v timeout > /dev/null 2>&1 && TO="timeout ${PINCHECK_TIMEOUT:-600}"
	: > "$out/results.txt"
	i=$FROM
	while [ "$i" -le "$TIL" ]; do
		n=$(printf '%04d' "$i")
		num=$i
		i=$((i + 1))
		t="$tests/t-$n.ctr"
		[ -f "$t" ] || continue
		first=$(head -n1 "$t")
		case "$first" in
			"#OBSD") [ "$OS" = OpenBSD ] || { echo "$n skip platform" >> "$out/results.txt"; continue; } ;;
			"#NBSD") [ "$OS" = NetBSD ] || { echo "$n skip platform" >> "$out/results.txt"; continue; } ;;
			"#Linux") [ "$OS" = Linux ] || { echo "$n skip platform" >> "$out/results.txt"; continue; } ;;
		esac
		for mode in $MODES; do
			log="$out/log/t-$n.m$mode.log"
			res="$out/res/t-$n.m$mode.out"
			err="$out/res/t-$n.m$mode.err"
			# memory profiler tests (setup3), multipart upload test (setup2),
			# all others get the form post of setup1
			if { [ "$num" -ge 132 ] && [ "$num" -le 218 ]; } || [ "$num" -eq 310 ] || [ "$num" -eq 311 ] || [ "$num" -eq 351 ]; then
				( cd "$b" && PINCHECK_LOG="$log" CITRINE_MEMORY_LIMIT_MB=10 CITRINE_MEMORY_MODE=$mode CITRINE_MEMORY_PROFILE=1 \
					$TO ./xo "../../../tests/t-$n.ctr" > "$res" 2> "$err" < /dev/null )
			elif [ "$n" = 0635 ]; then
				( cd "$b" && PINCHECK_LOG="$log" CITRINE_MEMORY_LIMIT_MB=10 CITRINE_MEMORY_MODE=$mode \
					CONTENT_TYPE="multipart/form-data; boundary=$boundary" CONTENT_LENGTH=$len2 REQUEST_METHOD=POST \
					$TO ./xo "../../../tests/t-$n.ctr" > "$res" 2> "$err" < "$stdin2" )
			else
				( cd "$b" && PINCHECK_LOG="$log" CITRINE_MEMORY_LIMIT_MB=10 CITRINE_MEMORY_MODE=$mode \
					REQUEST_METHOD=POST CONTENT_TYPE="application/x-www-form-urlencoded" CONTENT_LENGTH=20 \
					QUERY_STRING="a=2&b=4&d[]=a&d[]=b&f[]=1&f[]=2" HTTP_COOKIE="xsid=abc123" \
					$TO ./xo "../../../tests/t-$n.ctr" > "$res" 2> "$err" < "$stdin1" )
			fi
			# same comparison as the regular runner: the report goes to its
			# own file, so the program output must still match
			cat "$res" "$err" | sed '$ { /^$/d; }' > "$out/res/cmp.obs"
			sed '$ { /^$/d; }' "$tests/exp/$ISO/test$n$ISO.exp" > "$out/res/cmp.exp" 2>/dev/null
			if diff -bwB "$out/res/cmp.obs" "$out/res/cmp.exp" > /dev/null 2>&1; then
				verdict=pass
			else
				verdict=FAIL
			fi
			grow=0; unk=0; peak=0
			if [ -f "$log" ]; then
				grow=$(grep -c 'event=grow' "$log")
				unk=$(grep -c 'event=unpin-unknown\|event=unpin-after-absent' "$log")
				peak=$(grep -c 'event=peak' "$log")
			fi
			echo "$n m$mode $verdict grow=$grow unpin_problems=$unk peak=$peak" >> "$out/results.txt"
		done
	done
	echo "results: $out/results.txt"
	awk '{print $3}' "$out/results.txt" | sort | uniq -c
	cmd_summary "$out"
}

cmd_summary() {
	[ $# -ge 1 ] || die "usage: pincheck.sh summary OUTDIR|LOGFILE..."
	files=""
	for a in "$@"; do
		if [ -d "$a" ]; then
			files="$files $(ls "$a"/log/*.log 2>/dev/null | tr '\n' ' ')"
		else
			files="$files $a"
		fi
	done
	[ -n "$files" ] || { echo "no reports"; return 0; }
	# shellcheck disable=SC2086
	awk -F '\t' '
	function field(name,   i, k) {
		for (i = 2; i <= NF; i++) { k = index($i, "="); if (substr($i, 1, k - 1) == name) return substr($i, k + 1) }
		return ""
	}
	function firstframe(s,   k) { k = index(s, ";"); if (k) s = substr(s, 1, k - 1); sub(/\+0x.*/, "", s); return s }
	$1 != "PINCHECK" { next }
	{
		ev = field("event"); f = FILENAME; sub(/.*\//, "", f); sub(/\.log$/, "", f)
	}
	ev == "summary-site" {
		key = field("scope") "\t" field("sel") "\t" field("func")
		cnt[key] += field("count"); if (!(key in where)) where[key] = f " " field("first_loc")
		else if (index(where[key], f) == 0 && length(where[key]) < 300) where[key] = where[key] ", " f
	}
	ev == "unpin-unknown" || ev == "unpin-after-absent" || ev == "context-mismatch" {
		key = ev "\t" field("sel") "\t" firstframe(field("site"))
		ucnt[key]++; if (!(key in uwhere)) uwhere[key] = f
		else if (index(uwhere[key], f) == 0 && length(uwhere[key]) < 300) uwhere[key] = uwhere[key] ", " f
	}
	ev == "peak" {
		# newer reports name the most frequent live pin site (sel1/site1)
		sl = field("sel1"); st = field("site1")
		if (sl == "" && st == "") { sl = field("sel"); st = field("site") }
		key = sl "\t" firstframe(st)
		pcnt[key]++; lastpeak[f " " field("loc")] = key
		if (!(key in pwhere)) pwhere[key] = f " " field("loc")
		else if (index(pwhere[key], f) == 0 && length(pwhere[key]) < 300) pwhere[key] = pwhere[key] ", " f
	}
	ev == "peak-end" {
		k2 = f " " field("loc")
		if (k2 in lastpeak) { key = lastpeak[k2]; if (pmax[key] < field("peak") + 0) pmax[key] = field("peak") + 0 }
	}
	END {
		print "== pins left behind after a statement (scope, selector, C function: pins; where)"
		for (k in cnt) printf "%s\t%d\t%s\n", k, cnt[k], where[k]
		print "== unpin problems (event, selector, C function: count; where)"
		for (k in ucnt) printf "%s\t%d\t%s\n", k, ucnt[k], uwhere[k]
		print "== statements with many live pins (selector, C function: events, max; where)"
		for (k in pcnt) printf "%s\t%d\tmax=%d\t%s\n", k, pcnt[k], pmax[k], pwhere[k]
	}' $files
}

# Resolves frames written as name+off[module+0xrel] or ?[module+0xrel] to
# function (file:line) with addr2line, when it is available. Inlined
# functions show as inner<outer.
cmd_symbolize() {
	[ $# -eq 1 ] || die "usage: pincheck.sh symbolize WORKDIR < LOG"
	b=$(bindir "$1")
	if ! command -v addr2line > /dev/null 2>&1; then cat; return 0; fi
	awk -v bin="$b" '
	function hex(h,   i, v, c) {
		v = 0; h = tolower(h); sub(/^0x/, "", h)
		for (i = 1; i <= length(h); i++) { c = index("0123456789abcdef", substr(h, i, 1)) - 1; v = v * 16 + c }
		return v
	}
	function resolve(mod, rel, abs,   path, out) {
		key = mod "+" rel
		if (key in cache) return cache[key]
		if (mod == "xo") path = bin "/xo"
		else if (mod == "libctrserver.so") path = bin "/mods/server/libctrserver.so"
		else { cache[key] = ""; return "" }
		out = a2l(path, rel)
		if (out == "" || out ~ /^\?\?/) out = (abs != "") ? a2l(path, abs) : ""
		if (out ~ /^\?\?/) out = ""
		cache[key] = out
		return out
	}
	function a2l(path, addr,   cmd, fn, fl, out, n, a) {
		a = sprintf("0x%x", hex(addr) - 1) # return address: the call is before it
		cmd = "addr2line -f -i -C -e \"" path "\" " a
		out = ""; n = 0
		while ((cmd | getline fn) > 0) {
			if ((cmd | getline fl) <= 0) fl = "?"
			sub(/.*\//, "", fl); sub(/ .*/, "", fl)
			out = out (n ? "<" : "") fn "(" fl ")"
			n++
		}
		close(cmd)
		return out
	}
	{
		line = $0; res = ""
		while (match(line, /[^\t;=]*\[[^]\t;]*\+0x[0-9a-f]+(,0x[0-9a-f]+)?\]/)) {
			fr = substr(line, RSTART, RLENGTH)
			res = res substr(line, 1, RSTART - 1)
			line = substr(line, RSTART + RLENGTH)
			inner = fr; sub(/.*\[/, "", inner); sub(/\]$/, "", inner)
			k = index(inner, "+0x")
			ab = ""; rl = substr(inner, k + 1)
			c = index(rl, ","); if (c) { ab = substr(rl, c + 1); rl = substr(rl, 1, c - 1) }
			r = resolve(substr(inner, 1, k - 1), rl, ab)
			res = res (r != "" ? r : fr)
		}
		print res line
	}'
}

[ $# -ge 1 ] || { sed -n '2,24p' "$0"; exit 1; }
c=$1; shift
case "$c" in
	build)   cmd_build "$@" ;;
	run)     cmd_run "$@" ;;
	tests)   cmd_tests "$@" ;;
	summary) cmd_summary "$@" ;;
	symbolize) cmd_symbolize "$@" ;;
	*) die "unknown command $c" ;;
esac
