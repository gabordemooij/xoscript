# mkdict.awk - builds an xotr dictionary for one pair of language editions.
#
# Input: one stream (see mkdict.sh), divided into sections by marker lines
# "@@xotr <section> [file]":
#   from     words of the source edition      (lines: MACRO VALUE)
#   to       words of the target edition      (lines: MACRO VALUE)
#   derived  macros of words that the C code turns into a keyword by
#            appending ":" (lines: MACRO)
#   libfrom  a library of the source edition  (src/xo/<from>/<name>.xo)
#   libto    the same library of the target edition
#
# Variables (-v): from, to (edition codes, for the library paths).
#
# Output: dictionary lines  <type> "<word>" "<translation>"
#   t  token: object, message, keyword message or symbol
#   k  name of a program setting (string after setting:)
#   l  token of a library (object or message of src/xo/<iso>/*.xo),
#      xotr uses these only for programs that use a library
#   p  library path (string after use:)
# A word or translation that is already taken is skipped with a warning
# on stderr, because xotr refuses ambiguous dictionaries.

function warn(msg) {
	print "mkdict: " msg > "/dev/stderr"
}

function put(type, word, translation,    ns) {
	# library words share the namespace of the other words
	ns = (type == "l") ? "t" : type
	if (word == "" || translation == "") return
	if (index(word, "\"") || index(translation, "\"")) return
	if (index(word, " ") || index(translation, " ")) return
	if (index(word, "#") || index(translation, "#")) return
	if ((ns SUBSEP word) in usedWord) {
		if (usedWord[ns, word] != translation)
			warn("skipped " type " \"" word "\" -> \"" translation "\" (word already means \"" usedWord[ns, word] "\")")
		return
	}
	if ((ns SUBSEP translation) in usedTranslation) {
		warn("skipped " type " \"" word "\" -> \"" translation "\" (translation already used for \"" usedTranslation[ns, translation] "\")")
		return
	}
	usedWord[ns, word] = translation
	usedTranslation[ns, translation] = word
	print type " \"" word "\" \"" translation "\""
}

# first part of a keyword message, including the colon
function firstpart(s,    i) {
	i = index(s, ":")
	return (i ? substr(s, 1, i) : s)
}

function secondpart(s,    i) {
	i = index(s, ":")
	return (i ? substr(s, i + 1) : "")
}

# collects the selectors (on: ['x'] do:) and the object names
# (>> X := Object new.) of a library, in order of appearance
function scanlib(line, side,    p, rest, q, sel, pat, name) {
	rest = line
	pat = ON[side] " " QO[side]
	while ((p = index(rest, pat)) > 0) {
		rest = substr(rest, p + length(pat))
		q = index(rest, QC[side])
		if (q == 0) break
		sel = substr(rest, 1, q - 1)
		rest = substr(rest, q + length(QC[side]))
		if (substr(rest, 1, length(DO[side]) + 1) == " " DO[side])
			SEL[side, ++NSEL[side]] = sel
	}
	# object declaration, the whole line (without surrounding blanks)
	gsub(/^[ \t]+|[ \t\r]+$/, "", line)
	pat = VAR[side] " "
	if (substr(line, 1, length(pat)) != pat) return
	name = substr(line, length(pat) + 1)
	pat = " " ASG[side] " " OBJ[side] " " NEW[side] EOL[side]
	if (length(name) <= length(pat)) return
	if (substr(name, length(name) - length(pat) + 1) != pat) return
	name = substr(name, 1, length(name) - length(pat))
	if (index(name, " ") == 0) OBJN[side, ++NOBJ[side]] = name
}

function flushlib(    i, n, a, b, na, nb, pa, pb) {
	if (libFrom == "") return
	if (NSEL[1] != NSEL[2] || NOBJ[1] != NOBJ[2]) {
		warn("library " libFrom " and " libTo " do not match (" NSEL[1] "/" NSEL[2] " selectors, " NOBJ[1] "/" NOBJ[2] " objects), skipped")
	} else {
		for (i = 1; i <= NOBJ[1]; i++) put("l", OBJN[1, i], OBJN[2, i])
		for (i = 1; i <= NSEL[1]; i++) {
			a = SEL[1, i]; b = SEL[2, i]
			na = gsub(/:/, ":", a); nb = gsub(/:/, ":", b)
			if (na != nb) { warn("selector " a " / " b " differ in number of parts, skipped"); continue }
			put("l", a, b)
		}
		n = split(libFrom, pa, "/"); split(libTo, pb, "/")
		put("p", from "/" pa[n], to "/" pb[n])
	}
	NSEL[1] = NSEL[2] = NOBJ[1] = NOBJ[2] = 0
	libFrom = libTo = ""
}

$1 == "@@xotr" {
	if (section == "to") emitwords()
	section = $2
	if (section == "libfrom") { flushlib(); libFrom = $3 }
	if (section == "libto") libTo = $3
	next
}

function emitwords(    i, m) {
	if (emitted++) return
	# both word lists are complete: emit the words, settings last
	for (i = 1; i <= nmacro; i++) {
		m = macro[i]
		if (!(m in W2)) { warn("no translation for " m); continue }
		if (m ~ /^CTR_DICT_SRVCNF_/) continue
		put("t", W1[m], W2[m])
	}
	for (i = 1; i <= nmacro; i++) {
		m = macro[i]
		if (m ~ /^CTR_DICT_SRVCNF_/ && (m in W2)) put("k", W1[m], W2[m])
	}
	ON[1] = firstpart(W1["CTR_DICT_ONDO"]); DO[1] = secondpart(W1["CTR_DICT_ONDO"])
	ON[2] = firstpart(W2["CTR_DICT_ONDO"]); DO[2] = secondpart(W2["CTR_DICT_ONDO"])
	QO[1] = W1["CTR_DICT_QUOT_OPEN"]; QO[2] = W2["CTR_DICT_QUOT_OPEN"]
	QC[1] = W1["CTR_DICT_QUOT_CLOSE"]; QC[2] = W2["CTR_DICT_QUOT_CLOSE"]
	VAR[1] = W1["CTR_DICT_VAR"]; VAR[2] = W2["CTR_DICT_VAR"]
	ASG[1] = W1["CTR_DICT_ASSIGN"]; ASG[2] = W2["CTR_DICT_ASSIGN"]
	OBJ[1] = W1["CTR_DICT_OBJECT_OBJECT"]; OBJ[2] = W2["CTR_DICT_OBJECT_OBJECT"]
	NEW[1] = W1["CTR_DICT_NEW"]; NEW[2] = W2["CTR_DICT_NEW"]
	EOL[1] = W1["CTR_DICT_END_OF_LINE"]; EOL[2] = W2["CTR_DICT_END_OF_LINE"]
}

section == "from" {
	m = $1; v = substr($0, length($1) + 2)
	if (!(m in W1)) macro[++nmacro] = m
	W1[m] = v
	next
}

section == "to" {
	m = $1; W2[m] = substr($0, length($1) + 2)
	next
}

section == "derived" {
	if (substr($0, 1, 1) == "#") next
	m = $1
	if ((m in W1) && (m in W2) && W1[m] !~ /:/) put("t", W1[m] ":", W2[m] ":")
	next
}

section == "libfrom" { scanlib($0, 1); next }
section == "libto" {
	scanlib($0, 2)
}

END {
	emitwords()
	flushlib()
}
