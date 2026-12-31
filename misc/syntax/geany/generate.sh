#!/bin/sh
#
# generate.sh - build a Geany filetype definition for XOScript in any of
# its languages, using the keywords from the language dictionaries.
#
# Usage:
#   sh generate.sh [-d] [-n name] [-x command] [-r repo-root] [-o file] lang
#
#   lang     language code, a directory name in src/i18n/ (en, nl, ar, zh...)
#   -d       also highlight the parts of dashed messages (ask-password ->
#            ask, password); off by default, see README.md
#   -n name  filetype name used in the header comment (default: XOScript)
#   -x cmd   command used by Build > Execute (default: xo)
#   -r root  root of the XOScript repository (default: three levels up from
#            this script, i.e. the repository this script lives in)
#   -o file  write to file instead of standard output
#
# Sources (relative to the repository root):
#   src/i18n/<lang>/dictionary.h               core objects and messages
#   src/plugins/server/i18n/<lang>/server.h    server plugin (optional)
#   src/xo/<lang>/*.xo                         bundled libraries (optional):
#                                              top level '>> Name :=' objects
#                                              and 'on: ['selector']' messages
#
# Portable: POSIX sh, awk, sed and sort only (Linux, OpenBSD, NetBSD).
# Set AWK to use another awk implementation (AWK=nawk sh generate.sh nl).

LC_ALL=C
export LC_ALL

dash=0
name=XOScript
cmd=xo
root=
out=

usage() {
	echo "usage: sh generate.sh [-d] [-n name] [-x command] [-r repo-root] [-o file] lang" >&2
	exit 1
}

while getopts dn:x:r:o: opt; do
	case $opt in
	d) dash=1 ;;
	n) name=$OPTARG ;;
	x) cmd=$OPTARG ;;
	r) root=$OPTARG ;;
	o) out=$OPTARG ;;
	*) usage ;;
	esac
done
shift $((OPTIND - 1))
[ $# -eq 1 ] || usage
lang=$1

case $lang in
*/*|.*|'') echo "generate.sh: invalid language code: $lang" >&2; exit 1 ;;
esac

if [ -z "$root" ]; then
	here=$(cd "$(dirname "$0")" && pwd) || exit 1
	root=$(cd "$here/../../.." && pwd) || exit 1
fi

dict=$root/src/i18n/$lang/dictionary.h
server=$root/src/plugins/server/i18n/$lang/server.h
if [ ! -f "$dict" ]; then
	echo "generate.sh: no dictionary for language '$lang': $dict" >&2
	exit 1
fi
[ -f "$server" ] || server=/dev/null

# Bundled libraries of this language (may be absent).
xofiles=
for f in "$root/src/xo/$lang"/*.xo; do
	[ -f "$f" ] && xofiles="$xofiles $f"
done

if [ -n "$out" ]; then
	exec > "$out" || exit 1
fi

# Step 1: collect words as "O<TAB>word" (objects) and "M<TAB>word" (messages).
# The dictionaries are read first (pass 1), then the .xo libraries (pass 2),
# which need the translated '>>', 'on:' and string quotes from the dictionary.
# shellcheck disable=SC2086
words=$(${AWK:-awk} -v dash="$dash" -v dictf="$dict" -v serverf="$server" '
function warn(msg) { printf("generate.sh: %s\n", msg) > "/dev/stderr" }

# Macros that are symbols or code generation fragments, not words.
function excluded(m) {
	if (m ~ /^CODEGEN_/ || m ~ /_SYMBOL$/ || m ~ /^SYMBOL_/) return 1
	return (m ~ /^(VAR|BULLET|PLUS|MINUS|MULTIPLIER|DIVISION|GREATER|LESS|END_OF_LINE|QUOT_OPEN|QUOT_CLOSE|MESSAGE_CHAIN|ASSIGN|RETURN|BLOCK_START|BLOCK_END|PARAMETER_PREFIX|PAREN_OPEN|PAREN_CLOSE)$/)
}

# Value of a #define line: the C string literal, with \" and \\ unescaped.
function cstring(line,    s, v, i, c) {
	s = substr(line, index(line, "\"") + 1)
	v = ""
	for (i = 1; i <= length(s); i++) {
		c = substr(s, i, 1)
		if (c == "\\") { i++; v = v substr(s, i, 1); continue }
		if (c == "\"") return v
		v = v c
	}
	return v
}

# Split a keyword, phrase or name into the words the Scintilla Python lexer
# sees as identifiers, and emit them with the given kind (O or M).
# - ":" separates keyword message parts, "?" ends predicates (odd?);
#   a few non-ASCII punctuation marks found in the dictionaries are
#   separators too (Spanish inverted question mark, two Sindhi signs,
#   Myanmar genitive).
# - Any other ASCII punctuation (mostly "-") is not part of a lexer word;
#   such words are skipped, unless they are objects or -d was given, then
#   their parts are emitted.
function emit(kind, value,    n, i, t, parts, sub_n, sub_parts, j) {
	gsub(/[:?]/, " ", value)
	gsub("\302\277|\333\275|\333\276|\341\201\217", " ", value)
	n = split(value, parts, /[ \t]+/)
	for (i = 1; i <= n; i++) {
		t = parts[i]
		if (t == "") continue
		# "_" is a word character for the lexer, hide it from [:punct:]
		gsub("_", "\001", t)
		if (t ~ /[[:punct:]]/) {
			if (kind == "M" && !dash) continue
			gsub(/[[:punct:]]+/, " ", t)
			gsub("\001", "_", t)
			sub_n = split(t, sub_parts, / +/)
			# single letter parts (E-mail) would hit too many variables
			for (j = 1; j <= sub_n; j++)
				if (length(sub_parts[j]) > 1) word(kind, sub_parts[j])
			continue
		}
		gsub("\001", "_", t)
		word(kind, t)
	}
}

function word(kind, t) {
	if (t == "" || t ~ /^[0-9]/) return
	# LexPython reads identifiers into a 100 byte buffer.
	if (length(t) > 99) { warn("word longer than 99 bytes skipped: " t); return }
	print kind "\t" t
}

# Pass 1: dictionary.h and server.h
FILENAME == dictf || FILENAME == serverf {
	if ($0 !~ /^#define[ \t]+CTR_DICT_[A-Z0-9_]+[ \t]+"/) next
	m = $2
	sub(/^CTR_DICT_/, "", m)
	v = cstring($0)
	sym[m] = v
	if (excluded(m)) next
	if (m ~ /_OBJECT$/ || m ~ /_OBJECT_INTERNATIONAL$/ || m == "SELF" || m == "OWN")
		emit("O", v)
	else
		emit("M", v)
	next
}

# Pass 2: bundled .xo libraries
{
	if (!setup) {
		setup = 1
		var = sym["VAR"]
		on = sym["ONDO"]
		dopart = substr(on, index(on, ":") + 1)
		on = substr(on, 1, index(on, ":"))
		dopart = substr(dopart, 1, index(dopart, ":"))
		qo = sym["QUOT_OPEN"]
		qc = sym["QUOT_CLOSE"]
		if (var == "" || on == "" || dopart == "" || qo == "" || qc == "") {
			warn("dictionary lacks VAR, ONDO or QUOT_OPEN/CLOSE; .xo files ignored")
			nextfile_skip = 1
		}
	}
	if (nextfile_skip) next
	line = $0
	# top level object declaration: >> Name := ...
	if (substr(line, 1, length(var)) == var) {
		rest = substr(line, length(var) + 1)
		if (rest ~ /^[ \t]+/) {
			sub(/^[ \t]+/, "", rest)
			p = index(rest, ":=")
			if (p > 0) {
				nm = substr(rest, 1, p - 1)
				sub(/[ \t]+$/, "", nm)
				if (nm != "" && nm !~ /[ \t]/) emit("O", nm)
			}
		}
	}
	# method definition: Recipient on: [\x27selector\x27] do: { ... }
	while ((p = index(line, on)) > 0) {
		line = substr(line, p + length(on))
		rest = line
		sub(/^[ \t]+/, "", rest)
		if (substr(rest, 1, length(qo)) != qo) continue
		rest = substr(rest, length(qo) + 1)
		q = index(rest, qc)
		if (q == 0) continue
		# require the do: part, on: alone may also mean at: (Arabic)
		after = substr(rest, q + length(qc))
		sub(/^[ \t]+/, "", after)
		if (substr(after, 1, length(dopart)) != dopart) continue
		emit("M", substr(rest, 1, q - 1))
	}
}
' "$dict" "$server" $xofiles) || exit 1

# Step 2: sort, remove duplicates, objects win over messages.
lists=$(printf '%s\n' "$words" | sort -u | ${AWK:-awk} -F '\t' '
$1 == "O" { obj[$2] = 1; olist = olist (olist == "" ? "" : " ") $2; next }
$1 == "M" { msg[++n] = $2 }
END {
	for (i = 1; i <= n; i++)
		if (!(msg[i] in obj)) mlist = mlist (mlist == "" ? "" : " ") msg[i]
	print olist
	print mlist
}')
objects=$(printf '%s\n' "$lists" | sed -n 1p)
messages=$(printf '%s\n' "$lists" | sed -n 2p)

if [ -z "$objects" ] || [ -z "$messages" ]; then
	echo "generate.sh: no keywords found for language '$lang'" >&2
	exit 1
fi

if [ "$dash" -eq 1 ]; then
	dashnote="parts of dashed messages included (-d)"
else
	dashnote="dashed messages (e.g. ask-password) left out"
fi

# Step 3: the filetype definition. Geany keyword lists must be on one line.
cat <<EOF
# Geany filetype definition for XOScript ($name, language: $lang)
#
# Generated by misc/syntax/geany/generate.sh from
#   src/i18n/$lang/dictionary.h, src/plugins/server/i18n/$lang/server.h
#   and src/xo/$lang/*.xo ($dashnote).
# Regenerate instead of editing the keyword lists by hand.
#
# Install: copy to ~/.config/geany/filedefs/filetypes.XOScript.conf and add
#   XOScript=*.xo;*.ctr;
# to [Extensions] in ~/.config/geany/filetype_extensions.conf (see README.md).
#
# XOScript has no Scintilla lexer of its own; this filetype reuses the Python
# lexer (# comments, quoted strings, numbers, two keyword lists, indentation
# folding). XOScript strings are ['...'], Python sees the '...' part.

[styling]
# Style names are those of the Python lexer; values are Geany named styles
# (filetypes.common / color scheme), so color schemes keep working.
default=default
commentline=comment_line
commentblock=comment_line
number=number_1
# XOScript strings ['...'] are single quoted strings for the lexer
character=string_1
string=string_1
stringeol=string_eol
triple=string_1
tripledouble=string_1
fstring=string_1
fcharacter=string_1
ftriple=string_1
ftripledouble=string_1
# primary keyword list: objects, True/False/None, self/own
word=type
# second keyword list: messages (keyword message parts without the colon)
word2=keyword_1
classname=type
defname=function
operator=operator
identifier=identifier_1
decorator=default
attribute=identifier_1

[keywords]
# all items must be in one line
primary=$objects
identifiers=$messages

[lexer_properties]
# XOScript strings may span lines
lexer.python.strings.over.newline=1
# no Python string prefixes (u'', b'', f'' ...) and no binary/octal literals
lexer.python.strings.u=0
lexer.python.strings.b=0
lexer.python.strings.f=0
lexer.python.literals.binary=0
# a '.' ends an XOScript statement: do not treat the next word as an
# attribute and keep highlighting messages after a '.'
lexer.python.identifier.attributes=0
lexer.python.decorator.attributes=0
lexer.python.keywords2.no.sub.identifiers=0
lexer.python.unicode.identifiers=1
fold.quotes.python=0
tab.timmy.whinge.level=0

[settings]
lexer_filetype=Python
# no symbol list (there is no XOScript tag parser)
tag_parser=
extension=xo
mime_type=text/x-xoscript
# word boundaries for selection and search; XOScript words may contain - and ?
wordchars=_-?abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789
comment_single=#
comment_use_indent=true
context_action_cmd=

[indentation]
# 0 is spaces, 1 is tabs, 2 is tab & spaces
type=1

[build-menu]
# %f will be replaced by the complete filename
EX_00_LB=_Execute
EX_00_CM=$cmd "%f"
EX_00_WD=%d
# parse errors look like: Parse error, unexpected ... ( file.xo: 12 )
error_regex=[(] *([^:()]+): *([0-9]+) *[)]
EOF
