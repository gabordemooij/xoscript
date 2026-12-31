#!/bin/sh
# xotrans.sh - translates XOScript programs from one edition to another.
#
# usage: xotrans.sh [options] <from> <to> <file> [<file> ...]
#
#   <from>, <to>  edition codes (en, nl, de, ar, zh, ...: src/i18n/<iso>)
#   <file>        program to translate, - reads stdin
#
# options:
#   -o <dir>  write the translations to <dir>/<name of the file>
#             (default: stdout, only for one file)
#   -q        no warnings about words that are not in the dictionary
#   -n        do not translate code in string literals
#   -v        report the strings that are translated as code
#   -l        translate library words even if the program does not
#             mention a library path (for instance to translate a library)
#
# Builds xotr for the source edition and the dictionary when needed,
# in $XOTR_WORK (default: work/ next to this script).
#
# Examples:
#   sh xotrans.sh en nl hello.xo > hallo.xo
#   sh xotrans.sh nl en hallo.xo           # back to English
#   sh xotrans.sh -o out/de en de *.xo

HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=${XOTR_ROOT:-$HERE/../..}
WORK=${XOTR_WORK:-$HERE/work}
CC=${CC:-cc}

usage() {
	sed -n '2,23p' "$0" | sed 's/^# \{0,1\}//' >&2
	exit 1
}

OUTDIR=
FLAGS=
while [ $# -gt 0 ]; do
	case "$1" in
		-o) [ $# -ge 2 ] || usage; OUTDIR=$2; shift 2 ;;
		-q|-n|-v|-l) FLAGS="$FLAGS $1"; shift ;;
		-h|--help) usage ;;
		--) shift; break ;;
		-?*) usage ;;
		*) break ;;
	esac
done
[ $# -ge 3 ] || usage
FROM=$1
TO=$2
shift 2
if [ $# -gt 1 ] && [ -z "$OUTDIR" ]; then
	echo "xotrans: use -o <dir> to translate more than one file" >&2
	exit 1
fi
for ISO in "$FROM" "$TO"; do
	if [ ! -f "$ROOT/src/i18n/$ISO/dictionary.h" ]; then
		echo "xotrans: unknown edition: $ISO" >&2
		exit 1
	fi
done

mkdir -p "$WORK/bin" "$WORK/dicts" || exit 1

# xotr for the source edition (rebuilt if a source file is newer)
BIN="$WORK/bin/xotr-$FROM"
BUILD=no
[ -x "$BIN" ] || BUILD=yes
for F in "$HERE/xotr.c" "$ROOT/src/lexer.c" "$ROOT/src/xo.h" \
	"$ROOT/src/i18n/$FROM/dictionary.h" "$ROOT/src/i18n/$FROM/msg.h" \
	"$ROOT/src/plugins/server/i18n/$FROM/server.h"; do
	[ "$F" -nt "$BIN" ] && BUILD=yes
done
if [ $BUILD = yes ]; then
	$CC -O2 -I "$ROOT/src/i18n/$FROM" -I "$ROOT/src/plugins/server/i18n/$FROM" \
		-I "$ROOT/src" "$ROOT/src/lexer.c" "$HERE/xotr.c" -o "$BIN" || {
		echo "xotrans: building xotr for $FROM failed" >&2
		exit 1
	}
fi

# the dictionary (cheap, always regenerated)
DICT="$WORK/dicts/$FROM$TO.dict"
sh "$HERE/mkdict.sh" "$FROM" "$TO" "$ROOT" > "$DICT" || exit 1

STATUS=0
for F in "$@"; do
	if [ -n "$OUTDIR" ]; then
		mkdir -p "$OUTDIR" || exit 1
		"$BIN" $FLAGS "$DICT" "$F" > "$OUTDIR/$(basename "$F")" || {
			echo "xotrans: translation of $F failed" >&2
			STATUS=1
		}
	else
		"$BIN" $FLAGS "$DICT" "$F" || STATUS=1
	fi
done
exit $STATUS
