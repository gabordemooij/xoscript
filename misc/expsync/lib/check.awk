# check.awk - decide for every (test, language) pair whether the translated
# exp file is consistent with the English exp file.
#
# Run by the expsync driver as: LC_ALL=C awk -f check.awk -v SRC=... -v TESTS=...
# -v LANGS="nl ar ..." -v TESTLIST="0001 0002 ..." -v WRITE=0|1 -v DIFF=0|1
# -v KNOWN=known.txt
# All work happens in BEGIN; there is no main input.
#
# Output protocol (one record per line, fields separated by a tab):
#   S <status> <test> <lang> <detail>   status of a pair
#   D <test> <lang> <text>              diff/proposal line belonging to the
#                                       preceding S record
#
# Everything is byte based (LC_ALL=C); UTF-8 sequences are compared as bytes.

BEGIN {
	FMTRE = "%[-+ #0-9.]*[hlz]*[sdiufxXcp]"
	if (MAXCELLS == "") MAXCELLS = 250000
	nlang = split(LANGS, LG, " ")
	load_lang("en")
	for (li = 1; li <= nlang; li++) load_lang(LG[li])
	for (li = 1; li <= nlang; li++) build_pairs(LG[li])
	build_index()
	load_known(KNOWN)
	ntl = split(TESTLIST, TL, " ")
	for (ti = 1; ti <= ntl; ti++) process_test(TL[ti])
	exit 0
}

# ---------------------------------------------------------------- helpers

function strip(s) {
	gsub(/[ \t\r\n\f\v]+/, "", s)
	return s
}

function trim(s) {
	sub(/^[ \t\r\n\f\v]+/, "", s)
	sub(/[ \t\r\n\f\v]+$/, "", s)
	return s
}

function isword(c) { return c ~ /^[A-Za-z0-9_]$/ }

function one_line(s) {
	gsub(/\t/, " ", s)
	if (length(s) > 160) s = substr(s, 1, 157) "..."
	return s
}

function emit(status, t, L, detail) {
	printf "S\t%s\t%s\t%s\t%s\n", status, t, L, detail
}

function emitd(t, L, text) {
	printf "D\t%s\t%s\t%s\n", t, L, text
}

# Add string v to the \001 separated list in a[key] (no duplicates).
function addlist(a, key, v) {
	if (!(key in a)) { a[key] = v; return }
	if (index("\001" a[key] "\001", "\001" v "\001")) return
	a[key] = a[key] "\001" v
}

# ---------------------------------------------------------------- loading

# Parse the language headers of language L into H[L, file ":" name].
function load_lang(L,    f, fi, kind, line, x, name, rest, p, val, c, i, n) {
	for (fi = 1; fi <= 4; fi++) {
		if (fi == 1) { f = SRC "/i18n/" L "/dictionary.h"; kind = "d" }
		if (fi == 2) { f = SRC "/plugins/server/i18n/" L "/server.h"; kind = "d" }
		if (fi == 3) { f = SRC "/i18n/" L "/msg.h"; kind = "m" }
		if (fi == 4) { f = SRC "/plugins/server/i18n/" L "/srv_msg.h"; kind = "m" }
		while ((getline line < f) > 0) {
			if (line !~ /^#define[ \t]+[A-Za-z0-9_]+[ \t]+"/) continue
			x = line
			sub(/^#define[ \t]+/, "", x)
			name = x
			sub(/[ \t].*/, "", name)
			rest = substr(x, length(name) + 1)
			p = index(rest, "\"")
			val = ""
			n = length(rest)
			for (i = p + 1; i <= n; i++) {
				c = substr(rest, i, 1)
				if (c == "\\") {
					i++
					c = substr(rest, i, 1)
					if (c == "n") c = "\n"; else if (c == "t" || c == "r") c = " "
					val = val c
					continue
				}
				if (c == "\"") break
				val = val c
			}
			name = fi ":" name
			H[L, name] = val
			if (L == "en") { NN++; NAMES[NN] = name; KIND[name] = kind }
		}
		close(f)
	}
}

# Register the translation pair e -> t for language L.
#   kind "d": dictionary word or symbol, "m": message text,
#   derived: only add when the key has no primary translation.
function add_pair(L, e, t, kind, derived,    ks, vs) {
	ks = strip(e)
	vs = strip(t)
	if (ks == "") return
	if (derived && (((L, ks) in TR) || ((L, ks) in IDN))) return
	KEY[ks] = 1
	if (kind == "d") KDICT[ks] = 1
	else KMSG[ks] = 1
	if (ks == vs) { IDN[L, ks] = 1; return }
	addlist(TR, L SUBSEP ks, vs)
	TRRAW[L, ks, vs] = trim(t)
}

# Messages with printf placeholders become frames: their fixed parts are
# translated part by part (only when both have the same placeholders).
function add_frame(L, name, e, t,    ne, nt, EP, TP, se, st, i) {
	se = specs(e)
	st = specs(t)
	if (se != st) return
	ne = split(e, EP, FMTRE)
	nt = split(t, TP, FMTRE)
	if (ne != nt) return
	if (!(name in FN)) {
		NFR++
		FRAMES[NFR] = name
		FN[name] = ne
		for (i = 1; i <= ne; i++) FPART[name, i] = strip(EP[i])
	}
	FOK[L, name] = 1
	for (i = 1; i <= ne; i++) {
		FT[L, name, i] = strip(TP[i])
		FTRAW[L, name, i] = trim(TP[i])
	}
}

# The sequence of placeholder conversions in a format string.
function specs(s,    out) {
	out = ""
	while (match(s, FMTRE)) {
		out = out substr(s, RSTART + RLENGTH - 1, 1)
		s = substr(s, RSTART + RLENGTH)
	}
	return out
}

function build_pairs(L,    q, name, e, t, ne, nt, EP, TP, i, fi) {
	for (q = 1; q <= NN; q++) {
		name = NAMES[q]
		if (!((L, name) in H)) continue
		e = H["en", name]
		t = H[L, name]
		if (KIND[name] == "m") {
			if (name ~ /DATEFRMT|LANG_CODE/) continue
			if (e ~ /%/) add_frame(L, name, e, t)
			else {
				add_pair(L, e, t, "m", 0)
				# a message that lost its line break in the translation
				if (e ~ /\n[ \t]*$/ && t !~ /\n[ \t]*$/ && strip(t) != "") addlist(NLJ, L, strip(t))
			}
		} else {
			add_pair(L, e, t, "d", 0)
		}
	}
	# a different date format or time zone: dates are compared by value
	if (H[L, "3:CTR_STDDATEFRMT"] != H["en", "3:CTR_STDDATEFRMT"] || H[L, "3:CTR_STDTIMEZONE"] != H["en", "3:CTR_STDTIMEZONE"]) {
		TZL[L] = 1
		date_format(L, H[L, "3:CTR_STDDATEFRMT"])
	}
	# printed code escapes the quotes of its own language only
	if (quote_open(L) != quote_open("en")) {
		add_pair(L, "\\" quote_open("en"), quote_open("en"), "m", 0)
		add_pair(L, "\\" quote_close("en"), quote_close("en"), "m", 0)
		add_pair(L, quote_open(L), "\\" quote_open(L), "m", 0)
		add_pair(L, quote_close(L), "\\" quote_close(L), "m", 0)
	}
	# derived pairs: parts of keyword messages (on:do: -> on: and do:)
	# and bare words used as keywords (new -> new:)
	for (q = 1; q <= NN; q++) {
		name = NAMES[q]
		if (KIND[name] != "d" || !((L, name) in H)) continue
		e = H["en", name]
		t = H[L, name]
		if (e ~ /^[^ :]+:[^ :]+:/ && e ~ /:$/ && t ~ /:$/) {
			ne = split(e, EP, ":")
			nt = split(t, TP, ":")
			if (ne == nt)
				for (i = 1; i < ne; i++) add_pair(L, EP[i] ":", TP[i] ":", "d", 1)
		}
		if (e ~ /^[a-z][A-Za-z0-9-]*$/ && t !~ /[: ]/ && t != "")
			add_pair(L, e ":", t ":", "d", 1)
	}
}

# Index all global English keys by their first byte.
function build_index(    k, c, f, l) {
	for (k in KEY) {
		c = substr(k, 1, 1)
		IDXN[c]++
		IDXK[c, IDXN[c]] = k
		KLEN[k] = length(k)
		f = substr(k, 1, 1)
		l = substr(k, length(k), 1)
		BS[k] = (f ~ /^[A-Za-z0-9]$/)
		BE[k] = (l ~ /^[A-Za-z0-9]$/)
		KUP[k] = (f ~ /^[A-Z]$/)
	}
}

# ---------------------------------------------------------------- files

# Read a file into A[1..n]; returns n, or -1 when it cannot be opened.
function readfile(f, A,    n, line, r) {
	n = 0
	r = (getline line < f)
	if (r < 0) return -1
	while (r > 0) {
		A[++n] = line
		r = (getline line < f)
	}
	close(f)
	return n
}

# Split raw lines A[1..n] into non-blank lines: stripped S and original O.
# With needmap also the position map M[k, stripped position] = original
# column (needed for the English lines only, and for splitting lines).
function normalize(A, n, S, O, M, needmap,    i, k, line, j, ln, c, s, m) {
	k = 0
	for (i = 1; i <= n; i++) {
		line = A[i]
		s = strip(line)
		if (s == "") continue
		k++
		O[k] = line
		S[k] = s
		if (!needmap) continue
		ln = length(line)
		m = 0
		for (j = 1; j <= ln; j++) {
			c = substr(line, j, 1)
			if (c ~ /[ \t\r\f\v]/) continue
			M[k, ++m] = j
		}
	}
	return k
}

# Position map of the translated lines (computed when needed).
function tmap(    k, j, ln, c, m) {
	delete TM
	for (k = 1; k <= TN; k++) {
		ln = length(TO[k])
		m = 0
		for (j = 1; j <= ln; j++) {
			c = substr(TO[k], j, 1)
			if (c ~ /[ \t\r\f\v]/) continue
			TM[k, ++m] = j
		}
	}
}

# ---------------------------------------------------------------- source

# Tokenize xoscript source file f (quotes qo/qc of its language) into
# word ("w") and string ("s") tokens: TT[P, i], TV[P, i] (raw content).
# symlist holds the separator symbols of the language (\001 separated).
# Returns the number of tokens, -1 when the file cannot be opened.
function tokenize(f, P, qo, qc, symlist,    cmd, n, line, i, c, instr, nest, buf, lqo, lqc, SY, ns, r, rest, pq, po, pb, seg, h, m, nw, W, w, p) {
	n = 0
	instr = 0
	lqo = length(qo)
	lqc = length(qc)
	ns = split(symlist, SY, "\001")
	r = (getline line < f)
	if (r < 0) return -1
	if (NULSAFE) {
		# some awks cut lines at a NUL byte: read the file without them
		close(f)
		cmd = "tr -d '\\000' < \"" f "\""
		r = (cmd | getline line)
	}
	while (r > 0) {
		rest = line
		while (rest != "") {
			if (instr) {
				# jump to the next quote or backslash
				pq = index(rest, qc); po = index(rest, qo); pb = index(rest, "\\")
				p = pq
				if (po && (!p || po < p)) p = po
				if (pb && (!p || pb < p)) p = pb
				if (!p) { buf = buf rest; rest = ""; break }
				buf = buf substr(rest, 1, p - 1)
				if (p == pb) {
					c = substr(rest, p + 1, 1)
					if (c == "n" || c == "t" || c == "r") c = " "
					buf = buf c
					rest = substr(rest, p + 2)
				} else if (p == pq) {
					rest = substr(rest, p + lqc)
					if (nest == 0) {
						n++
						TT[P, n] = "s"
						gsub(/↵|⇿/, " ", buf)
						TV[P, n] = buf
						instr = 0
					} else { nest--; buf = buf qc }
				} else {
					nest++
					buf = buf qo
					rest = substr(rest, p + lqo)
				}
				continue
			}
			po = index(rest, qo)
			seg = po ? substr(rest, 1, po - 1) : rest
			h = index(seg, "#")
			if (h) { seg = substr(seg, 1, h - 1); po = 0 }
			for (m = 1; m <= ns; m++) if (SY[m] != "") seg = replace_all(seg, SY[m], " ")
			gsub(/[(){}.,;]/, " ", seg)
			nw = split(seg, W, " ")
			for (w = 1; w <= nw; w++) { n++; TT[P, n] = "w"; TV[P, n] = W[w] }
			if (!po) break
			instr = 1
			nest = 0
			buf = ""
			rest = substr(rest, po + lqo)
		}
		if (instr) buf = buf " "
		r = NULSAFE ? (cmd | getline line) : (getline line < f)
	}
	if (NULSAFE) close(cmd); else close(f)
	return n
}

# Replace every occurrence of the literal string a in s by b.
function replace_all(s, a, b,    out, p, la) {
	out = ""
	la = length(a)
	while ((p = index(s, a)) > 0) {
		out = out substr(s, 1, p - 1) b
		s = substr(s, p + la)
	}
	return out s
}

function quote_open(L) { return ((L, "1:CTR_DICT_QUOT_OPEN") in H) ? H[L, "1:CTR_DICT_QUOT_OPEN"] : "['" }
function quote_close(L) { return ((L, "1:CTR_DICT_QUOT_CLOSE") in H) ? H[L, "1:CTR_DICT_QUOT_CLOSE"] : "']" }
function symbols(L,    s, i, nm, NMS) {
	split("PAREN_OPEN PAREN_CLOSE BLOCK_START BLOCK_END END_OF_LINE MESSAGE_CHAIN PUSH_SYMBOL", NMS, " ")
	s = ""
	for (i = 1; i <= 7; i++) {
		nm = "1:CTR_DICT_" NMS[i]
		if ((L, nm) in H) s = s "\001" H[L, nm]
	}
	return s
}

# ---------------------------------------------------------------- occurrences

function add_occ(k, pos, type, kl, id) {
	OC[k, pos] = ((k, pos) in OC) ? OC[k, pos] "\002" type "\001" kl "\001" id : type "\001" kl "\001" id
}

function add_occp(k, pos, kl, id) {
	OCP[k, pos] = ((k, pos) in OCP) ? OCP[k, pos] "\002" "p\001" kl "\001" id : "p\001" kl "\001" id
}

# Word boundary test for a key of kl bytes at stripped position pos of
# English line k. Concatenations like "aNone" or "NoneTrue" are allowed
# for capitalized keys.
function bound_ok(k, pos, kl, bs, be, up,    oc, pc, ec, nc) {
	if (bs) {
		oc = EM[k, pos]
		pc = (oc > 1) ? substr(EO[k], oc - 1, 1) : ""
		if (pc != "" && isword(pc)) {
			if (!(up && pc ~ /^[a-z0-9]$/)) return 0
		}
	}
	if (be && !up) {
		ec = EM[k, pos + kl - 1]
		nc = substr(EO[k], ec + 1, 1)
		if (nc ~ /^[a-z_]$/) return 0
	}
	return 1
}

# Find all global keys and frames in the English lines of the test.
function find_occ(    k, s, ln, pos, c, m, key, kl, F, np, i, start, p, idx, ok, PS) {
	for (k = 1; k <= NE; k++) {
		s = ES[k]
		ln = length(s)
		for (pos = 1; pos <= ln; pos++) {
			c = substr(s, pos, 1)
			if (!(c in IDXN)) continue
			for (m = 1; m <= IDXN[c]; m++) {
				key = IDXK[c, m]
				kl = KLEN[key]
				if (substr(s, pos, kl) != key) continue
				if (!bound_ok(k, pos, kl, BS[key], BE[key], KUP[key])) continue
				add_occ(k, pos, "g", kl, key)
			}
		}
		# dates in the English default format, long numbers (epoch seconds)
		# and all numbers, used by the time zone and the numbers rules
		find_re(k, s, "[0-9][0-9][0-9][0-9]-[0-9][0-9]-[0-9][0-9][0-9][0-9]:[0-9][0-9]:[0-9][0-9]", "z")
		find_re(k, s, "[0-9][0-9][0-9][0-9][0-9][0-9][0-9][0-9][0-9]+", "n")
		find_re(k, s, "[0-9]+", "#")
		for (i = 1; i <= NFR; i++) {
			F = FRAMES[i]
			start = 1
			ok = 1
			for (idx = 1; idx <= FN[F]; idx++) {
				PS[idx] = 0
				if (FPART[F, idx] == "") continue
				p = index(substr(s, start), FPART[F, idx])
				if (p == 0) { ok = 0; break }
				PS[idx] = start + p - 1
				start = PS[idx] + length(FPART[F, idx])
			}
			if (!ok) continue
			for (idx = 1; idx <= FN[F]; idx++)
				if (PS[idx]) add_occ(k, PS[idx], "f", length(FPART[F, idx]), F SUBSEP idx)
		}
	}
}

# Add occurrences of type ty for every match of regular expression re
# in stripped English line k (s); digit runs are only taken whole.
function find_re(k, s, re, ty,    start, rest, pos) {
	start = 1
	rest = s
	while (match(rest, re)) {
		pos = start + RSTART - 1
		if (!(pos > 1 && substr(s, pos - 1, 1) ~ /[0-9]/))
			add_occ(k, pos, ty, RLENGTH, ty)
		start = pos + RLENGTH
		rest = substr(s, start)
	}
}

# Compile the (stripped) date format of language L into a regular
# expression DRE[L] and field offsets DOF[L, field].
function date_format(L, f,    i, n, c, re, off) {
	f = strip(f)
	n = length(f)
	re = ""
	off = 1
	for (i = 1; i <= n; i++) {
		c = substr(f, i, 1)
		if (c == "%" && i < n) {
			i++
			c = substr(f, i, 1)
			DOF[L, c] = off
			if (c == "Y") { re = re "[0-9][0-9][0-9][0-9]"; off += 4 }
			else { re = re "[0-9][0-9]"; off += 2 }
			continue
		}
		re = re ((c ~ /[][\\^$.|?*+(){}]/) ? "\\" c : c)
		off++
	}
	DRE[L] = "^" re
	DLEN[L] = off - 1
}

# Days since 1970-01-01 of a civil date.
function days(y, m, d,    era, yoe, doy, doe) {
	y -= (m <= 2)
	era = int((y >= 0 ? y : y - 399) / 400)
	yoe = y - era * 400
	doy = int((153 * (m + (m > 2 ? -3 : 9)) + 2) / 5) + d - 1
	doe = yoe * 365 + int(yoe / 4) - int(yoe / 100) + doy
	return era * 146097 + doe - 719468
}

function date_secs(s, L, base) {
	return days(substr(s, DOF[L, "Y"], 4) + 0, substr(s, DOF[L, "m"], 2) + 0, substr(s, DOF[L, "d"], 2) + 0) * 86400 + substr(s, DOF[L, "H"], 2) * 3600 + substr(s, DOF[L, "M"], 2) * 60 + substr(s, DOF[L, "S"], 2)
}

# A shift between two times is acceptable when it is a whole number of
# half hours of at most 14 hours (a time zone offset).
function tz_shift_ok(d) {
	if (d < 0) d = -d
	return (d <= 50400 && d % 1800 == 0)
}

# Length of the match in t at position j for special entry type ty with
# English text e, or 0.
function special_match(ty, e, t, j, L,    r, m) {
	r = substr(t, j)
	if (ty == "#") {
		if (!NUMOK) return 0
		if (match(r, /^[0-9]+/)) return RLENGTH
		return 0
	}
	if (!(L in TZL)) return 0
	if (ty == "z") {
		if (!match(r, DRE[L])) return 0
		m = substr(r, 1, RLENGTH)
		if (!(("en", "Y") in DOF)) date_format("en", H["en", "3:CTR_STDDATEFRMT"])
		if (tz_shift_ok(date_secs(m, L) - date_secs(e, "en"))) return RLENGTH
		return 0
	}
	if (match(r, /^[0-9]+/) && tz_shift_ok(substr(r, 1, RLENGTH) - e)) return RLENGTH
	return 0
}

# Positions of a per-test key (from the source alignment) in the English
# lines, cached per test: PTPOS[type, key] = "k,pos k,pos ...".
function ptpos(type, key,    k, s, start, p, pos, out, kl) {
	if ((type, key) in PTPOS) return PTPOS[type, key]
	out = ""
	kl = length(key)
	for (k = 1; k <= NE; k++) {
		s = ES[k]
		start = 1
		while ((p = index(substr(s, start), key)) > 0) {
			pos = start + p - 1
			if (type == "s" || bound_ok(k, pos, kl, substr(key, 1, 1) ~ /^[A-Za-z0-9]$/, substr(key, kl, 1) ~ /^[A-Za-z0-9]$/, substr(key, 1, 1) ~ /^[A-Z]$/))
				out = out " " k "," pos
			start = pos + 1
		}
	}
	PTPOS[type, key] = out
	return out
}

# ---------------------------------------------------------------- matching

# Translation candidates (stripped) of entry e for language L into V.
function cands(e, L, V,    X, ty, id, n, F) {
	split(e, X, "\001")
	ty = X[1]
	id = X[3]
	if (ty == "z" || ty == "n" || ty == "#") return 0
	if (ty == "g") {
		if (!((L, id) in TR)) return 0
		n = split(TR[L, id], V, "\001")
		if (!n) { V[1] = ""; n = 1 }
		return n
	}
	if (ty == "p") {
		if (!(id in PTR)) return 0
		n = split(PTR[id], V, "\001")
		if (!n) { V[1] = ""; n = 1 }
		return n
	}
	split(id, X, SUBSEP)
	F = X[1]
	if (!((L, F) in FOK)) return 0
	if (FT[L, F, X[2]] == FPART[F, X[2]]) return 0
	V[1] = FT[L, F, X[2]]
	return 1
}

# Can English line k (stripped s) be turned into t by replacing key
# occurrences with translations? Forward dynamic programming over the
# positions of s; R[i] holds the reachable positions in t.
function dpline(k, s, t, L,    A, B, R, SEEN, i, nj, JS, q, j, c, ents, ne, EN, x, nv, V, v, kl, X, ii, jj) {
	if (s == t) return 1
	A = length(s)
	B = length(t)
	R[1] = " 1"
	SEEN[1, 1] = 1
	DPFAR = 1
	for (i = 1; i <= A; i++) {
		if (!(i in R)) continue
		DPFAR = i
		nj = split(R[i], JS, " ")
		c = substr(s, i, 1)
		ents = ""
		if ((k, i) in OC) ents = OC[k, i]
		if ((k, i) in OCP) ents = (ents == "") ? OCP[k, i] : ents "\002" OCP[k, i]
		ne = (ents == "") ? 0 : split(ents, EN, "\002")
		for (q = 1; q <= nj; q++) {
			j = JS[q] + 0
			if (substr(t, j, 1) == c) {
				ii = i + 1; jj = j + 1
				if (!((ii, jj) in SEEN)) { SEEN[ii, jj] = 1; R[ii] = R[ii] " " jj }
			}
			for (x = 1; x <= ne; x++) {
				split(EN[x], X, "\001")
				kl = X[2] + 0
				if (X[1] == "z" || X[1] == "n" || X[1] == "#") {
					v = special_match(X[1], substr(s, i, kl), t, j, L)
					if (v) {
						ii = i + kl; jj = j + v
						if (!((ii, jj) in SEEN)) { SEEN[ii, jj] = 1; R[ii] = R[ii] " " jj }
					}
					continue
				}
				nv = cands(EN[x], L, V)
				if (!nv) continue
				for (v = 1; v <= nv; v++) {
					if (substr(t, j, length(V[v])) != V[v]) continue
					ii = i + kl; jj = j + length(V[v])
					if (!((ii, jj) in SEEN)) { SEEN[ii, jj] = 1; R[ii] = R[ii] " " jj }
				}
			}
		}
	}
	if ((A + 1, B + 1) in SEEN) return 1
	if ((A + 1) in R) DPFAR = A + 1
	return 0
}

# ---------------------------------------------------------------- proposals

# Does a word (letters, digits) of key occur in a string literal of the test?
function words_in_lit(key,    n, W, i) {
	n = split(key, W, /[^A-Za-z0-9_]+/)
	for (i = 1; i <= n; i++) if (W[i] != "" && (W[i] in LITW)) return 1
	return 0
}

# Does the English word key occur verbatim (as a word) in text?
function word_in(text, key,    start, p, pos, kl, pc, nc) {
	kl = length(key)
	start = 1
	while ((p = index(substr(text, start), key)) > 0) {
		pos = start + p - 1
		pc = (pos > 1) ? substr(text, pos - 1, 1) : ""
		nc = substr(text, pos + kl, 1)
		if (!(isword(substr(key, 1, 1)) && isword(pc)) && !(isword(substr(key, kl, 1)) && isword(nc)))
			return 1
		start = pos + 1
	}
	return 0
}

# Translate English line k for language L. Sets CONV (the line) and
# returns 1, or returns 0 and sets WHY when the translation is ambiguous.
function conv(k, L,    s, ln, i, ents, ne, EN, x, X, best, bkl, kl, nv, V, out, ocur, a, b, ty, id, raw, F, w, nd, D, y) {
	s = ES[k]
	ln = length(s)
	out = ""
	ocur = 1
	i = 1
	while (i <= ln) {
		ents = ""
		if ((k, i) in OC) ents = OC[k, i]
		if ((k, i) in OCP) ents = (ents == "") ? OCP[k, i] : ents "\002" OCP[k, i]
		ne = (ents == "") ? 0 : split(ents, EN, "\002")
		best = 0
		bkl = 0
		for (x = 1; x <= ne; x++) {
			split(EN[x], X, "\001")
			if (((X[1] == "z" || X[1] == "n") && (L in TZL)) || (X[1] == "#" && NUMOK)) {
				WHY = "dates and numbers on line " k " may differ in this language"
				return 0
			}
			if (!cands(EN[x], L, V)) continue
			kl = X[2] + 0
			if (kl > bkl) { bkl = kl; best = x }
		}
		if (!best) { i++; continue }
		split(EN[best], X, "\001")
		ty = X[1]
		id = X[3]
		nv = cands(EN[best], L, V)
		if (ty == "g") {
			if (nv > 1 || ((L, id) in IDN)) { WHY = "several translations of '" id "'"; return 0 }
			if (id ~ /^[A-Za-z0-9_-]+:?$/) {
				w = id
				sub(/:$/, "", w)
				if (w in LITW) { WHY = "'" id "' also occurs in a string literal of the test"; return 0 }
				if (word_in(OLDTXT, id)) { WHY = "'" id "' occurs untranslated in the old exp"; return 0 }
			} else if (KDICT[id] && (index(LITSTR, id) || words_in_lit(id))) {
				WHY = "'" id "' also occurs in a string literal of the test"
				return 0
			}
			raw = TRRAW[L, id, V[1]]
		} else if (ty == "p") {
			nd = split(PTA[id], D, "\001")
			if (nd > 1) { WHY = "'" id "' has several translations in the test source"; return 0 }
			if (PTY[id] == "w" && (id in LITW)) { WHY = "'" id "' also occurs in a string literal of the test"; return 0 }
			raw = PTRAW[id]
		} else {
			split(id, X, SUBSEP)
			raw = FTRAW[L, X[1], X[2]]
		}
		a = EM[k, i]
		b = EM[k, i + bkl - 1]
		out = out substr(EO[k], ocur, a - ocur) raw
		ocur = b + 1
		i += bkl
	}
	CONV = out substr(EO[k], ocur)
	if (!dpline(k, ES[k], strip(CONV), L)) { WHY = "translation of line " k " does not verify"; return 0 }
	return 1
}

# Build a proposal for language L into PROP[1..NPROP]. Lines that match an
# old translated line (in order, longest common subsequence) are reused
# verbatim; the other lines are translated with conv().
function propose(L,    k, l, LC, USE, MM, PL, i, n, line) {
	delete PROP
	NPROP = 0
	if (NE * TN > MAXCELLS) { WHY = "exp too large for a proposal"; return 0 }
	for (k = NE; k >= 1; k--) {
		for (l = TN; l >= 1; l--) {
			MM[k, l] = dpline(k, ES[k], TS[l], L)
			if (MM[k, l]) LC[k, l] = LC[k + 1, l + 1] + 1
			else LC[k, l] = (LC[k + 1, l] >= LC[k, l + 1]) ? LC[k + 1, l] + 0 : LC[k, l + 1] + 0
		}
	}
	k = 1; l = 1
	while (k <= NE && l <= TN) {
		if (MM[k, l]) { USE[k] = l; k++; l++ }
		else if (LC[k + 1, l] >= LC[k, l + 1]) k++
		else l++
	}
	for (k = 1; k <= NE; k++) {
		if (k in USE) PL[k] = TO[USE[k]]
		else {
			if (!conv(k, L)) return 0
			PL[k] = CONV
		}
	}
	# rebuild with the blank lines of the English exp
	k = 0
	for (i = 1; i <= NEA; i++) {
		line = EA[i]
		if (strip(line) == "") PROP[++NPROP] = line
		else PROP[++NPROP] = PL[++k]
	}
	return 1
}

# Print a unified style diff between OLD[1..no] and PROP[1..NPROP].
function showdiff(t, L, OLD, no, oldname,    i, j, LL, OP, OI, OJ, nop, SH, x, y, z, oc, pc, ctx) {
	for (i = no + 1; i >= 1; i--)
		for (j = NPROP + 1; j >= 1; j--) {
			if (i > no || j > NPROP) LL[i, j] = 0
			else if (OLD[i] == PROP[j]) LL[i, j] = LL[i + 1, j + 1] + 1
			else LL[i, j] = (LL[i + 1, j] >= LL[i, j + 1]) ? LL[i + 1, j] : LL[i, j + 1]
		}
	i = 1; j = 1; nop = 0
	while (i <= no || j <= NPROP) {
		nop++
		OI[nop] = i; OJ[nop] = j
		if (i <= no && j <= NPROP && OLD[i] == PROP[j]) { OP[nop] = " " OLD[i]; i++; j++ }
		else if (i <= no && (j > NPROP || LL[i + 1, j] >= LL[i, j + 1])) { OP[nop] = "-" OLD[i]; i++ }
		else { OP[nop] = "+" PROP[j]; j++ }
	}
	# mark the operations to show: changes plus ctx lines of context
	ctx = 2
	for (x = 1; x <= nop; x++) {
		if (substr(OP[x], 1, 1) == " ") continue
		for (y = x - ctx; y <= x + ctx; y++) if (y >= 1 && y <= nop) SH[y] = 1
	}
	emitd(t, L, "--- " oldname)
	emitd(t, L, "+++ " oldname " (proposed)")
	x = 1
	while (x <= nop) {
		if (!(x in SH)) { x++; continue }
		y = x
		while ((y + 1) in SH) y++
		oc = 0; pc = 0
		for (z = x; z <= y; z++) {
			if (substr(OP[z], 1, 1) != "+") oc++
			if (substr(OP[z], 1, 1) != "-") pc++
		}
		emitd(t, L, "@@ -" OI[x] "," oc " +" OJ[x] "," pc " @@")
		for (z = x; z <= y; z++) emitd(t, L, OP[z])
		x = y + 1
	}
}

# Does file f end with a newline? (empty or missing files count as yes)
function ends_nl(f,    cmd, r) {
	cmd = "tail -c 1 \"" f "\" | od -An -c"
	r = ""
	cmd | getline r
	close(cmd)
	return (r ~ /\\n/ || r == "")
}

function write_prop(f, nl,    i) {
	for (i = 1; i <= NPROP; i++) {
		if (i < NPROP || nl) printf "%s\n", PROP[i] > f
		else printf "%s", PROP[i] > f
	}
	close(f)
}

# ---------------------------------------------------------------- per test

function process_test(t,    pv, pt, enexp, ensrc, skipcode, platform, noxotr, li, L, lexp, lsrc, nt, RAW, ok, k, i, nes, x, w, W, nw, oldname, nl, srcpre) {
	delete EA; delete ES; delete EO; delete EM; delete OC; delete PTPOS; delete LITW
	delete ETT; delete ETV
	LITSTR = ""
	enexp = TESTS "/exp/en/test" t "en.exp"
	ensrc = TESTS "/t-" t ".ctr"
	NEA = readfile(enexp, EA)
	nes = en_tokens(ensrc)
	skipcode = ""
	if ((getline skipcode < ensrc) > 0) close(ensrc)
	else skipcode = ""
	platform = (skipcode == "#Linux" || skipcode == "#OBSD" || skipcode == "#NBSD")
	noxotr = (index(skipcode, "!XOTR") > 0)
	if (NEA < 0) {
		for (li = 1; li <= nlang; li++) {
			L = LG[li]
			lexp = TESTS "/exp/" L "/test" t L ".exp"
			if ((getline x < lexp) >= 0) { close(lexp); emit("ORPHAN", t, L, "translated exp without English exp") }
		}
		return
	}
	NE = normalize(EA, NEA, ES, EO, EM, 1)
	for (i = 1; i <= nes; i++) {
		ETT[i] = TT["e:" ensrc, i]
		ETV[i] = TV["e:" ensrc, i]
		if (ETT[i] == "s") {
			LITSTR = LITSTR "\n" strip(ETV[i])
			nw = split(ETV[i], W, /[^A-Za-z0-9_]+/)
			for (w = 1; w <= nw; w++) if (W[w] != "") LITW[W[w]] = 1
		}
	}
	find_occ()
	ESJ = ""
	for (k = 1; k <= NE; k++) ESJ = ESJ "\n" ES[k]
	for (li = 1; li <= nlang; li++) {
		L = LG[li]
		lexp = TESTS "/exp/" L "/test" t L ".exp"
		lsrc = TESTS "/" L "/t-" t ".ctr"
		oldname = "tests/exp/" L "/test" t L ".exp"
		delete RAW; delete TS; delete TO; delete TM
		nt = readfile(lexp, RAW)
		srcpre = ((getline x < lsrc) >= 0)
		if (srcpre) close(lsrc)
		if (nes < 0) {
			if (nt >= 0) emit("ORPHAN", t, L, "English exp without English test")
			continue
		}
		if (platform) { emit("SKIP", t, L, "platform test (" skipcode ")"); continue }
		if (nt < 0 && !srcpre) {
			if (noxotr) emit("SKIP", t, L, "!XOTR test")
			else emit("MISSING", t, L, "no translated test and no exp")
			continue
		}
		if (nt >= 0 && !srcpre) { emit("ORPHAN", t, L, "translated exp without translated test"); continue }
		TN = (nt >= 0) ? normalize(RAW, nt, TS, TO, TM, 0) : 0
		if (nt >= 0 && TN == NE) {
			ok = 1
			for (k = 1; k <= NE; k++) if (ES[k] != TS[k]) { ok = 0; break }
			if (ok) { emit("OK", t, L, ""); continue }
		}
		delete OCP; delete PTR; delete PTA; delete PTRAW; delete PTY
		NUMOK = 0
		# first try with the global dictionaries only
		if (nt >= 0 && match_all(L)) { emit("OK", t, L, "translated"); continue }
		if (DEBUG && nt >= 0) print "debug\t" t "\t" L "\t" why > "/dev/stderr"
		# then add the pairs from aligning the English and the translated source
		align(L, ensrc, lsrc)
		build_occp()
		if (nt < 0) {
			# translated test without exp: propose a translation of the English exp
			OLDTXT = ""
			NUMOK = known_numbers(t, L)
			if (propose(L)) {
				emit("MISSING", t, L, "translated test without exp [proposal]")
				if (DIFF) showdiff(t, L, RAW, 0, oldname)
				if (WRITE) { write_prop(lexp, 0); emitd(t, L, "written: " oldname) }
			} else emit("MISSING", t, L, "translated test without exp [no proposal: " WHY "]")
			continue
		}
		if (match_all(L)) { emit("OK", t, L, "translated (test source)"); continue }
		# tests may print state stored by the previous tests (snapshots, files)
		for (pv = 1; pv <= 2; pv++) {
			pt = sprintf("%04d", t - pv)
			align(L, TESTS "/t-" pt ".ctr", TESTS "/" L "/t-" pt ".ctr")
		}
		build_occp()
		if (match_all(L)) { emit("OK", t, L, "translated (sources of previous tests)"); continue }
		# sources with NUL bytes: align them again with the bytes removed
		NULSAFE = 1
		align(L, ensrc, lsrc)
		NULSAFE = 0
		build_occp()
		if (match_all(L)) { emit("OK", t, L, "translated (sources without NUL bytes)"); continue }
		if (TN < NE && split_t(L)) {
			if (match_all(L)) { emit("OK", t, L, "translated (message without line break)"); continue }
			delete TS; delete TO
			TN = normalize(RAW, nt, TS, TO, TM, 0)
			match_all(L)
		}
		if (known_numbers(t, L)) {
			NUMOK = 1
			if (match_all(L)) { emit("KNOWN", t, L, "numbers depend on the translation (known.txt)"); continue }
		}
		if (known_accept(t, L, enexp, lexp)) { emit("KNOWN", t, L, "accepted as is (known.txt)"); continue }
		OLDTXT = ""
		for (k = 1; k <= TN; k++) OLDTXT = OLDTXT "\n" TO[k]
		ACCEPT = t " " L " accept " cksum_of(enexp) " " cksum_of(lexp)
		if (propose(L)) {
			emit("OUTDATED", t, L, why " [proposal]")
			if (DIFF) showdiff(t, L, RAW, nt, oldname)
			if (WRITE) {
				nl = ends_nl(lexp)
				write_prop(lexp, nl)
				emitd(t, L, "written: " oldname)
			}
		} else emit("OUTDATED", t, L, why " [no proposal: " WHY "]")
		emitd(t, L, "# known.txt line to accept this pair as is: " ACCEPT)
	}
}

# Match all lines of the English exp against the translated exp for
# language L; sets why on failure.
function match_all(L,    k) {
	if (TN != NE) { why = "line count differs (en " NE ", " L " " TN ")"; return 0 }
	for (k = 1; k <= NE; k++) {
		if (!dpline(k, ES[k], TS[k], L)) {
			why = "line " k ": en '" one_line(trim(EO[k])) "' vs " L " '" one_line(trim(TO[k])) "'"
			return 0
		}
	}
	return 1
}

# A translated message without the line break of the English message
# joins two lines; split such translated lines after the message.
# Returns the number of splits.
function split_t(L,    n, M, i, l, p, v, ns, NS, NO, NM, c, cut, k) {
	if (!(L in NLJ)) return 0
	tmap()
	n = split(NLJ[L], M, "\001")
	ns = 0
	k = 0
	for (l = 1; l <= TN; l++) {
		cut = 0
		for (i = 1; i <= n && !cut; i++) {
			v = M[i]
			p = index(TS[l], v)
			if (p && p + length(v) <= length(TS[l])) cut = p + length(v) - 1
		}
		if (!cut) { k++; NS[k] = TS[l]; NO[k] = TO[l]; continue }
		c = TM[l, cut]
		k++; NS[k] = substr(TS[l], 1, cut); NO[k] = substr(TO[l], 1, c)
		k++; NS[k] = substr(TS[l], cut + 1); NO[k] = substr(TO[l], c + 1)
		ns++
	}
	if (!ns) return 0
	delete TS; delete TO
	for (l = 1; l <= k; l++) { TS[l] = NS[l]; TO[l] = NO[l] }
	TN = k
	return ns
}

# Tokenize English source file f once per run (cached).
function en_tokens(f,    P) {
	P = (NULSAFE ? "z:" : "e:") f
	if (!(P in ECNT)) ECNT[P] = tokenize(f, P, quote_open("en"), quote_close("en"), symbols("en"))
	return ECNT[P]
}

# Align the tokens of an English source and its translation and register
# the pairs whose English side occurs in the exp. When the token
# sequences differ, only the string literals are paired (if their number
# is equal).
function align(L, ensrc, lsrc, depth,    ne, np, i, ks, vs, Q, P, E, nref, REFE, REFT) {
	ne = en_tokens(ensrc)
	if (ne < 0) return
	np = tokenize(lsrc, "tr", quote_open(L), quote_close(L), symbols(L))
	if (np < 0) return
	E = (NULSAFE ? "z:" : "e:") ensrc
	if (np == ne) {
		for (i = 1; i <= ne; i++) if (TT["tr", i] != TT[E, i]) { np = -2; break }
	}
	if (np != ne) {
		ks = 0; vs = 0
		for (i = 1; i <= ne; i++) if (TT[E, i] == "s") Q[++ks] = TV[E, i]
		for (i = 1; i <= np; i++) if (TT["tr", i] == "s") P[++vs] = TV["tr", i]
		if (ks == vs) for (i = 1; i <= ks; i++) {
			pt_pair("s", Q[i], P[i])
			if (is_ref(Q[i]) && is_ref(P[i])) {
				nref++; REFE[nref] = ROOT "/" substr(Q[i], 10); REFT[nref] = ROOT "/" substr(P[i], 10)
			}
		}
	} else {
		for (i = 1; i <= ne; i++) {
			pt_pair(TT[E, i], TV[E, i], TV["tr", i])
			if (TT[E, i] == "s" && is_ref(TV[E, i]) && is_ref(TV["tr", i])) {
				nref++; REFE[nref] = ROOT "/" substr(TV[E, i], 10); REFT[nref] = ROOT "/" substr(TV["tr", i], 10)
			}
		}
	}
	# a program run by the test (Program use: ['../../../examples/nl/x.xo'])
	if (!depth) {
		for (i = 1; i <= nref; i++) {
			if (REFE[i] != REFT[i]) align(L, REFE[i], REFT[i], 1)
		}
	}
}

# A path (relative to the test binary) of a program run by a test.
function is_ref(s) { return (s ~ /^\.\.\/\.\.\/\.\.\/.*\.(xo|ctr)$/) }

# (Re)build the per-language occurrences of the per-test pairs.
function build_occp(    key, lst, np, POS, pp, X) {
	delete OCP
	for (key in PTA) {
		if (!(key in PTR)) continue
		lst = ptpos(PTY[key], key)
		np = split(lst, POS, " ")
		for (pp = 1; pp <= np; pp++) {
			split(POS[pp], X, ",")
			add_occp(X[1] + 0, X[2] + 0, length(key), key)
		}
	}
}

# Entries of known.txt: "NNNN langs numbers" relaxes the comparison of
# numbers, "NNNN langs accept CKSUM-EN CKSUM-TR" accepts the pair as long
# as both files are unchanged (cksum of the English and translated exp).
function load_known(f,    line, F, n, i, NL, nl) {
	if (f == "") return
	while ((getline line < f) > 0) {
		sub(/#.*/, "", line)
		n = split(line, F, " ")
		if (n < 3) continue
		nl = split(F[2], NL, ",")
		for (i = 1; i <= nl; i++) {
			if (F[3] == "numbers") KNUM[F[1], NL[i]] = 1
			else if (F[3] == "accept" && n >= 5) KACC[F[1], NL[i]] = F[4] " " F[5]
		}
	}
	close(f)
}

function known_numbers(t, L) { return ((t, L) in KNUM || (t, "*") in KNUM) }

function cksum_of(f,    cmd, r, X) {
	cmd = "cksum < \"" f "\""
	r = ""
	cmd | getline r
	close(cmd)
	split(r, X, " ")
	return X[1]
}

function known_accept(t, L, enexp, lexp,    want) {
	if ((t, L) in KACC) want = KACC[t, L]
	else if ((t, "*") in KACC) want = KACC[t, "*"]
	else return 0
	return (want == cksum_of(enexp) " " cksum_of(lexp))
}

# Record a pair from the source alignment (type "w" word or "s" string).
function pt_pair(ty, e, v,    ks, vs) {
	if (ty == "s" && index(e, "~") && index(v, "~")) pt_parts(e, v)
	ks = strip(e)
	if (ks == "" || !index(ESJ, ks)) return
	vs = strip(v)
	if (!(ks in PTY) || ty == "s") PTY[ks] = ty
	addlist(PTA, ks, vs)
	if (ks != vs) {
		addlist(PTR, ks, vs)
		PTRAW[ks] = trim(v)
	}
}

# String templates with ~placeholders are printed filled in: pair their
# fixed parts too (when both have the same number of parts).
function pt_parts(e, v,    ne, nv, EP, VP, i) {
	ne = split(e, EP, /~[^ \t~.,;:!?'"]+/)
	nv = split(v, VP, /~[^ \t~.,;:!?'"]+/)
	if (ne != nv || ne < 2) return
	for (i = 1; i <= ne; i++) pt_pair("s", EP[i], VP[i])
}
