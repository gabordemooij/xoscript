# docs.awk - extract @def doc comments and @testNNN references from C sources
#
# Usage: awk -f docs.awk file.c ...
#
# A doc comment (/** ... */) that contains @def is attached to the first
# C function defined after it (a normal definition or a CTR_DEFINE_* macro).
#
# Output (tab separated):
#   cfunc  file  line  def-object  def-selector  def-text  tests
# def-text is the first line after @def; tests is a comma separated list of
# test numbers (4 digits) or "-".

function trim(s) { sub(/^[ \t*]+/, "", s); sub(/[ \t]+$/, "", s); return s }

# "[ List ] append: [ String ]" -> object "List", selector "append:"
function parse_def(t,    s) {
	dobj = ""; dsel = ""
	s = t
	if (match(s, /^\[[^]]*\]/)) {
		dobj = substr(s, 2, RLENGTH - 2)
		gsub(/^[ \t]+|[ \t]+$/, "", dobj)
		s = substr(s, RLENGTH + 1)
	} else {
		dobj = s; s = ""
	}
	gsub(/\[[^]]*\]/, " ", s)
	gsub(/[ \t]+/, "", s)
	sub(/\.$/, "", s)
	# "[ Dict ] [ String ]: [ Object ]" documents an arbitrary message
	if (s ~ /^:/) s = "(any)"
	dsel = s
}

FNR == 1 { if (pending) emit("(orphan)"); fname = FILENAME; sub(/^.*\/src\//, "src/", fname); incomment = 0; pending = 0 }

/^[ \t]*\/\*\*/ {
	# a previous @def block without function: report it as orphan
	if (pending) emit("(orphan)")
	incomment = 1; hasdef = 0; deftext = ""; tests = ""; wantdef = 0; next }

incomment {
	if ($0 ~ /\*\//) {
		incomment = 0
		if (hasdef) { pending = 1; ptext = deftext; ptests = tests; pline = FNR }
		next
	}
	t = trim($0)
	if (t ~ /^@def/) { hasdef = 1; wantdef = 1; next }
	if (wantdef && t != "" && t !~ /^@/) { deftext = t; wantdef = 0 }
	while (match(t, /@test[ \t]*[0-9]+/)) {
		num = substr(t, RSTART, RLENGTH)
		gsub(/[^0-9]/, "", num)
		num = sprintf("%04d", num + 0)
		tests = (tests == "") ? num : tests "," num
		t = substr(t, RSTART + RLENGTH)
	}
	next
}

pending && /^CTR_DEFINE_[A-Z_]*[ \t]*\(/ {
	f = $0
	sub(/^CTR_DEFINE_[A-Z_]*[ \t]*\([ \t]*/, "", f)
	sub(/[ \t,)].*$/, "", f)
	emit(f)
	next
}

pending && /^[A-Za-z_].*[ \t*][A-Za-z_][A-Za-z_0-9]*[ \t]*\(/ && !/;[ \t]*$/ {
	f = $0
	sub(/[ \t]*\(.*$/, "", f)
	sub(/^.*[ \t*]/, "", f)
	emit(f)
	next
}

function emit(f) {
	parse_def(ptext)
	if (ptests == "") ptests = "-"
	if (ptext == "") ptext = "-"
	printf "%s\t%s\t%d\t%s\t%s\t%s\t%s\n", f, fname, (f == "(orphan)" ? pline : FNR), dobj, dsel, ptext, ptests
	pending = 0
}
