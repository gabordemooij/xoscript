#!/bin/sh
#
# Generates the completion/hover data for the XOScript language server.
#
# Usage: gen_data.sh <src-dir> <lang> <out-dir>
#
#   <src-dir>  the src/ directory of the XOScript repository
#   <lang>     language edition (directory name in src/i18n, e.g. en, nl)
#   <out-dir>  output directory, receives:
#                builtins.h        language independent tables (built-in and
#                                  server plugin objects/messages, expressed
#                                  with the CTR_DICT_* macros of the editions)
#                <lang>/library.h  objects/messages of the libraries in
#                                  src/xo/<lang>/*.xo (localized)
#
# Only POSIX sh and awk are used.

set -e

if [ $# -ne 3 ]; then
	echo "usage: $0 <src-dir> <lang> <out-dir>" >&2
	exit 1
fi

SRC=$1
XOLANG=$2
OUT=$3

if [ ! -f "$SRC/i18n/$XOLANG/dictionary.h" ]; then
	echo "$0: unknown language edition: $XOLANG" >&2
	exit 1
fi

mkdir -p "$OUT/$XOLANG"

LC_ALL=C
export LC_ALL

# ---------------------------------------------------------------------------
# builtins.h: core objects (src/world.c) and server plugin objects
# (src/plugins/server/*.c), with @def doc comments from all C sources.
# ---------------------------------------------------------------------------

CORE_FILES="$SRC/world.c"
PLUGIN_FILES=""
for f in "$SRC"/plugins/server/*.c; do
	[ -f "$f" ] && PLUGIN_FILES="$PLUGIN_FILES $f"
done
DOC_FILES=""
for f in "$SRC"/*.c "$SRC"/plugins/server/*.c; do
	[ -f "$f" ] && DOC_FILES="$DOC_FILES $f"
done

TMP_OUT="$OUT/builtins.h.new"

# shellcheck disable=SC2086
awk -v plugin_files="$PLUGIN_FILES" '
function cesc(s) {
	gsub(/\\/, "\\\\", s)
	gsub(/"/, "\\\"", s)
	gsub(/\?/, "\\?", s)
	gsub(/\t/, "\\t", s)
	gsub(/\r/, "", s)
	gsub(/\n/, "\\n", s)
	return s
}
function trim(s) {
	sub(/^[ \t]+/, "", s)
	sub(/[ \t]+$/, "", s)
	return s
}
# Returns the text between the parenthesis at position p (which must be
# "(") and its matching ")", skipping string literals. Sets RPOS to the
# position after the closing parenthesis.
function paren_arg(s, p,    depth, i, c, q, esc, start) {
	depth = 0; q = 0; esc = 0; start = p + 1
	for (i = p; i <= length(s); i++) {
		c = substr(s, i, 1)
		if (q) {
			if (esc) { esc = 0; continue }
			if (c == "\\") { esc = 1; continue }
			if (c == "\"") q = 0
			continue
		}
		if (c == "\"") { q = 1; continue }
		if (c == "(") depth++
		if (c == ")") {
			depth--
			if (depth == 0) { RPOS = i + 1; return substr(s, start, i - start) }
		}
	}
	RPOS = 0
	return ""
}
# Extracts the key expression of CTR_STRINGOBJ(...) or
# ctr_build_string_from_cstring(...) found in s. Sets RPOS.
function key_expr(s,    p, q) {
	p = index(s, "CTR_STRINGOBJ")
	if (p) { q = index(substr(s, p), "("); return trim(paren_arg(s, p + q - 1)) }
	p = index(s, "ctr_build_string_from_cstring")
	if (p) { q = index(substr(s, p), "("); return trim(paren_arg(s, p + q - 1)) }
	RPOS = 0
	return ""
}
BEGIN {
	nplug = split(plugin_files, pl, " ")
	for (i = 1; i <= nplug; i++) isplugin[pl[i]] = 1
	ndoc = 0; nm = 0; nw = 0; nl = 0
}
# Pass 1 (files given with doc=1): collect @def doc comments per C function.
doc == 1 {
	line = $0
	if (line ~ /^[ \t]*\/\*\*/) { incomment = 1; hasdef = 0; text = ""; pending = 0; next }
	if (incomment) {
		if (line ~ /\*\//) { incomment = 0; if (hasdef) pending = 1; next }
		l = line
		sub(/^[ \t]*\*[ \t]?/, "", l)
		if (l ~ /^@def/) { hasdef = 1; next }
		if (!hasdef) next
		if (l ~ /^@test/) next
		text = (text == "") ? l : text "\n" l
		next
	}
	if (pending) {
		if (line ~ /^[ \t]*$/) next
		if (line ~ /\(/) {
			l = line
			sub(/\(.*/, "", l)
			n = split(l, w, /[ \t*]+/)
			fname = w[n]
			sub(/\n+$/, "", text)
			while (text ~ /\n\n\n/) sub(/\n\n\n/, "\n\n", text)
			if (fname != "" && !(fname in docs)) docs[fname] = text
		}
		pending = 0
	}
	next
}
# Pass 2: registrations.
{
	line = $0
	if (line ~ /^[ \t]*(\/\/|\/\*|\*)/) next
	p = index(line, "ctr_internal_create_func(")
	if (p && line !~ /^void/) {
		rest = substr(line, p + length("ctr_internal_create_func("))
		c = index(rest, ",")
		var = trim(substr(rest, 1, c - 1))
		k = key_expr(rest)
		if (k == "" || var == "") next
		f = ""
		a = index(rest, "&")
		if (a) {
			f = substr(rest, a + 1)
			sub(/[ \t)].*/, "", f)
		}
		nm++
		mvar[nm] = var; mkey[nm] = k; mfun[nm] = f
		mplug[nm] = (FILENAME in isplugin) ? 1 : 0
		next
	}
	p = index(line, "ctr_internal_object_add_property(")
	if (p) {
		rest = substr(line, p + length("ctr_internal_object_add_property("))
		c = index(rest, ",")
		owner = trim(substr(rest, 1, c - 1))
		if (owner != "CtrStdWorld") next
		k = key_expr(rest)
		if (k == "" || RPOS == 0) next
		after = substr(rest, RPOS)
		sub(/^[ \t]*,[ \t]*/, "", after)
		sub(/[ \t,)].*/, "", after)
		if (after == "") next
		if (k ~ /^"_/) next
		nw++
		wvar[nw] = after; wkey[nw] = k
		wplug[nw] = (FILENAME in isplugin) ? 1 : 0
		isobj[after] = 1
		next
	}
	if (line ~ /^[ \t]*[A-Za-z_][A-Za-z0-9_]*->link[ \t]*=[ \t]*[A-Za-z_][A-Za-z0-9_]*[ \t]*;/) {
		l = line
		gsub(/[ \t;]/, "", l)
		split(l, lw, /->link=/)
		nl++
		lchild[nl] = lw[1]; lparent[nl] = lw[2]
	}
}
END {
	print "/* Generated by gen_data.sh from world.c and the server plugin sources, do not edit. */"
	print "/* XO_OBJ(name, cvar, plugin) XO_LINK(cvar, parent_cvar) XO_MTH(cvar, selector, doc, plugin) */"
	for (i = 1; i <= nw; i++)
		printf "XO_OBJ(%s, \"%s\", %d)\n", wkey[i], wvar[i], wplug[i]
	for (i = 1; i <= nl; i++)
		if ((lchild[i] in isobj) && (lparent[i] in isobj) && !((lchild[i]) in linked)) {
			linked[lchild[i]] = 1
			printf "XO_LINK(\"%s\", \"%s\")\n", lchild[i], lparent[i]
		}
	for (i = 1; i <= nm; i++) {
		if (!(mvar[i] in isobj)) continue
		d = (mfun[i] in docs) ? docs[mfun[i]] : ""
		printf "XO_MTH(\"%s\", %s, \"%s\", %d)\n", mvar[i], mkey[i], cesc(d), mplug[i]
	}
}
' doc=1 $DOC_FILES doc=0 $CORE_FILES $PLUGIN_FILES > "$TMP_OUT"
mv "$TMP_OUT" "$OUT/builtins.h"

# ---------------------------------------------------------------------------
# <lang>/library.h: libraries written in XOScript (src/xo/<lang>/*.xo).
# ---------------------------------------------------------------------------

LIB_OUT="$OUT/$XOLANG/library.h.new"
LIB_FILES=""
for f in "$SRC"/xo/"$XOLANG"/*.xo; do
	[ -f "$f" ] && LIB_FILES="$LIB_FILES $f"
done

{
	echo "/* Generated by gen_data.sh from the .xo files in src/xo/$XOLANG, do not edit. */"
	echo "/* XO_LIBOBJ(name, parent) XO_LIBMTH(object, selector, doc, file, line) */"
	if [ -n "$LIB_FILES" ]; then
		# shellcheck disable=SC2086
		awk '
function cesc(s) {
	gsub(/\\/, "\\\\", s)
	gsub(/"/, "\\\"", s)
	gsub(/\?/, "\\?", s)
	gsub(/\t/, "\\t", s)
	gsub(/\r/, "", s)
	gsub(/\n/, "\\n", s)
	return s
}
# Value of a #define with a C string literal (simple escapes only).
function cstr(line,    v) {
	v = line
	sub(/^#define[ \t]+[A-Za-z0-9_]+[ \t]+"/, "", v)
	sub(/"[ \t]*(\/\/.*)?$/, "", v)
	gsub(/\\"/, "\"", v)
	gsub(/\\\\/, "\\", v)
	return v
}
FNR == 1 { comment = "" }
dict == 1 {
	if ($1 != "#define") next
	if ($2 == "CTR_DICT_VAR") VAR = cstr($0)
	else if ($2 == "CTR_DICT_ASSIGN") ASSIGN = cstr($0)
	else if ($2 == "CTR_DICT_NEW") NEW = cstr($0)
	else if ($2 == "CTR_DICT_ONDO") ONDO = cstr($0)
	else if ($2 == "CTR_DICT_QUOT_OPEN") QO = cstr($0)
	else if ($2 == "CTR_DICT_QUOT_CLOSE") QC = cstr($0)
	else if ($2 == "CTR_DICT_END_OF_LINE") EOL = cstr($0)
	next
}
{
	if (!split_done) {
		c = index(ONDO, ":")
		ON = substr(ONDO, 1, c)
		DO = substr(ONDO, c + 1)
		split_done = 1
	}
	line = $0
	sub(/\r$/, "", line)
	if (line ~ /^[ \t]*#/) {
		l = line
		sub(/^[ \t]*#[ \t]?/, "", l)
		comment = (comment == "") ? l : comment "\n" l
		next
	}
	n = split(line, w, /[ \t]+/)
	if (n >= 5 && w[1] == VAR && w[3] == ASSIGN && index(w[5], NEW) == 1 && \
	    (w[5] == NEW || w[5] == NEW EOL)) {
		name = w[2]
		if (!(name in seenobj)) {
			seenobj[name] = 1
			printf "XO_LIBOBJ(\"%s\", \"%s\")\n", cesc(name), cesc(w[4])
		}
		comment = ""
		next
	}
	p = index(line, " " ON " " QO)
	if (p > 1 && w[1] != "") {
		recv = w[1]
		rest = substr(line, p + length(" " ON " " QO))
		q = index(rest, QC)
		if (q > 0) {
			sel = substr(rest, 1, q - 1)
			after = substr(rest, q + length(QC))
			if (index(after, DO) > 0) {
				f = FILENAME
				sub(/.*\//, "", f)
				printf "XO_LIBMTH(\"%s\", \"%s\", \"%s\", \"%s\", %d)\n", cesc(recv), cesc(sel), cesc(comment), cesc(f), FNR
			}
		}
	}
	if (line !~ /^[ \t]*$/) comment = ""
}
' dict=1 "$SRC/i18n/$XOLANG/dictionary.h" dict=0 $LIB_FILES
	fi
} > "$LIB_OUT"
mv "$LIB_OUT" "$OUT/$XOLANG/library.h"
