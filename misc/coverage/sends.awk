# sends.awk - list the messages (selectors) sent in XOScript source files
#
# Usage: LC_ALL=C awk -f sends.awk tests/t-0001.ctr tests/t-0002.ctr ...
#    or: (printf '\001FILE t-0001.ctr\n'; cat t-0001.ctr; ...) | LC_ALL=C awk -f sends.awk
#
# A small tokenizer and parser that follow the rules of src/lexer.c and
# src/parser.c (English symbols): keyword messages are joined into one
# selector (on: + do: -> on:do:), a binary message is a selector of exactly
# one (UTF-8) character, anything else after an operand is a unary message.
#
# The receiver is guessed where possible: a global object (a name starting
# with an uppercase letter, like File or JSON), a literal (Number, String,
# Function for a block) or a variable assigned from one of these
# (x := List new.). Otherwise the receiver is "?".
#
# Output (tab separated, unique per file):
#   file  selector  receiver
# file is the base name without directory, e.g. t-0001.ctr

BEGIN {
	# bytes 0x80-0xBF are UTF-8 continuation bytes
	cont = ""
	for (k = 128; k < 192; k++) cont = cont sprintf("%c", k)
	ws = " \t\r\n"
}

# Files can also be concatenated on stdin, each one preceded by a line
# "\001FILE name" (static.sh does this to replace NUL bytes first: some awk
# implementations cut lines at a NUL byte).
substr($0, 1, 6) == "\001FILE " {
	if (started) parse_file()
	started = 1; src = ""
	cur = substr($0, 7)
	sub(/^.*\//, "", cur)
	next
}
FNR == 1 && FILENAME != "" && FILENAME != "-" {
	if (started) parse_file()
	started = 1; src = ""
	cur = FILENAME
	sub(/^.*\//, "", cur)
}
{ src = src $0 "\n" }
END { if (started) parse_file() }

function iscont(ch) { return index(cont, ch) > 0 }

# number of UTF-8 characters in s
function ulen(s,    n, k) {
	n = 0
	for (k = 1; k <= length(s); k++) if (!iscont(substr(s, k, 1))) n++
	return n
}

function isdigit(ch) { return ch >= "0" && ch <= "9" && length(ch) == 1 }

function addtok(t, v) { ntok++; typ[ntok] = t; val[ntok] = v }

function tokenize(    p, n, c, c2, nest, esc, start, v) {
	ntok = 0
	p = 1
	n = length(src)
	while (p <= n) {
		c = substr(src, p, 1)
		if (index(ws, c)) { p++; continue }
		if (c == "#") { while (p <= n && substr(src, p, 1) != "\n") p++; continue }
		c2 = substr(src, p, 2)
		if (c == "(") { addtok("PO", c); p++; continue }
		if (c == ")") { addtok("PC", c); p++; continue }
		if (c == "{") { addtok("BO", c); p++; continue }
		if (c == "}") { addtok("BC", c); p++; continue }
		if (c == ".") { addtok("DOT", c); p++; continue }
		if (c == ",") { addtok("CHAIN", c); p++; continue }
		if (c2 == ":=") { addtok("ASSIGN", c2); p += 2; continue }
		if (c == ":") { addtok("COLON", c); p++; continue }
		if (c2 == "<-" && index(ws, substr(src, p + 2, 1))) { addtok("RET", c2); p += 2; continue }
		if (c2 == "['") {
			# string literal, nested ['...'] pairs and backslash escapes
			p += 2; nest = 0; esc = 0
			while (p <= n) {
				c2 = substr(src, p, 2)
				if (!esc && c2 == "']") { if (nest == 0) break; nest--; p += 2; continue }
				if (!esc && c2 == "['") { nest++; p += 2; continue }
				if (!esc && substr(src, p, 1) == "\\") { esc = 1; p++; continue }
				esc = 0; p++
			}
			p += 2
			addtok("STR", "")
			continue
		}
		if (isdigit(c) || (c == "-" && isdigit(substr(src, p + 1, 1)))) {
			p++
			while (p <= n && isdigit(substr(src, p, 1))) p++
			if (substr(src, p, 1) == "." && isdigit(substr(src, p + 1, 1))) {
				p++
				while (p <= n && isdigit(substr(src, p, 1))) p++
			}
			addtok("NUM", "")
			continue
		}
		start = p
		while (p <= n) {
			c = substr(src, p, 1)
			c2 = substr(src, p, 2)
			if (index(ws, c) || c == "." || c == "," || c == "(" || c == ")" || c == ":" || c == "#" || c2 == "['") break
			p++
		}
		if (p == start) p++
		addtok("REF", substr(src, start, p - start))
	}
}

function emit(sel, recv) {
	if (sel == "") return
	if (recv == "") recv = "?"
	if (!((sel SUBSEP recv) in seen)) {
		seen[sel SUBSEP recv] = 1
		printf "%s\t%s\t%s\n", cur, sel, recv
	}
}

function guesstype(r,    f) {
	if (r in vtype) return vtype[r]
	f = substr(r, 1, 1)
	if (f >= "A" && f <= "Z") return r
	return "?"
}

# finish a pending keyword message in context d
function flushkw(d) {
	if (kw[d] != "") {
		emit(kw[d], kwr[d])
		if (amsg[d] == "") amsg[d] = kw[d]
		kwseen[d] = 1
		kw[d] = ""
	}
}

# type of the value of the expression parsed so far in context d
function valtype(d) {
	# constructors like new:, new:type:, from-string: keep the type
	if (kwseen[d]) return (amsg[d] ~ /^(new|from)/) ? aprim[d] : "?"
	if (binres[d]) return bintype[d]
	return (g[d] == "") ? "?" : g[d]
}

# finish an assignment in context d: remember the type of the variable
function flushassign(d,    t) {
	if (av[d] == "") return
	t = valtype(d)
	if (t == "?") { if (av[d] in vtype) delete vtype[av[d]] }
	else vtype[av[d]] = t
	av[d] = ""
}

# guessed result type of a binary message
function binresult(sel, recv) {
	if (sel == "\342\206\220" || sel == ";") return "List"
	if (index("=<>", sel) || sel == "\342\211\240" || sel == "\342\211\244" || sel == "\342\211\245") return "Bool"
	if (recv == "Number" && index("+-*/%^", sel)) return "Number"
	if (recv == "String" && sel == "+") return "String"
	return "?"
}

function resetctx(d) {
	st[d] = 0; g[d] = ""; kw[d] = ""; kwr[d] = ""; binres[d] = 0
	av[d] = ""; amsg[d] = ""; aprim[d] = ""; aseen[d] = 0; kwseen[d] = 0
}

# an operand (primary) with guessed type t arrives in context d
function operand(d, t) {
	if (binarg[d]) { binarg[d] = 0; binres[d] = 1; bintype[d] = pendbin[d] }
	else binres[d] = 0
	g[d] = t
	st[d] = 1
	if (av[d] != "" && !aseen[d]) { aprim[d] = t; aseen[d] = 1 }
}

function parse_file(    i, d, t, v, r) {
	tokenize()
	split("", seen)
	split("", vtype)
	d = 0
	resetctx(0); binarg[0] = 0
	for (i = 1; i <= ntok; i++) {
		t = typ[i]; v = val[i]
		if (t == "REF") {
			if (typ[i + 1] == "COLON" && st[d] == 1) {
				if (kw[d] == "") { kw[d] = v ":"; kwr[d] = binres[d] ? bintype[d] : g[d] }
				else kw[d] = kw[d] v ":"
				st[d] = 0; binres[d] = 0
				i++
				continue
			}
			if (st[d] == 0) {
				if (v == ">>") continue
				operand(d, guesstype(v))
				if (typ[i + 1] == "ASSIGN") { av[d] = v; amsg[d] = ""; aprim[d] = ""; aseen[d] = 0; kwseen[d] = 0; st[d] = 0; i++ }
				continue
			}
			if (ulen(v) == 1) {
				r = binres[d] ? bintype[d] : g[d]
				emit(v, r)
				pendbin[d] = binresult(v, r)
				st[d] = 0; binarg[d] = 1
				continue
			}
			# a unary message binds to the last operand (also a binary argument)
			emit(v, g[d])
			if (v != "new" && v != "copy") g[d] = "?"
			continue
		}
		if (t == "NUM") { operand(d, "Number"); continue }
		if (t == "STR") { operand(d, "String"); continue }
		if (t == "COLON") {
			# block parameter (:x) or a stray colon
			if (typ[i + 1] == "REF") i++
			continue
		}
		if (t == "ASSIGN") { st[d] = 0; continue }
		if (t == "RET") { flushkw(d); st[d] = 0; continue }
		if (t == "PO" || t == "BO") {
			d++
			resetctx(d); binarg[d] = 0
			opener[d] = t
			continue
		}
		if (t == "PC" || t == "BC") {
			flushkw(d); flushassign(d)
			r = (t == "BC") ? "Function" : valtype(d)
			if (d > 0) d--
			operand(d, r)
			continue
		}
		if (t == "DOT") {
			flushkw(d); flushassign(d)
			resetctx(d); binarg[d] = 0
			continue
		}
		if (t == "CHAIN") {
			r = kwr[d]
			flushkw(d)
			g[d] = r; st[d] = 1; binres[d] = 0
			continue
		}
	}
}
