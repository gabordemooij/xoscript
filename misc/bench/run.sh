#!/bin/sh
#
# XOScript benchmark runner (POSIX sh, also runs under ksh).
#
# Runs the benchmarks in benchmarks/*.xo with an existing xo binary (nothing
# is built), checks the output of every run against expected/ (each benchmark
# is also a correctness check), measures wall time, CPU time (user + sys) and
# peak RSS, and compares the medians with a stored per-platform baseline.
#
# Usage:
#   run.sh [options] XO [MODS]                 check against the baseline
#   run.sh -w [options] XO [MODS]              write a new baseline
#   run.sh -e [options] XO [MODS]              record the expected outputs
#   run.sh -c [options] OLD_XO NEW_XO [OLD_MODS [NEW_MODS]]
#                                              compare two builds
#   run.sh -s [options] XO [MODS]              scaling check (half scale and scale)
#
# MODS is the mods directory of the build (containing server/libctrserver.so);
# the default is the directory "mods" next to the binary.
#
# Options:
#   -n N      repetitions per benchmark and mode (default 5)
#   -m MODES  memory modes, quoted list (default "1 4 0"; "1" for -s)
#   -b NAMES  only these benchmarks (comma separated)
#   -t PCT    time regression threshold in percent (default 25)
#   -r PCT    RSS regression threshold in percent (default 25)
#   -d SEC    ignore time differences below SEC seconds (default 0.05)
#   -k KEY    metric to compare: cpu (default) or wall
#   -B FILE   baseline file (default baselines/<uname -s>.txt)
#   -x EXP    scaling check: tolerance on the exponent (default 0.5)
#   -T SEC    CPU time limit per run (ulimit -t, default 120); a run that
#             hits it is killed and counts as failed
#   -h        help
#
# Environment: LIMIT_MODE1, LIMIT_MODE4, LIMIT_MODE0 set CITRINE_MEMORY_LIMIT_MB
# per memory mode (defaults 64, 64 and 4096). TMPDIR is used for the
# temporary directory.
#
# Exit status: 0 all fine, 1 a regression or a failed correctness check,
# 2 usage error.

set -u

BENCH_DIR=$(cd "$(dirname "$0")" && pwd)
REPS=5
MODES=""
ONLY=""
THRESHOLD=25
RSS_THRESHOLD=25
MIN_DIFF=0.05
METRIC=cpu
BASELINE=""
EXP_TOL=0.5
CPU_LIMIT=120
ACTION=check
LIMIT_MODE1=${LIMIT_MODE1:-64}
LIMIT_MODE4=${LIMIT_MODE4:-64}
LIMIT_MODE0=${LIMIT_MODE0:-4096}
PLATFORM=$(uname -s)

usage() {
	sed -n '3,40p' "$0" | sed 's/^# \{0,1\}//'
	exit 2
}

while getopts "n:m:b:t:r:d:k:B:x:T:wecsh" opt; do
	case $opt in
		n) REPS=$OPTARG ;;
		m) MODES=$OPTARG ;;
		b) ONLY=$OPTARG ;;
		t) THRESHOLD=$OPTARG ;;
		r) RSS_THRESHOLD=$OPTARG ;;
		d) MIN_DIFF=$OPTARG ;;
		k) METRIC=$OPTARG ;;
		B) BASELINE=$OPTARG ;;
		x) EXP_TOL=$OPTARG ;;
		T) CPU_LIMIT=$OPTARG ;;
		w) ACTION=baseline ;;
		e) ACTION=expect ;;
		c) ACTION=compare ;;
		s) ACTION=scaling ;;
		*) usage ;;
	esac
done
shift $((OPTIND - 1))

case $METRIC in cpu|wall) ;; *) echo "metric must be cpu or wall"; exit 2 ;; esac
if [ -z "$MODES" ]; then
	if [ "$ACTION" = scaling ]; then MODES="1"; else MODES="1 4 0"; fi
fi
[ -n "$BASELINE" ] || BASELINE="$BENCH_DIR/baselines/$PLATFORM.txt"

abspath() {
	case $1 in
		/*) printf '%s\n' "$1" ;;
		*) printf '%s/%s\n' "$(pwd)" "$1" ;;
	esac
}

if [ "$ACTION" = compare ]; then
	[ $# -ge 2 ] || usage
	XO_A=$(abspath "$1"); XO_B=$(abspath "$2")
	MODS_A=$(abspath "${3:-$(dirname "$XO_A")/mods}")
	MODS_B=$(abspath "${4:-$(dirname "$XO_B")/mods}")
else
	[ $# -ge 1 ] || usage
	XO_A=$(abspath "$1")
	MODS_A=$(abspath "${2:-$(dirname "$XO_A")/mods}")
	XO_B=""; MODS_B=""
fi
for x in "$XO_A" ${XO_B:+"$XO_B"}; do
	[ -x "$x" ] || { echo "not an executable: $x"; exit 2; }
done
for m in "$MODS_A" ${MODS_B:+"$MODS_B"}; do
	[ -f "$m/server/libctrserver.so" ] || echo "warning: no $m/server/libctrserver.so (json and pattern will fail)"
done

# Timer: GNU time (Linux), BSD time -l, or POSIX time -p (no RSS).
if /usr/bin/time -f '%e' -o /dev/null true >/dev/null 2>&1; then
	TIMER=gnu
elif /usr/bin/time -l true >/dev/null 2>&1; then
	TIMER=bsd
else
	TIMER=posix
fi

# All temporary files go to one fresh directory (nothing is deleted).
TOP=$(mktemp -d "${TMPDIR:-/tmp}/xobench.XXXXXX") || exit 2
RUNCOUNT=0
# The plugin loader looks for mods/<name>/ in the working directory.
mkdir "$TOP/work_a" && ln -s "$MODS_A" "$TOP/work_a/mods"
if [ -n "$XO_B" ]; then
	mkdir "$TOP/work_b" && ln -s "$MODS_B" "$TOP/work_b/mods"
fi

# Benchmarks from suite.conf, optionally filtered by -b.
SUITE=$(awk -v only=",$ONLY," '
	/^[ \t]*#/ || NF < 6 { next }
	only == ",," || index(only, "," $1 ",") { print }
' "$BENCH_DIR/suite.conf")
[ -n "$SUITE" ] || { echo "no benchmarks selected"; exit 2; }

scale_for() { # name mode
	printf '%s\n' "$SUITE" | awk -v n="$1" -v m="$2" '$1 == n { print (m == 4 ? $3 : (m == 0 ? $4 : $2)) }'
}
field_for() { # name column
	printf '%s\n' "$SUITE" | awk -v n="$1" -v c="$2" '$1 == n { print $c }'
}

stdin_file() { # scale
	sf=$TOP/stdin.$1.txt
	if [ ! -f "$sf" ]; then
		awk -v n=$(( $1 * 15000 )) 'BEGIN { for (i = 0; i < n; i++) printf "line %d: the quick brown fox jumps over the lazy dog\n", i }' > "$sf"
	fi
	printf '%s\n' "$sf"
}

median() {
	tr ' ' '\n' | awk 'NF' | sort -n | awk '
		{ a[NR] = $1 }
		END {
			if (NR == 0) { print "NA"; exit }
			if (NR % 2) printf "%.3f\n", a[(NR + 1) / 2]
			else printf "%.3f\n", (a[NR / 2] + a[NR / 2 + 1]) / 2
		}'
}
minimum() {
	tr ' ' '\n' | awk 'NF' | sort -n | awk 'NR == 1 { printf "%.3f\n", $1 } END { if (NR == 0) print "NA" }'
}

# run_once XO WORKDIR NAME SCALE MODE OUTFILE
# Sets R_WALL R_CPU R_RSS R_STATUS and R_ERR (stderr file).
run_once() {
	RUNCOUNT=$((RUNCOUNT + 1))
	ro_tmp=$TOP/run.$RUNCOUNT
	mkdir "$ro_tmp"
	case $5 in
		0) ro_lim=$LIMIT_MODE0 ;;
		4) ro_lim=$LIMIT_MODE4 ;;
		*) ro_lim=$LIMIT_MODE1 ;;
	esac
	ro_in=/dev/null
	[ "$(field_for "$3" 6)" = 1 ] && ro_in=$(stdin_file "$4")
	ro_tf=$ro_tmp/time.txt
	R_ERR=$ro_tmp/stderr.txt
	ro_script=$BENCH_DIR/benchmarks/$3.xo
	(
		cd "$2" || exit 125
		# a quadratic regression can make a run take hours: limit its CPU time
		ulimit -t "$CPU_LIMIT"
		CITRINE_MEMORY_MODE=$5
		CITRINE_MEMORY_LIMIT_MB=$ro_lim
		BENCH_SCALE=$4
		BENCH_TMP=$ro_tmp
		export CITRINE_MEMORY_MODE CITRINE_MEMORY_LIMIT_MB BENCH_SCALE BENCH_TMP
		case $TIMER in
			gnu)
				/usr/bin/time -f '%e %U %S %M' -o "$ro_tf" "$1" "$ro_script" < "$ro_in" > "$6" 2> "$R_ERR" ;;
			bsd)
				/usr/bin/time -l sh -c 'exec "$0" "$1" 2> "$2"' "$1" "$ro_script" "$R_ERR" < "$ro_in" > "$6" 2> "$ro_tf" ;;
			*)
				/usr/bin/time -p sh -c 'exec "$0" "$1" 2> "$2"' "$1" "$ro_script" "$R_ERR" < "$ro_in" > "$6" 2> "$ro_tf" ;;
		esac
	)
	R_STATUS=$?
	[ "$R_STATUS" -ne 0 ] && echo "exit status $R_STATUS (a CPU time limit of $CPU_LIMIT s ends a run with a signal)" >> "$R_ERR"
	case $TIMER in
		gnu) set -- $(tail -n 1 "$ro_tf") ;;
		bsd) set -- $(awk '/ real / { w = $1; u = $3; s = $5 } /maximum resident set size/ { m = $1 } END { print w, u, s, m }' "$ro_tf") ;;
		*)   set -- $(awk '$1 == "real" { w = $2 } $1 == "user" { u = $2 } $1 == "sys" { s = $2 } END { print w, u, s, "NA" }' "$ro_tf") ;;
	esac
	R_WALL=${1:-NA}
	R_CPU=$(awk -v u="${2:-0}" -v s="${3:-0}" 'BEGIN { printf "%.3f\n", u + s }')
	R_RSS=${4:-NA}
}

# check_output NAME SCALE OUTFILE: prints ok, FAIL or no-expected
check_output() {
	co_exp=$BENCH_DIR/expected/$1.s$2.out
	if [ ! -f "$co_exp" ]; then
		echo no-expected
	elif cmp -s "$co_exp" "$3"; then
		echo ok
	else
		echo FAIL
	fi
}

show_failure() { # NAME MODE OUTFILE ERRFILE EXPECTEDFILE
	echo "  -- $1 mode $2: output differs or exit status not 0; diff expected/observed:"
	if [ -f "$5" ]; then diff "$5" "$3" | head -n 10 | sed 's/^/     /'; fi
	head -n 5 "$4" | sed 's/^/     stderr: /'
}

FAILED=0

# measure NAME MODE SCALE XO WORKDIR: runs REPS times, sets M_WALL M_CPU M_RSS M_CPUMIN M_OK
measure() {
	ms_walls=""; ms_cpus=""; ms_rsss=""; M_OK=ok
	ms_i=0
	while [ $ms_i -lt "$REPS" ]; do
		ms_out=$TOP/out.$RUNCOUNT.txt
		run_once "$4" "$5" "$1" "$3" "$2" "$ms_out"
		ms_chk=$(check_output "$1" "$3" "$ms_out")
		if [ "$R_STATUS" -ne 0 ] || [ "$ms_chk" = FAIL ]; then
			[ "$M_OK" = FAIL ] || show_failure "$1" "$2" "$ms_out" "$R_ERR" "$BENCH_DIR/expected/$1.s$3.out"
			M_OK=FAIL
		elif [ "$ms_chk" = no-expected ] && [ "$M_OK" = ok ]; then
			M_OK=no-expected
		fi
		ms_walls="$ms_walls $R_WALL"; ms_cpus="$ms_cpus $R_CPU"; ms_rsss="$ms_rsss $R_RSS"
		ms_i=$((ms_i + 1))
	done
	M_WALL=$(echo "$ms_walls" | median)
	M_CPU=$(echo "$ms_cpus" | median)
	M_CPUMIN=$(echo "$ms_cpus" | minimum)
	M_RSS=$(echo "$ms_rsss" | tr ' ' '\n' | grep -v NA | median | awk '{ printf "%d\n", $1 }')
	M_LAST_OUT=$ms_out
	[ "$M_OK" = FAIL ] && FAILED=1
}

# judge CUR BASE THRESHOLD MINDIFF: prints ratio and verdict
judge() {
	awk -v c="$1" -v b="$2" -v t="$3" -v d="$4" 'BEGIN {
		if (b == "" || b == "NA" || c == "NA" || b + 0 <= 0) { print "-", "no-base"; exit }
		r = c / b
		v = "ok"
		if (c > b * (1 + t / 100) && c - b > d) v = "SLOWER"
		else if (c < b * (1 - t / 100) && b - c > d) v = "faster"
		printf "%.2f %s\n", r, v
	}'
}
judge_rss() {
	awk -v c="$1" -v b="$2" -v t="$3" 'BEGIN {
		if (b == "" || b == "NA" || c == "NA" || b + 0 <= 0) { print "-"; exit }
		if (c > b * (1 + t / 100) && c - b > 2048) print "RSS+"; else print "-"
	}'
}

names() { printf '%s\n' "$SUITE" | awk '{ print $1 }'; }

echo "xo: $XO_A${XO_B:+  vs  $XO_B}"
echo "platform: $PLATFORM  timer: $TIMER  repetitions: $REPS  modes: $MODES  action: $ACTION"
echo "noise: timings are medians; other load on the machine shows up as noise"
echo

case $ACTION in
expect)
	for name in $(names); do
		for mode in $MODES; do
			scale=$(scale_for "$name" "$mode")
			exp=$BENCH_DIR/expected/$name.s$scale.out
			out=$TOP/expect.$name.$mode.txt
			run_once "$XO_A" "$TOP/work_a" "$name" "$scale" "$mode" "$out"
			if [ "$R_STATUS" -ne 0 ]; then
				echo "$name mode $mode: exit status $R_STATUS, not recorded"
				head -n 5 "$R_ERR"
				FAILED=1
			elif [ -f "$exp" ] && cmp -s "$exp" "$out"; then
				echo "$name scale $scale (mode $mode): unchanged"
			elif [ -f "$exp" ] && [ -n "$(eval echo \${seen_$name$scale:-})" ]; then
				echo "$name scale $scale: mode $mode gives other output than an earlier mode"
				diff "$exp" "$out" | head -n 10
				FAILED=1
			else
				cp "$out" "$exp"
				echo "$name scale $scale (mode $mode): recorded $exp"
			fi
			eval "seen_$name$scale=1"
		done
	done
	;;

check|baseline)
	if [ "$ACTION" = baseline ]; then
		NEWBASE=$TOP/baseline.txt
		{
			echo "# XOScript benchmark baseline for $PLATFORM"
			echo "# created: $(date '+%Y-%m-%d %H:%M')  host: $(uname -n)  $(uname -r) $(uname -m)"
			echo "# timer: $TIMER  repetitions: $REPS  limits MB (mode 1/4/0): $LIMIT_MODE1/$LIMIT_MODE4/$LIMIT_MODE0"
			echo "# columns: name mode scale wall_median cpu_median rss_kb_median cpu_min"
		} > "$NEWBASE"
	elif [ ! -f "$BASELINE" ]; then
		echo "no baseline $BASELINE (write one with -w); only the correctness is checked"
		echo
	fi
	printf '%-18s %4s %5s %8s %8s %8s %9s %6s %-8s %s\n' benchmark mode scale wall cpu rss_kb base_$METRIC ratio verdict output
	for name in $(names); do
		for mode in $MODES; do
			scale=$(scale_for "$name" "$mode")
			measure "$name" "$mode" "$scale" "$XO_A" "$TOP/work_a"
			if [ "$ACTION" = baseline ]; then
				echo "$name $mode $scale $M_WALL $M_CPU $M_RSS $M_CPUMIN" >> "$NEWBASE"
				printf '%-18s %4s %5s %8s %8s %8s %9s %6s %-8s %s\n' "$name" "$mode" "$scale" "$M_WALL" "$M_CPU" "$M_RSS" - - - "$M_OK"
				continue
			fi
			base=""
			[ -f "$BASELINE" ] && base=$(awk -v n="$name" -v m="$mode" -v s="$scale" '$1 == n && $2 == m && $3 == s { print $4, $5, $6 }' "$BASELINE")
			set -- $base
			b_wall=${1:-}; b_cpu=${2:-}; b_rss=${3:-}
			if [ "$METRIC" = wall ]; then cur=$M_WALL; bv=$b_wall; else cur=$M_CPU; bv=$b_cpu; fi
			set -- $(judge "$cur" "$bv" "$THRESHOLD" "$MIN_DIFF")
			ratio=$1; verdict=$2
			rv=$(judge_rss "$M_RSS" "$b_rss" "$RSS_THRESHOLD")
			[ "$rv" = "RSS+" ] && verdict="$verdict,RSS+"
			case $verdict in *SLOWER*|*RSS+*) FAILED=1 ;; esac
			printf '%-18s %4s %5s %8s %8s %8s %9s %6s %-8s %s\n' "$name" "$mode" "$scale" "$M_WALL" "$M_CPU" "$M_RSS" "${bv:--}" "$ratio" "$verdict" "$M_OK"
		done
	done
	if [ "$ACTION" = baseline ]; then
		mkdir -p "$(dirname "$BASELINE")"
		cp "$NEWBASE" "$BASELINE"
		echo
		echo "baseline written to $BASELINE"
	fi
	;;

compare)
	echo "A = $XO_A"
	echo "B = $XO_B"
	echo "runs of A and B alternate; ratio = B / A ($METRIC median)"
	echo
	printf '%-18s %4s %5s %8s %8s %8s %8s %6s %-8s %s\n' benchmark mode scale A_wall B_wall A_cpu B_cpu ratio verdict output
	for name in $(names); do
		for mode in $MODES; do
			scale=$(scale_for "$name" "$mode")
			aw=""; bw=""; ac=""; bc=""; ok=ok; i=0
			while [ $i -lt "$REPS" ]; do
				oa=$TOP/cmp_a.$RUNCOUNT.txt
				run_once "$XO_A" "$TOP/work_a" "$name" "$scale" "$mode" "$oa"
				sa=$R_STATUS; aw="$aw $R_WALL"; ac="$ac $R_CPU"; ea=$R_ERR
				ob=$TOP/cmp_b.$RUNCOUNT.txt
				run_once "$XO_B" "$TOP/work_b" "$name" "$scale" "$mode" "$ob"
				sb=$R_STATUS; bw="$bw $R_WALL"; bc="$bc $R_CPU"; eb=$R_ERR
				if [ "$sa" -ne 0 ] || [ "$sb" -ne 0 ] || ! cmp -s "$oa" "$ob"; then
					if [ "$ok" = ok ]; then
						echo "  -- $name mode $mode: exit status A=$sa B=$sb or outputs differ; diff A/B:"
						diff "$oa" "$ob" | head -n 10 | sed 's/^/     /'
						head -n 3 "$ea" | sed 's/^/     stderr A: /'
						head -n 3 "$eb" | sed 's/^/     stderr B: /'
					fi
					ok=DIFF; FAILED=1
				elif [ "$ok" = ok ] && [ "$(check_output "$name" "$scale" "$ob")" = FAIL ]; then
					ok=both-differ-from-expected
				fi
				i=$((i + 1))
			done
			maw=$(echo "$aw" | median); mbw=$(echo "$bw" | median)
			mac=$(echo "$ac" | median); mbc=$(echo "$bc" | median)
			if [ "$METRIC" = wall ]; then set -- $(judge "$mbw" "$maw" "$THRESHOLD" "$MIN_DIFF")
			else set -- $(judge "$mbc" "$mac" "$THRESHOLD" "$MIN_DIFF"); fi
			printf '%-18s %4s %5s %8s %8s %8s %8s %6s %-8s %s\n' "$name" "$mode" "$scale" "$maw" "$mbw" "$mac" "$mbc" "$1" "$2" "$ok"
		done
	done
	;;

scaling)
	echo "CPU time at half scale (s/2) and at scale s; exponent = log2(cpu(s) / cpu(s/2)), 1 = linear"
	echo
	printf '%-18s %4s %5s %8s %8s %8s %8s %s\n' benchmark mode scale cpu_s/2 cpu_s exponent expected verdict
	for name in $(names); do
		for mode in $MODES; do
			scale=$(scale_for "$name" "$mode")
			half=$((scale / 2))
			[ "$half" -ge 1 ] || half=1
			expo=$(field_for "$name" 5)
			# the half scale usually has no expected output: only the exit status counts
			measure "$name" "$mode" "$half" "$XO_A" "$TOP/work_a"
			c1=$M_CPU; ok1=$M_OK
			measure "$name" "$mode" "$scale" "$XO_A" "$TOP/work_a"
			c2=$M_CPU; ok2=$M_OK
			verdict=$(awk -v a="$c1" -v b="$c2" -v e="$expo" -v t="$EXP_TOL" -v r="$scale" -v h="$half" 'BEGIN {
				if (a < 0.05) { printf "- - too-fast\n"; exit }
				x = log(b / a) / log(r / h)
				printf "%.2f %s %s\n", x, e, (x > e + t ? "SUPERLINEAR" : "ok")
			}')
			case $verdict in *SUPERLINEAR*) FAILED=1 ;; esac
			printf '%-18s %4s %5s %8s %8s %s (output %s/%s)\n' "$name" "$mode" "$scale" "$c1" "$c2" "$verdict" "$ok1" "$ok2"
		done
	done
	;;
esac

echo
echo "temporary files: $TOP (not removed)"
exit $FAILED
