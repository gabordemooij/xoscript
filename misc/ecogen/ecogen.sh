#!/bin/ksh
#
# EcoGen: generates an XOScript plugin from the C header file(s) of a library.
#
#   ecogen.sh [options] header.h [header2.h ...] name
#
# Works with ksh (OpenBSD, NetBSD), ksh93, mksh and any POSIX sh.
# Uses only POSIX tools (sed, awk, cc -E). See README.md.
#

usage() {
	cat <<'EOF'
usage: ecogen.sh [options] header.h [header.h ...] name

  name           plugin name: lowercase letters and digits (like zlib); it is
                 also the directory name (src/plugins/<name>, PACKAGE=<name>)

options:
  -o dir         output directory (default: src/plugins/<name> when run from
                 the repository root, otherwise ./<name>)
  -N Object      English name of the global object (default: Name); the
                 loader looks for mods/<lowercase object name>/
  -T file        translation config: object name and words per language
  -C cflags      extra C flags for the preprocessor and the build (like -I/opt/include)
  -l ldflags     link flags for the library (like -lz)
  -a file.c      extra C source compiled into the plugin (repeatable)
  -i regex       only wrap functions whose C name matches (awk ERE)
  -x regex       never wrap functions whose C name matches (awk ERE)
  -P prefix      prefix removed from C names for the selectors (repeatable)
  -f func[=fn]   func returns char* the caller must free (with free() or fn)
  -s func        func returns char* owned by the library (it is copied)
  -k func        func returns a new handle (constructor) the caller must destroy
  -c func        func closes (frees) the handle given as its first argument
  -d tag=func    destructor for handles of type struct <tag> *
  -e func        a negative (int) result of func is an error
  -F             overwrite an earlier EcoGen output directory
  -h             this help
EOF
}

die() { echo "ecogen: $*" >&2; exit 1; }

# absolute path of an existing file
abspath() {
	_d=$(dirname "$1")
	_b=$(basename "$1")
	_d=$(cd "$_d" 2>/dev/null && pwd) || return 1
	echo "$_d/$_b"
}

addlist() {
	# addlist current item: comma separated list
	if [ -z "$1" ]; then echo "$2"; else echo "$1,$2"; fi
}

HERE=$(cd "$(dirname "$0")" && pwd)
OUT=""
OBJNAME=""
CONFIG=""
XCFLAGS=""
XLDFLAGS=""
EXTRASRC=""
INCLUDE_RE=""
EXCLUDE_RE=""
STRIP=""
OWNED=""
STATIC_RET=""
CTORS=""
CLOSERS=""
DTORS=""
NEGERR=""
FORCE=0
CMDLINE="ecogen.sh $*"

while getopts "o:N:T:C:l:a:i:x:P:f:s:k:c:d:e:Fh" opt; do
	case $opt in
		o) OUT=$OPTARG ;;
		N) OBJNAME=$OPTARG ;;
		T) CONFIG=$OPTARG ;;
		C) XCFLAGS="$XCFLAGS $OPTARG" ;;
		l) XLDFLAGS="$XLDFLAGS $OPTARG" ;;
		a) EXTRASRC="$EXTRASRC $OPTARG" ;;
		i) INCLUDE_RE=$OPTARG ;;
		x) EXCLUDE_RE=$OPTARG ;;
		P) STRIP=$(addlist "$STRIP" "$OPTARG") ;;
		f) OWNED=$(addlist "$OWNED" "$OPTARG") ;;
		s) STATIC_RET=$(addlist "$STATIC_RET" "$OPTARG") ;;
		k) CTORS=$(addlist "$CTORS" "$OPTARG") ;;
		c) CLOSERS=$(addlist "$CLOSERS" "$OPTARG") ;;
		d) DTORS=$(addlist "$DTORS" "$OPTARG") ;;
		e) NEGERR=$(addlist "$NEGERR" "$OPTARG") ;;
		F) FORCE=1 ;;
		h) usage; exit 0 ;;
		*) usage >&2; exit 2 ;;
	esac
done
shift $((OPTIND - 1))

[ $# -ge 2 ] || { usage >&2; exit 2; }

# the last argument is the name, the others are headers
HEADERS=""
NAME=""
n=$#
i=0
for arg in "$@"; do
	i=$((i + 1))
	if [ $i -eq $n ]; then NAME=$arg; else HEADERS="$HEADERS
$arg"; fi
done

case $NAME in
	""|*[!a-z0-9]*|[!a-z]*) die "name must be lowercase letters and digits, starting with a letter: $NAME" ;;
	server|example) die "refusing to generate over the existing plugin '$NAME'" ;;
esac

if [ -z "$OBJNAME" ]; then
	first=$(echo "$NAME" | cut -c1 | tr 'a-z' 'A-Z')
	rest=$(echo "$NAME" | cut -c2-)
	OBJNAME="$first$rest"
fi
case $OBJNAME in
	*[!A-Za-z0-9-]*|[!A-Za-z]*) die "object name must be letters, digits and dashes: $OBJNAME" ;;
esac

# languages of the translation config (English is always generated)
LANGS="en"
if [ -n "$CONFIG" ]; then
	[ -r "$CONFIG" ] || die "can not read config $CONFIG"
	CONFIG=$(abspath "$CONFIG")
	for l in $(LC_ALL=C awk '$1 !~ /^#/ && NF > 0 { print $1 }' "$CONFIG" | sort -u); do
		case $l in
			*[!a-z_]*|[!a-z]*) die "config $CONFIG: language code must be lowercase letters (like nl, pt_br): $l" ;;
			en) ;;
			*) LANGS="$LANGS $l" ;;
		esac
	done
fi

if [ -z "$OUT" ]; then
	if [ -d src/plugins ]; then OUT="src/plugins/$NAME"; else OUT="./$NAME"; fi
fi
if [ -e "$OUT" ]; then
	[ -f "$OUT/.ecogen/command" ] || die "$OUT exists and was not made by EcoGen, choose another directory"
	[ $FORCE -eq 1 ] || die "$OUT exists, use -F to overwrite the generated files"
fi
mkdir -p "$OUT/.ecogen" || die "can not create $OUT"
for l in $LANGS; do mkdir -p "$OUT/i18n/$l" || die "can not create $OUT/i18n/$l"; done
OUT=$(cd "$OUT" && pwd)

# headers: absolute paths; system headers are included as <...>, others are copied
TARGETS=""
INCLUDES=""
OLDIFS=$IFS
IFS='
'
for h in $HEADERS; do
	[ -n "$h" ] || continue
	[ -r "$h" ] || die "can not read header $h"
	ah=$(abspath "$h") || die "can not find $h"
	TARGETS="$TARGETS|$ah"
	rel=""
	for sys in /usr/include/ /usr/local/include/ /usr/pkg/include/; do
		case $ah in
			"$sys"*) rel=${ah#"$sys"} ;;
		esac
	done
	if [ -n "$rel" ]; then
		INCLUDES="$INCLUDES|#include <$rel>"
	else
		b=$(basename "$ah")
		[ "$ah" = "$OUT/$b" ] || cp "$ah" "$OUT/$b" || die "can not copy $ah"
		INCLUDES="$INCLUDES|#include \"$b\""
	fi
done
IFS=$OLDIFS
TARGETS=${TARGETS#?}   # drop the leading separator

CSRCS="ecogen_$NAME.c"
for s in $EXTRASRC; do
	[ -r "$s" ] || die "can not read source $s"
	b=$(basename "$s")
	case $b in
		ecogen_*) die "extra source may not be called $b" ;;
		*.c) ;;
		*) die "extra source must be a .c file: $b" ;;
	esac
	as=$(abspath "$s")
	[ "$as" = "$OUT/$b" ] || cp "$s" "$OUT/$b" || die "can not copy $s"
	CSRCS="$CSRCS $b"
done

# selectors of the Object protocol (casts and so on) may not be overridden
RESERVED="new|string|number|bool|type|equals:|=|≠|!=:|on:do:|respond:|respond:and:|respond:and:and:|respond:and:and:and:|myself|do|done|false:|true:|message:arguments:|case:do:|learn:means:|code|recursive|memory-address|save-as:|load-from:|copy|prototype|is:"
REPO=$(cd "$HERE/../.." && pwd)
[ -f "$REPO/src/world.c" ] || REPO=""

CC=${CC:-cc}
WORK="$OUT/.ecogen"
echo "$CMDLINE" > "$WORK/command"
: > "$WORK/input.c"
IFS='|'
for t in $TARGETS; do printf '#include "%s"\n' "$t" >> "$WORK/input.c"; done
IFS=$OLDIFS
# shellcheck disable=SC2086
$CC -E $XCFLAGS "$WORK/input.c" > "$WORK/preprocessed.i" || die "the preprocessor ($CC -E) failed"

LC_ALL=C awk -f "$HERE/ecogen.awk" \
	-v targets="$TARGETS" -v outdir="$OUT" -v name="$NAME" -v objname="$OBJNAME" \
	-v includes="$INCLUDES" -v include_re="$INCLUDE_RE" -v exclude_re="$EXCLUDE_RE" \
	-v strip="$STRIP" -v owned="$OWNED" -v static_ret="$STATIC_RET" -v ctors="$CTORS" \
	-v closers="$CLOSERS" -v dtors="$DTORS" -v negerr="$NEGERR" -v reserved="$RESERVED" \
	-v config="$CONFIG" -v langs="$LANGS" -v repo="$REPO" \
	-v cflags="$XCFLAGS" -v ldflags="$XLDFLAGS" -v csrcs="$CSRCS" -v cmdline="$CMDLINE" \
	"$WORK/preprocessed.i" || die "generation failed"

cat <<EOF
Generated in $OUT
Build from the repository root (the plugin directory must be src/plugins/$NAME);
the build commands per language are in REPORT.md. English:
  Linux:   ISO=en PACKAGE=$NAME make plugin
  OpenBSD: ISO=en PACKAGE=$NAME make -f makefile.obsd plugin
  NetBSD:  ISO=en PACKAGE=$NAME make -f makefile.nbsd plugin
EOF
