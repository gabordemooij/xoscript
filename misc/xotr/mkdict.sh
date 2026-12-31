#!/bin/sh
# mkdict.sh - generates an xotr dictionary to translate programs from
# one XOScript edition to another.
#
# usage: mkdict.sh <from> <to> [<root of the xoscript sources>] > <dictionary>
#
# Example: sh mkdict.sh en nl > dicts/ennl.dict
#
# The words of both editions are paired by macro name, from:
#   src/i18n/<iso>/dictionary.h
#   src/plugins/server/i18n/<iso>/server.h
# In addition the dictionary gets:
#   - keywords that the C code builds from a word and ":"
#     (for instance CTR_DICT_URL_PORT ":" gives port: for Maria-DB),
#   - object names and messages of the libraries src/xo/<iso>/*.xo
#     (paired by position, the libraries are translated line by line),
#   - names of program settings (type k) and library paths (type p).
# Words that would make the dictionary ambiguous are skipped with a
# warning on stderr.

if [ $# -lt 2 ]; then
	echo "usage: $0 <from> <to> [<root>]" >&2
	exit 1
fi
FROM=$1
TO=$2
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=${3:-$HERE/../..}

for ISO in "$FROM" "$TO"; do
	for F in "$ROOT/src/i18n/$ISO/dictionary.h" "$ROOT/src/plugins/server/i18n/$ISO/server.h"; do
		if [ ! -f "$F" ]; then
			echo "$0: missing $F" >&2
			exit 1
		fi
	done
done

# prints the macros of an edition as: MACRO VALUE
words() {
	sed -n 's/^#define[ 	]*\(CTR_DICT_[A-Z0-9_]*\)[ 	]*"\([^"]*\)".*/\1 \2/p' \
		"$ROOT/src/i18n/$1/dictionary.h" \
		"$ROOT/src/plugins/server/i18n/$1/server.h"
}

{
	echo "@@xotr from"
	words "$FROM"
	echo "@@xotr to"
	words "$TO"
	echo "@@xotr derived"
	echo "# CTR_DICT_X \":\" in the C sources"
	find "$ROOT/src" -name '*.c' | grep -v '/i18n/' | while read -r C; do
		sed -n 's/.*\(CTR_DICT_[A-Z0-9_]*\)[ 	]*":".*/\1/p' "$C"
	done
	if [ -d "$ROOT/src/xo/$FROM" ] && [ -d "$ROOT/src/xo/$TO" ]; then
		for L in "$ROOT/src/xo/$FROM"/*.xo; do
			N=$(basename "$L")
			[ -f "$ROOT/src/xo/$TO/$N" ] || continue
			echo "@@xotr libfrom $FROM/$N"
			cat "$L"
			echo
			echo "@@xotr libto $TO/$N"
			cat "$ROOT/src/xo/$TO/$N"
			echo
		done
	fi
} | awk -v from="$FROM" -v to="$TO" -f "$HERE/mkdict.awk"
