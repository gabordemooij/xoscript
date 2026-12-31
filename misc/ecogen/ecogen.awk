# EcoGen: generates an XOScript plugin from C header files.
#
# This awk program is called by ecogen.sh. It reads the output of the C
# preprocessor (cc -E) on standard input and writes the plugin files.
# It only uses POSIX awk features (it runs with the awk of OpenBSD,
# NetBSD, mawk, busybox awk and gawk --posix).
#
# Variables (set with -v by ecogen.sh):
#   targets   headers (absolute paths) separated by "|", functions are only
#             wrapped when they are declared in one of these files
#   outdir    output directory (must exist, with i18n/en inside)
#   name      plugin name (lowercase), objname: name of the global object
#   includes  include lines for the C file, separated by "|"
#   include_re / exclude_re   regular expressions on C function names
#   strip     prefix removed from C function names for the selectors
#   owned     functions returning char* that the caller frees ("f" or "f=freefn", comma separated)
#   static_ret functions returning char* owned by the library (comma separated)
#   ctors     extra constructor functions, closers: extra closing functions
#   dtors     destructor overrides "tag=func" (tag: struct tag)
#   negerr    functions with an int result where a negative value is an error
#   reserved  English selectors that must not be used (Object protocol), separated by "|"
#   config    translation config file (optional), langs: languages (en first)
#   repo      repository root (for the core dictionaries), may be empty
#   cmdline   the command line (for the report)

function trim(s) { sub(/^[ \t]+/, "", s); sub(/[ \t]+$/, "", s); return s }

function inlist(item, list,    a, n, i) {
	n = split(list, a, ",")
	for (i = 1; i <= n; i++) if (trim(a[i]) == item) return 1
	return 0
}

# value of "item=value" in a comma separated list, "" if absent, "-" if item has no value
function listval(item, list,    a, n, i, k) {
	n = split(list, a, ",")
	for (i = 1; i <= n; i++) {
		k = trim(a[i])
		if (k == item) return "-"
		if (index(k, "=") && substr(k, 1, index(k, "=") - 1) == item) return substr(k, index(k, "=") + 1)
	}
	return ""
}

function is_ident(t) { return t ~ /^[A-Za-z_][A-Za-z_0-9]*$/ }

# Removes "kw ( ... )" with balanced parentheses from a token string.
function remove_call(s, kw,    p, i, d, t, n, a, out, skipping) {
	if (index(s, " " kw " ") == 0) return s
	n = split(s, a, " ")
	out = ""
	i = 1
	while (i <= n) {
		if (a[i] == kw && i < n && a[i+1] == "(") {
			d = 0
			for (i = i + 1; i <= n; i++) {
				if (a[i] == "(") d++
				else if (a[i] == ")") { d--; if (d == 0) break }
			}
			i++
			continue
		}
		out = out " " a[i]
		i++
	}
	return out " "
}

# Turns a C declaration into space separated tokens without attributes.
function tokenize(s,    old) {
	gsub(/[\t\r\n]/, " ", s)
	gsub(/\*/, " * ", s); gsub(/\(/, " ( ", s); gsub(/\)/, " ) ", s)
	gsub(/,/, " , ", s); gsub(/\[/, " [ ", s); gsub(/\]/, " ] ", s)
	gsub(/\.\.\./, " ... ", s)
	gsub(/ +/, " ", s)
	s = " " s " "
	s = remove_call(s, "__attribute__"); s = remove_call(s, "__attribute")
	s = remove_call(s, "__asm__"); s = remove_call(s, "__asm"); s = remove_call(s, "asm")
	s = remove_call(s, "__declspec"); s = remove_call(s, "_Alignas")
	do {
		old = s
		gsub(/ (__extension__|__restrict|__restrict__|restrict|__inline__|__inline|_Noreturn|__volatile__|_Nonnull|_Nullable|_Null_unspecified|__nonnull|__wur|__THROW|__dead|__pure) /, " ", s)
		gsub(/ __const /, " const ", s)
		gsub(/ __signed__ /, " signed ", s)
	} while (s != old)
	gsub(/ +/, " ", s)
	return trim(s)
}

# Replaces typedef names by their definition.
function resolve(t,    a, n, i, out, prev, r) {
	n = split(t, a, " ")
	out = ""
	prev = ""
	for (i = 1; i <= n; i++) {
		if (prev != "struct" && prev != "union" && prev != "enum" && (a[i] in tdef)) {
			r = tdef[a[i]]
			if (r ~ /^@/) return r
			out = out " " r
		} else {
			out = out " " a[i]
		}
		prev = a[i]
	}
	return trim(out)
}

# Classifies a C type. Sets K_kind, K_canon (C type for integers), K_const
# (pointee is const), K_tag (struct tag of a handle), K_desc (text for the report).
# Kinds: int real bool void cstr ucptr vptr handle ptr pptr byvalue unknown @callback @array @valist
function classify(t,    r, a, n, i, stars, pconst, w, nun, nsig, nlong, nshort, nchar, nint, nfloat, ndouble, nbool, nvoid, other, tag, kw) {
	K_kind = ""; K_canon = ""; K_const = 0; K_tag = ""; K_desc = t
	r = resolve(t)
	if (r ~ /^@/) { K_kind = r; return K_kind }
	n = split(r, a, " ")
	stars = 0; pconst = 0
	nun = nsig = nlong = nshort = nchar = nint = nfloat = ndouble = nbool = nvoid = 0
	other = ""; tag = ""; kw = ""
	for (i = 1; i <= n; i++) {
		w = a[i]
		if (w == "*") { stars++; continue }
		if (w == "const") { if (stars == 0) pconst = 1; continue }
		if (w == "volatile") continue
		if (stars > 0) continue
		if (w == "struct" || w == "union" || w == "enum") { kw = w; if (i < n) { tag = a[i+1]; i++ } continue }
		if (w == "unsigned") nun++
		else if (w == "signed") nsig++
		else if (w == "long") nlong++
		else if (w == "short") nshort++
		else if (w == "char") nchar++
		else if (w == "int") nint++
		else if (w == "float") nfloat++
		else if (w == "double") ndouble++
		else if (w == "_Bool") nbool++
		else if (w == "void") nvoid++
		else other = w
	}
	K_const = pconst
	if (other != "") { K_kind = "unknown"; K_desc = other; return K_kind }
	if (stars >= 2) { K_kind = "pptr"; return K_kind }
	if (stars == 1) {
		if (kw == "struct") { K_kind = "handle"; K_tag = tag; return K_kind }
		if (kw == "union") { K_kind = "ptr"; return K_kind }
		if (nchar == 1 && nun == 0 && nsig == 0) { K_kind = "cstr"; return K_kind }
		if (nchar == 1) { K_kind = "ucptr"; return K_kind }
		if (nvoid == 1) { K_kind = "vptr"; return K_kind }
		K_kind = "ptr"; return K_kind
	}
	if (kw == "struct" || kw == "union") { K_kind = "byvalue"; return K_kind }
	if (kw == "enum") { K_kind = "int"; K_canon = "int"; return K_kind }
	if (nvoid) { K_kind = "void"; return K_kind }
	if (nbool) { K_kind = "bool"; return K_kind }
	if (nfloat || ndouble) { K_kind = "real"; return K_kind }
	if (nchar) {
		K_kind = "int"
		if (nun) K_canon = "unsigned char"; else if (nsig) K_canon = "signed char"; else K_canon = "char"
		return K_kind
	}
	K_kind = "int"
	if (nshort) K_canon = "short"
	else if (nlong >= 2) K_canon = "long long"
	else if (nlong == 1) K_canon = "long"
	else K_canon = "int"
	if (nun) K_canon = "unsigned " K_canon
	return K_kind
}

function limit_min(c) {
	if (c == "char") return "CHAR_MIN"
	if (c == "signed char") return "SCHAR_MIN"
	if (c == "short") return "SHRT_MIN"
	if (c == "int") return "INT_MIN"
	if (c == "long") return "LONG_MIN"
	if (c == "long long") return "LLONG_MIN"
	return "0"
}
function limit_max(c) {
	if (c == "char") return "CHAR_MAX"
	if (c == "signed char") return "SCHAR_MAX"
	if (c == "unsigned char") return "UCHAR_MAX"
	if (c == "short") return "SHRT_MAX"
	if (c == "unsigned short") return "USHRT_MAX"
	if (c == "int") return "INT_MAX"
	if (c == "unsigned int") return "UINT_MAX"
	if (c == "long") return "LONG_MAX"
	if (c == "unsigned long") return "ULONG_MAX"
	if (c == "long long") return "LLONG_MAX"
	return "ULLONG_MAX"
}

function do_typedef(s,    body, base, decls, a, n, i, d, nm, stars, b, m, j, parts, np) {
	s = trim(substr(s, 8))
	if (index(s, "{BODY}")) {
		base = trim(substr(s, 1, index(s, "{BODY}") - 1))
		decls = trim(substr(s, index(s, "{BODY}") + 6))
		if (base ~ /^enum/) base = "int"
		else if (base == "struct" || base == "union") {
			split(decls, a, " ")
			base = base " __ecogen_anon_" a[1]
		}
		np = split(decls, parts, " , ")
		for (i = 1; i <= np; i++) {
			d = trim(parts[i])
			if (index(d, "(")) { m = split(d, b, " "); for (j = 1; j <= m; j++) if (is_ident(b[j])) nm = b[j]; tdef[nm] = "@callback"; continue }
			if (index(d, "[")) { m = split(d, b, " "); tdef[b[1] == "*" ? b[2] : b[1]] = "@array"; continue }
			m = split(d, b, " ")
			nm = b[m]; stars = ""
			for (j = 1; j < m; j++) if (b[j] == "*") stars = stars " *"
			if (is_ident(nm)) {
				tdef[nm] = resolve(base stars)
				if (base ~ /^struct [A-Za-z_][A-Za-z_0-9]*$/ && !((substr(base, 8)) in tagname)) tagname[substr(base, 8)] = nm
			}
		}
		return
	}
	if (index(s, "(")) {
		if (match(s, /\( \* [A-Za-z_][A-Za-z_0-9]* \)/)) {
			nm = substr(s, RSTART + 4, RLENGTH - 6)
		} else {
			m = split(substr(s, 1, index(s, "(") - 1), b, " ")
			nm = b[m]
		}
		if (is_ident(nm)) tdef[nm] = "@callback"
		return
	}
	np = split(s, parts, " , ")
	# base type: the first declarator without its name and stars
	m = split(parts[1], b, " ")
	base = ""
	for (j = 1; j < m; j++) if (b[j] != "*") base = base " " b[j]
	if (index(parts[1], "[")) {
		# typedef T name[N]
		for (j = 1; j <= m; j++) if (b[j] == "[") break
		nm = b[j-1]
		if (is_ident(nm)) tdef[nm] = "@array"
		return
	}
	for (i = 1; i <= np; i++) {
		m = split(trim(parts[i]), b, " ")
		nm = b[m]; stars = ""
		if (i == 1) { for (j = 1; j < m; j++) if (b[j] == "*") stars = stars " *" }
		else { for (j = 1; j < m; j++) if (b[j] == "*") stars = stars " *" }
		if (index(parts[i], "[")) { tdef[b[1] == "*" ? b[2] : b[1]] = "@array"; continue }
		if (!is_ident(nm)) continue
		if (nm == "__builtin_va_list" || base ~ /__builtin_va_list/) { tdef[nm] = "@valist"; continue }
		tdef[nm] = resolve(trim(base) stars)
		if (tdef[nm] ~ /^struct [A-Za-z_][A-Za-z_0-9]*( \*)?$/) {
			split(tdef[nm], b, " ")
			if (!(b[2] in tagname)) tagname[b[2]] = nm
		}
	}
}

function is_target(f,    i) {
	for (i = 1; i <= ntargets; i++) if (f == target[i]) return 1
	return 0
}

function add_skip(cname, reason) {
	if (cname in seen) return
	seen[cname] = 1
	nskip++
	skip_name[nskip] = cname
	skip_reason[nskip] = reason
}

# Records a function declaration (analysis happens at the end).
function do_function(s,    a, n, i, p, q, d, ret, nm, params, cur, k) {
	n = split(s, a, " ")
	p = 0
	for (i = 1; i <= n; i++) if (a[i] == "(") { p = i; break }
	if (p == 0) return
	nm = a[p-1]
	if (p < 2 || !is_ident(nm) || a[p+1] == "*" || (nm in tdef) || nm ~ /^(int|char|long|short|unsigned|signed|double|float|void|_Bool)$/) {
		# like: int (*fp)(int); a function pointer variable
		nm = ""
		for (i = p + 1; i <= n && nm == ""; i++) if (is_ident(a[i]) && !(a[i] in tdef) && a[i] !~ /^(const|volatile|int|char|long|short|unsigned|signed|double|float|void|_Bool|struct|union|enum)$/) nm = a[i]
		if (nm == "") return
		add_skip(nm, "complex declarator (function pointer variable or returned function pointer)")
		return
	}
	d = 0; q = 0
	for (i = p; i <= n; i++) {
		if (a[i] == "(") d++
		else if (a[i] == ")") { d--; if (d == 0) { q = i; break } }
	}
	if (q == 0 || q != n) { add_skip(nm, "complex declarator"); return }
	ret = ""
	for (i = 1; i < p - 1; i++) {
		if (a[i] == "extern") continue
		if (a[i] == "static") { add_skip(nm, "static function"); return }
		if (a[i] == "inline") { add_skip(nm, "inline function"); return }
		ret = ret " " a[i]
	}
	ret = trim(ret)
	if (ret == "") ret = "int"
	if (nm in fidx) return
	nf++
	fidx[nm] = nf
	f_name[nf] = nm
	f_ret[nf] = ret
	# split the parameters on top level commas
	k = 0; cur = ""; d = 0
	for (i = p + 1; i < q; i++) {
		if (a[i] == "(") d++
		if (a[i] == ")") d--
		if (a[i] == "," && d == 0) { k++; f_p[nf, k] = trim(cur); cur = ""; continue }
		cur = cur " " a[i]
	}
	if (trim(cur) != "") { k++; f_p[nf, k] = trim(cur) }
	if (k == 1 && f_p[nf, 1] == "void") k = 0
	f_np[nf] = k
	f_noproto[nf] = (q == p + 1)
}

# Splits parameter i of function f in a type and a name (P_type, P_name).
function split_param(f, i,    t, a, n, last, j) {
	t = f_p[f, i]
	n = split(t, a, " ")
	last = a[n]
	P_type = t; P_name = ""
	if (index(t, "[")) {
		for (j = 1; j <= n; j++) if (a[j] == "[") break
		if (j > 1 && is_ident(a[j-1])) P_name = a[j-1]
		return
	}
	if (n >= 2 && is_ident(last) && !(last in tdef) && last !~ /^(int|char|long|short|unsigned|signed|double|float|void|const|volatile|_Bool)$/ && a[n-1] != "struct" && a[n-1] != "union" && a[n-1] != "enum") {
		P_name = last
		P_type = ""
		for (j = 1; j < n; j++) P_type = P_type " " a[j]
		P_type = trim(P_type)
	}
}

# Selector word from a C name: camelCase and underscores become dashes.
function words(s,    out, i, c, pc, nc, n) {
	out = ""
	n = length(s)
	for (i = 1; i <= n; i++) {
		c = substr(s, i, 1)
		pc = (i > 1) ? substr(s, i - 1, 1) : ""
		nc = (i < n) ? substr(s, i + 1, 1) : ""
		if (c == "_") { out = out "-"; continue }
		if (c ~ /[A-Z]/ && i > 1) {
			if (pc ~ /[a-z0-9]/ || (pc ~ /[A-Z]/ && nc ~ /[a-z]/)) out = out "-"
		}
		out = out tolower(c)
	}
	gsub(/-+/, "-", out)
	sub(/^-/, "", out); sub(/-$/, "", out)
	if (out == "") out = "x"
	if (out ~ /^[0-9]/) out = "c-" out
	return out
}

# Constructor: a word of the name is open/new/create/... or ends with "open".
function is_ctor_name(nm,    a, n, i) {
	n = split(words(nm), a, "-")
	for (i = 1; i <= n; i++) {
		if (a[i] ~ /^(open|new|create|alloc|init|dup|copy|connect|make)$/) return 1
		if (a[i] ~ /open$/) return 1
	}
	return 0
}

# Destructor: a word of the name is close/free/destroy/... or ends with "close"/"free".
function is_dtor_name(nm,    a, n, i) {
	n = split(words(nm), a, "-")
	for (i = 1; i <= n; i++) {
		if (a[i] ~ /^(close|free|destroy|delete|release|dispose|unref|end)$/) return 1
		if (a[i] ~ /(close|free)$/) return 1
	}
	return 0
}

# Removes the longest matching prefix of the comma separated list strip.
function strip_prefix(nm,    a, n, i, best) {
	best = ""
	n = split(strip, a, ",")
	for (i = 1; i <= n; i++) {
		a[i] = trim(a[i])
		if (a[i] != "" && index(nm, a[i]) == 1 && length(nm) > length(a[i]) && length(a[i]) > length(best)) best = a[i]
	}
	return substr(nm, length(best) + 1)
}

function macro_name(s) { s = toupper(s); gsub(/[^A-Z0-9]/, "_", s); return s }

function c_string(s) { gsub(/\\/, "\\\\", s); gsub(/"/, "\\\"", s); return "\"" s "\"" }

function is_lenname(nm) { return tolower(nm) ~ /^(n|len|length|size|sz|count|nbytes|bytes|.*len|.*_size|.*length)$/ }

BEGIN {
	ntargets = split(targets, target, "|")
	nreserved = split(reserved, rsv, "|")
	for (i = 1; i <= nreserved; i++) resv["en", rsv[i]] = 1
	setup_languages()
	cur = ""; st = ""; stfile = ""; depth = 0; inq = ""; head = ""
	nf = 0; nskip = 0
}

/^#/ {
	if ($0 ~ /^# *(line )?[0-9]+ "/) {
		cur = $0
		sub(/^[^"]*"/, "", cur)
		sub(/".*$/, "", cur)
	}
	next
}

{
	line = $0 " "
	n = length(line)
	for (ci = 1; ci <= n; ci++) {
		c = substr(line, ci, 1)
		if (inq != "") {
			if (c == "\\") { ci++; continue }
			if (c == inq) inq = ""
			if (depth == 0) st = st "Q"
			continue
		}
		if (c == "\"" || c == "'") { inq = c; continue }
		if (depth > 0) {
			if (c == "{") depth++
			else if (c == "}") {
				depth--
				if (depth == 0) {
					if (head ~ /\)[ \t]*$/ || tokenize(head) ~ /\)$/) {
						if (is_target(stfile)) {
							tk = tokenize(head)
							split(tk, ta, " ")
							for (ti = 1; ta[ti] != "(" && ta[ti] != ""; ti++) fnm = ta[ti]
							add_skip(fnm, "inline function (defined in the header)")
						}
						st = ""; stfile = ""
					} else {
						st = head " {BODY} "
					}
				}
			}
			continue
		}
		if (c == "{") { head = st; depth = 1; continue }
		if (c == ";") {
			s = tokenize(st)
			if (s != "") {
				if (s ~ /^typedef /) do_typedef(s)
				else if (index(s, "{BODY}")) {
					if (match(s, /^enum [A-Za-z_][A-Za-z_0-9]* \{BODY\}/)) { }
				}
				else if (is_target(stfile)) do_function(s)
			}
			st = ""; stfile = ""
			continue
		}
		if (st == "") {
			if (c ~ /[ \t]/) continue
			stfile = cur
		}
		st = st c
	}
}

END {
	if (failed) exit 2
	# function-like macros in the headers
	for (t = 1; t <= ntargets; t++) {
		while ((getline ml < target[t]) > 0) {
			if (ml ~ /^[ \t]*#[ \t]*define[ \t]+[A-Za-z_][A-Za-z_0-9]*\(/) {
				sub(/^[ \t]*#[ \t]*define[ \t]+/, "", ml)
				sub(/\(.*$/, "", ml)
				if (!(ml in macros)) { nmacro++; macro_list[nmacro] = ml }
				macros[ml] = 1
			}
		}
		close(target[t])
	}

	# pass 1: classify return types and parameters
	for (f = 1; f <= nf; f++) {
		classify(f_ret[f])
		r_kind[f] = K_kind; r_canon[f] = K_canon; r_const[f] = K_const; r_tag[f] = K_tag; r_desc[f] = K_desc
		for (i = 1; i <= f_np[f]; i++) {
			t = f_p[f, i]
			split_param(f, i)
			pt[f, i] = P_type; pn[f, i] = P_name
			if (P_name == "") pn[f, i] = "arg" i
			if (t == "...") { pk[f, i] = "varargs"; continue }
			if (index(t, "(")) { pk[f, i] = "@callback"; continue }
			if (index(t, "[")) { pk[f, i] = "@array"; continue }
			classify(P_type)
			pk[f, i] = K_kind; pc[f, i] = K_canon; pconst[f, i] = K_const; ptag[f, i] = K_tag; pdesc[f, i] = K_desc
		}
	}

	# pass 2: handle types (a struct pointer with a constructor and a destructor)
	for (f = 1; f <= nf; f++) {
		nm = f_name[f]
		if (r_kind[f] == "handle" && (is_ctor_name(nm) || inlist(nm, ctors))) has_ctor[r_tag[f]] = 1
		if (f_np[f] >= 1 && pk[f, 1] == "handle" && inlist(nm, closers)) { is_closer[f] = 1; continue }
		if (f_np[f] >= 1 && pk[f, 1] == "handle" && is_dtor_name(nm)) {
			if (f_np[f] == 1 && (r_kind[f] == "void" || r_kind[f] == "int")) {
				tg = ptag[f, 1]
				is_closer[f] = 1
				if (!(tg in dtor) || length(nm) < length(f_name[dtor[tg]])) dtor[tg] = f
			} else {
				looks_closing[f] = 1
			}
		}
	}
	n = split(dtors, a, ",")
	for (i = 1; i <= n; i++) {
		k = trim(a[i]); if (k == "") continue
		tg = substr(k, 1, index(k, "=") - 1); fn = substr(k, index(k, "=") + 1)
		if (fn in fidx) { dtor[tg] = fidx[fn]; is_closer[fidx[fn]] = 1 }
	}
	# stable order: by first function using the handle
	nh = 0
	for (f = 1; f <= nf; f++) {
		tg = ""
		if (r_kind[f] == "handle") tg = r_tag[f]
		else if (f_np[f] >= 1 && pk[f, 1] == "handle") tg = ptag[f, 1]
		if (tg != "" && (tg in has_ctor) && (tg in dtor) && !(tg in horder)) { nh++; horder[tg] = nh; h_tag[nh] = tg }
	}

	# pass 3: decide per function
	nw = 0
	for (f = 1; f <= nf; f++) {
		nm = f_name[f]
		reason = ""
		if (include_re != "" && nm !~ include_re) reason = "not selected by -i"
		if (reason == "" && exclude_re != "" && nm ~ exclude_re) reason = "excluded by -x"
		if (reason == "" && f_noproto[f]) reason = "no prototype: empty parameter list () instead of (void)"
		role = ""
		if (reason == "") {
			kind = r_kind[f]
			if (kind == "void" || kind == "int" || kind == "real" || kind == "bool") role = kind
			else if (kind == "cstr" && r_const[f]) role = "str"
			else if (kind == "cstr" && listval(nm, owned) != "") role = "owned"
			else if (kind == "cstr" && inlist(nm, static_ret)) role = "str"
			else if (kind == "cstr") reason = "returns char* with unknown ownership (use -f " nm " if the caller frees it, -s " nm " if the library owns it)"
			else if (kind == "handle" && (r_tag[f] in horder) && (is_ctor_name(nm) || inlist(nm, ctors))) role = "ctor"
			else if (kind == "handle" && (r_tag[f] in horder)) reason = "returns a handle with unknown ownership (borrowed pointer?), use -k " nm " if it is a new handle the caller must destroy"
			else if (kind == "handle") reason = "returns struct " r_tag[f] " * without a constructor/destructor pair"
			else if (kind == "@callback") reason = "returns a function pointer"
			else if (kind == "unknown") reason = "unknown return type " K_desc
			else if (kind == "byvalue") reason = "returns a struct or union by value"
			else reason = "returns a raw pointer (" f_ret[f] ")"
		}
		if (reason == "" && inlist(nm, negerr) && role != "int") reason = "-e needs an integer result"
		if (reason == "" && looks_closing[f]) reason = "looks like a closing function but has extra parameters or another result (use -c " nm " to wrap it as a closing method)"
		f_role[f] = role
		f_method[f] = ""
		nargs = 0
		for (i = 1; reason == "" && i <= f_np[f]; i++) {
			k = pk[f, i]
			prole[f, i] = ""
			if (k == "int" || k == "real" || k == "bool") { prole[f, i] = (k == "int") ? "num" : (k == "real" ? "real" : "bool") }
			else if (k == "cstr" || k == "ucptr" || k == "vptr") {
				if (!pconst[f, i]) { reason = "parameter " pn[f, i] ": non-const pointer (output buffer?)"; break }
				if (i < f_np[f] && pk[f, i+1] == "int" && is_lenname(pn[f, i+1])) {
					prole[f, i] = "bytes"; prole[f, i+1] = "len"; blen[f, i] = i + 1; i++
					nargs++; argof[f, i-1] = nargs
					continue
				}
				if (k == "cstr") prole[f, i] = "str"
				else { reason = "parameter " pn[f, i] ": byte pointer without a length parameter"; break }
			}
			else if (k == "handle") {
				if (!(ptag[f, i] in horder)) { reason = "parameter " pn[f, i] ": struct " ptag[f, i] " * without a constructor/destructor pair"; break }
				if (i != 1) { reason = "parameter " pn[f, i] ": handle in a non-first position"; break }
				prole[f, i] = "self"; f_method[f] = ptag[f, i]
				continue
			}
			else if (k == "varargs") { reason = "varargs (...)"; break }
			else if (k == "@callback") { reason = "parameter " pn[f, i] ": callback (function pointer)"; break }
			else if (k == "@array" ) { reason = "parameter " pn[f, i] ": array"; break }
			else if (k == "@valist" ) { reason = "parameter " pn[f, i] ": va_list"; break }
			else if (k == "pptr") { reason = "parameter " pn[f, i] ": pointer to pointer"; break }
			else if (k == "ptr") { reason = "parameter " pn[f, i] ": pointer (output parameter?)"; break }
			else if (k == "byvalue") { reason = "parameter " pn[f, i] ": struct or union by value"; break }
			else if (k == "unknown") { reason = "parameter " pn[f, i] ": unknown type " pdesc[f, i]; break }
			else { reason = "parameter " pn[f, i] ": unsupported type " pt[f, i]; break }
			nargs++
			argof[f, i] = nargs
		}
		if (reason == "" && f_role[f] == "ctor" && f_method[f] != "") reason = "constructor that takes a handle"
		if (reason == "" && is_closer[f] && f_method[f] == "") reason = "closer without handle"
		if (reason != "") { add_skip(nm, reason); continue }
		f_nargs[f] = nargs
		# selector
		base = strip_prefix(nm)
		sel = words(base)
		if (nargs > 0) {
			sel = sel ":"
			first = 1
			for (i = 1; i <= f_np[f]; i++) {
				if (prole[f, i] == "self" || prole[f, i] == "len") continue
				if (first) { first = 0; continue }
				sel = sel words(pn[f, i]) ":"
			}
		}
		if (("en", sel) in resv) sel = "c-" sel
		owner = (f_method[f] == "") ? "@module" : f_method[f]
		if ((owner, sel) in selused) { add_skip(nm, "selector " sel " is already used by " f_name[selused[owner, sel]]); continue }
		selused[owner, sel] = f
		f_sel[f] = sel
		f_wrapped[f] = 1
		seen[nm] = 1
		nw++
	}
	for (i = 1; i <= nmacro; i++) if (!(macro_list[i] in seen)) add_skip(macro_list[i], "function-like macro")

	translate()
	if (failed) exit 2
	emit_all()
}

function cfg_fail(msg) {
	printf "ecogen: %s\n", msg > "/dev/stderr"
	failed = 1
	exit 2
}

function cfg_warn(msg) {
	printf "ecogen: warning: %s\n", msg > "/dev/stderr"
	nwarn++
	warn_list[nwarn] = msg
}

# Reads the translation config and the reserved words of every language.
# Config lines: <iso> <key> <value>; keys: object, type:<struct tag>,
# msg:<message id>, or a C function name (value: its selector).
function setup_languages(    i, l, line, n, a, key, val, lineno, ok) {
	nlang = split(langs, lang, " ")
	if (nlang == 0) { nlang = 1; lang[1] = "en" }
	nck = 0
	if (config != "") {
		lineno = 0
		while ((getline line < config) > 0) {
			lineno++
			sub(/\r$/, "", line)
			if (line ~ /^[ \t]*(#|$)/) continue
			n = split(line, a, " ")
			if (n < 3) cfg_fail(config ":" lineno ": expected: <iso> <key> <value>")
			l = a[1]; key = a[2]
			val = line
			sub(/^[ \t]*[^ \t]+[ \t]+[^ \t]+[ \t]+/, "", val)
			val = trim(val)
			if (val ~ /^".*"$/ && length(val) >= 2) val = substr(val, 2, length(val) - 2)
			if ((l, key) in cfg) cfg_fail(config ":" lineno ": " key " is set twice for " l)
			cfg[l, key] = val
			nck++; ck_lang[nck] = l; ck_key[nck] = key; ck_line[nck] = lineno
		}
		close(config)
	}
	msg_id_list = "none number integer range string bool nul toolong instance closed null failed"
	msg_en["none"] = "None is not allowed for argument: "
	msg_en["number"] = "Expected a number for argument: "
	msg_en["integer"] = "Expected a whole number for argument: "
	msg_en["range"] = "Number out of range for argument: "
	msg_en["string"] = "Expected a string for argument: "
	msg_en["bool"] = "Expected a boolean for argument: "
	msg_en["nul"] = "String contains a NUL byte, argument: "
	msg_en["toolong"] = "String too long for argument: "
	msg_en["instance"] = "Receiver is not an open instance of: "
	msg_en["closed"] = "Already closed: "
	msg_en["null"] = "No result from: "
	msg_en["failed"] = "Failed: "
	for (i = 1; i <= nlang; i++) {
		l = lang[i]
		if ((l, "object") in cfg) L_obj[l] = cfg[l, "object"]
		else if (l == "en") L_obj[l] = objname
		else L_obj[l] = L_obj["en"]
		if (L_obj[l] !~ /^[^ \t0-9-]/ || L_obj[l] ~ /[ \t\/\\"'`:.;,$*?\[\](){}<>|&#!=+^%@~]/)
			cfg_fail("object name for " l " is not usable as a name: " L_obj[l])
		L_name[l] = tolower(L_obj[l])
		load_reserved(l)
	}
	objname = L_obj["en"]
}

# Selectors of the Object protocol in the core dictionary of a language.
function load_reserved(l,    f, line, m, v, d, k) {
	if (repo == "") return
	f = repo "/src/i18n/" l "/dictionary.h"
	if ((getline line < f) <= 0) {
		if (l != "en") cfg_warn("no core dictionary for " l " (src/i18n/" l "/dictionary.h): its words are not checked against the Object protocol")
		return
	}
	do {
		if (line ~ /^#define CTR_DICT_[A-Z0-9_]+[ \t]+"/) {
			split(line, d, " ")
			v = line; sub(/^[^"]*"/, "", v); sub(/".*$/, "", v)
			dictval[l, d[2]] = v
		}
	} while ((getline line < f) > 0)
	close(f)
	if (!objmacros_loaded) {
		objmacros_loaded = 1
		f = repo "/src/world.c"
		while ((getline line < f) > 0) {
			if (line ~ /ctr_internal_create_func\( *CtrStdObject, *CTR_STRINGOBJ\( *CTR_DICT_/) {
				m = line; sub(/.*CTR_STRINGOBJ\( */, "", m); sub(/[ )].*$/, "", m)
				nobjm++; objm[nobjm] = m
			}
		}
		close(f)
	}
	for (k = 1; k <= nobjm; k++) if ((l, objm[k]) in dictval) resv[l, dictval[l, objm[k]]] = 1
}

function count_colons(s,    t) { t = s; return gsub(/:/, ":", t) }

# Selector, type and message words for every language (from the config,
# English for the words that are not translated), with checks.
function translate(    i, l, f, v, owner, h, tg, k, key, ok, n, a, j, ids, nid) {
	nid = split(msg_id_list, ids, " ")
	for (k = 1; k <= nck; k++) {
		l = ck_lang[k]; key = ck_key[k]
		ok = 0
		if (key == "object") ok = 1
		else if (key ~ /^type:/) { tg = substr(key, 6); for (h = 1; h <= nh; h++) if (h_tag[h] == tg) ok = 1 }
		else if (key ~ /^msg:/) { for (j = 1; j <= nid; j++) if (substr(key, 5) == ids[j]) ok = 1 }
		else if ((key in fidx) && f_wrapped[fidx[key]]) ok = 1
		if (!ok) cfg_warn("config line " ck_line[k] ": " key " (" l ") is not a wrapped function, handle type (type:<tag>) or message (msg:<id>); ignored")
	}
	for (i = 1; i <= nlang; i++) {
		l = lang[i]
		for (f = 1; f <= nf; f++) {
			if (!f_wrapped[f]) continue
			v = ((l, f_name[f]) in cfg) ? cfg[l, f_name[f]] : f_sel[f]
			if (v ~ /[ \t"\\]/) cfg_fail("selector " v " (" l ", " f_name[f] ") contains a space, quote or backslash")
			if (count_colons(v) != f_nargs[f]) cfg_fail("selector " v " (" l ", " f_name[f] ") needs " f_nargs[f] " colon(s), like " f_sel[f])
			if (f_nargs[f] > 0) {
				if (v !~ /:$/) cfg_fail("selector " v " (" l ", " f_name[f] ") must end with a colon")
				n = split(v, a, ":")
				for (j = 1; j < n; j++) if (a[j] == "") cfg_fail("selector " v " (" l ", " f_name[f] ") has an empty keyword")
			}
			if (v == "") cfg_fail("empty selector (" l ", " f_name[f] ")")
			if ((l, v) in resv) cfg_fail("selector " v " (" l ", " f_name[f] ") is a word of the Object protocol in " l ": translate it (config key " f_name[f] ")")
			owner = (f_method[f] == "") ? "@module" : f_method[f]
			if ((l, owner, v) in tr_used) cfg_fail("selector " v " (" l ") is used by both " f_name[tr_used[l, owner, v]] " and " f_name[f])
			tr_used[l, owner, v] = f
			L_sel[l, f] = v
		}
		for (h = 1; h <= nh; h++) {
			tg = h_tag[h]
			v = ((l, "type:" tg) in cfg) ? cfg[l, "type:" tg] : words(strip_prefix((tg in tagname) ? tagname[tg] : tg))
			L_type[l, tg] = L_obj[l] "-" v
		}
		for (j = 1; j <= nid; j++) L_msg[l, ids[j]] = ((l, "msg:" ids[j]) in cfg) ? cfg[l, "msg:" ids[j]] : msg_en[ids[j]]
		# English first: the other languages fall back to the final English words
		if (l == "en") {
			for (f = 1; f <= nf; f++) if (f_wrapped[f]) f_sel[f] = L_sel["en", f]
			for (j = 1; j <= nid; j++) msg_en[ids[j]] = L_msg["en", ids[j]]
		}
	}
}

function cfun(f) { return "eg_" name "_" f_name[f] }
function dictname(f,    o) { o = (f_method[f] == "") ? "" : macro_name(f_method[f]) "_"; return "CTR_DICT_" macro_name(name) "_" o macro_name(f_name[f]) }
function hname(tg) { return "eg_" name "_" macro_name(tg) }
function htitle(tg) { return L_type["en", tg] }
function tmacro(tg) { return "CTR_DICT_" macro_name(name) "_TYPE_" macro_name(tg) }

function emit_all(    f, h, i, j, d, o, M, hdr, rep, mk, tg) {
	o = outdir "/ecogen_" name ".c"
	d = outdir "/i18n/en/" name "_dict.h"
	rep = outdir "/REPORT.md"
	M = macro_name(name)

	for (i = 1; i <= nlang; i++) emit_dict(lang[i], M)

	# C source
	printf "/*\n * XOScript plugin %s, generated by EcoGen.\n", name > o
	printf " * Do not edit by hand: change the options and generate it again.\n" > o
	printf " * Command: %s\n */\n", cmdline > o
	printf "#include <stdio.h>\n#include <stdlib.h>\n#include <string.h>\n#include <limits.h>\n#include <math.h>\n#include <stdint.h>\n" > o
	n = split(includes, a, "|")
	for (i = 1; i <= n; i++) if (a[i] != "") printf "%s\n", a[i] > o
	printf "#include \"../../xo.h\"\n#include \"%s_dict.h\"\n\n", name > o
	emit_helpers(o, M)
	for (h = 1; h <= nh; h++) {
		tg = h_tag[h]
		f = dtor[tg]
		printf "\n/* handle: struct %s *, destroyed by %s */\n", tg, f_name[f] > o
		printf "static ctr_object* %s_proto = NULL;\n", hname(tg) > o
		printf "#define %s_TYPE %d\n", hname(tg), 100000 + h > o
		printf "static void %s_destructor(ctr_resource* rs) {\n", hname(tg) > o
		printf "\tif (rs->ptr) {\n\t\tvoid* p = rs->ptr;\n\t\trs->ptr = NULL;\n\t\t(void) %s((%s) p);\n\t}\n}\n", f_name[f], pt[f, 1] > o
	}
	for (f = 1; f <= nf; f++) if (f_wrapped[f]) emit_wrapper(o, f, M)

	printf "\nvoid begin(void) {\n\tctr_object* module;\n" > o
	printf "\tmodule = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);\n\tmodule->link = CtrStdObject;\n" > o
	for (h = 1; h <= nh; h++) {
		printf "\t/* prototype of the instances: a private property of the module object,\n" > o
		printf "\t * so the GC marks it and its methods even when no instance exists\n" > o
		printf "\t * (sticky would keep the object, but not its methods); the constructors\n" > o
		printf "\t * that use it are methods of the module, so it lives as long as they can run */\n" > o
		printf "\t%s_proto = ctr_internal_create_object(CTR_OBJECT_TYPE_OTOBJECT);\n", hname(h_tag[h]) > o
		printf "\t%s_proto->link = CtrStdObject;\n", hname(h_tag[h]) > o
		printf "\tctr_internal_object_add_property(module, CTR_STRINGOBJ( %s ), %s_proto, CTR_CATEGORY_PRIVATE_PROPERTY);\n", c_string("_" words(h_tag[h])), hname(h_tag[h]) > o
	}
	for (f = 1; f <= nf; f++) if (f_wrapped[f]) {
		printf "\tctr_internal_create_func(%s, CTR_STRINGOBJ( %s ), &%s);\n", (f_method[f] == "" ? "module" : hname(f_method[f]) "_proto"), dictname(f), cfun(f) > o
	}
	printf "\tctr_internal_object_add_property(CtrStdWorld, CTR_STRINGOBJ( CTR_DICT_%s_OBJECT ), module, CTR_CATEGORY_PUBLIC_PROPERTY);\n}\n", M > o
	close(o)

	emit_report(rep)
	emit_summary(outdir "/.ecogen/summary.txt")
	emit_makefiles()

	printf "EcoGen: %d functions wrapped, %d skipped, %d handle type(s). See %s\n", nw, nskip, nh, rep
}

function emit_dict(l, M,    d, f, h, j, ids, nid) {
	d = outdir "/i18n/" l "/" name "_dict.h"
	printf "/* Dictionary (%s) for the %s plugin, generated by EcoGen from the\n", l, name > d
	printf " * translation config: change the config and generate again. */\n\n" > d
	printf "/* global object; the plugin is loaded from mods/%s/libctr%s.so: build with ISO=%s */\n", L_name[l], L_name[l], l > d
	printf "#define CTR_DICT_%s_OBJECT %s\n", M, c_string(L_obj[l]) > d
	for (h = 1; h <= nh; h++) printf "#define %s %s // struct %s\n", tmacro(h_tag[h]), c_string(L_type[l, h_tag[h]]), h_tag[h] > d
	for (f = 1; f <= nf; f++) if (f_wrapped[f]) printf "#define %s %s // %s\n", dictname(f), c_string(L_sel[l, f]), f_name[f] > d
	printf "\n/* error messages */\n" > d
	nid = split(msg_id_list, ids, " ")
	for (j = 1; j <= nid; j++) printf "#define CTR_MSG_%s_%s %s\n", M, toupper(ids[j]), c_string(L_msg[l, ids[j]]) > d
	close(d)
}

function emit_helpers(o, M) {
	printf "#define EG_UNUSED __attribute__((unused))\n" > o
	printf "/* the walker always sends every argument, these only guard against a short list */\n" > o
	printf "#define EG_ARG(a) ((a) ? (a)->object : NULL)\n#define EG_NEXT(a) ((a) ? (a)->next : NULL)\n" > o
	printf "#define EG_FLOW_ERROR (CtrStdFlow != NULL && CtrStdFlow != CtrStdContinue && CtrStdFlow != CtrStdBreak)\n\n" > o
	printf "/* Raises an error (message + detail) unless an error is already in flight. */\n" > o
	printf "static EG_UNUSED void eg_fail(const char* message, const char* detail) {\n" > o
	printf "\tchar buffer[512];\n\tif (EG_FLOW_ERROR) return;\n" > o
	printf "\tsnprintf(buffer, sizeof(buffer), \"%%s%%s\", message, detail);\n\tctr_error_text(buffer);\n}\n\n" > o
	printf "/* Argument helpers. A cast can run user code (and the GC), so every\n" > o
	printf " * argument is converted on its own and copied into a C value at once.\n" > o
	printf " * Nothing of the cast result is kept afterwards. */\n" > o
	printf "static EG_UNUSED int eg_number(ctr_object* o, double* out, const char* argname) {\n" > o
	printf "\tctr_object* n;\n\tif (o == NULL || o == CtrStdNil) { eg_fail(CTR_MSG_%s_NONE, argname); return 0; }\n", M > o
	printf "\tn = ctr_internal_cast2number(o);\n\tif (EG_FLOW_ERROR) return 0;\n" > o
	printf "\tif (n->info.type != CTR_OBJECT_TYPE_OTNUMBER) { eg_fail(CTR_MSG_%s_NUMBER, argname); return 0; }\n", M > o
	printf "\t*out = n->value.nvalue;\n\treturn 1;\n}\n\n" > o
	printf "/* checks lo <= d < hi_excl and that d is a whole number */\n" > o
	printf "static EG_UNUSED int eg_integer(double d, double lo, double hi_excl, const char* argname) {\n" > o
	printf "\tif (isnan(d) || d != floor(d)) { eg_fail(CTR_MSG_%s_INTEGER, argname); return 0; }\n", M > o
	printf "\tif (!(d >= lo && d < hi_excl)) { eg_fail(CTR_MSG_%s_RANGE, argname); return 0; }\n\treturn 1;\n}\n\n", M > o
	printf "static EG_UNUSED int eg_bool(ctr_object* o, int* out, const char* argname) {\n" > o
	printf "\tctr_object* b;\n\tif (o == NULL || o == CtrStdNil) { eg_fail(CTR_MSG_%s_NONE, argname); return 0; }\n", M > o
	printf "\tb = ctr_internal_cast2bool(o);\n\tif (EG_FLOW_ERROR) return 0;\n" > o
	printf "\tif (b->info.type != CTR_OBJECT_TYPE_OTBOOL) { eg_fail(CTR_MSG_%s_BOOL, argname); return 0; }\n", M > o
	printf "\t*out = b->value.bvalue ? 1 : 0;\n\treturn 1;\n}\n\n" > o
	printf "/* Copies the string value of o into a new heap buffer (NUL terminated).\n" > o
	printf " * allow_nul = 0 refuses strings with a NUL byte inside (C string arguments). */\n" > o
	printf "static EG_UNUSED int eg_string(ctr_object* o, char** out, size_t* len, int allow_nul, const char* argname) {\n" > o
	printf "\tctr_object* s;\n\tsize_t n;\n\tchar* p;\n" > o
	printf "\tif (o == NULL || o == CtrStdNil) { eg_fail(CTR_MSG_%s_NONE, argname); return 0; }\n", M > o
	printf "\ts = ctr_internal_cast2string(o);\n\tif (EG_FLOW_ERROR) return 0;\n" > o
	printf "\tif (s->info.type != CTR_OBJECT_TYPE_OTSTRING || s->value.svalue == NULL) { eg_fail(CTR_MSG_%s_STRING, argname); return 0; }\n", M > o
	printf "\tn = s->value.svalue->vlen;\n\tp = ctr_heap_allocate(n + 1);\n" > o
	printf "\tif (n > 0) memcpy(p, s->value.svalue->value, n);\n\tp[n] = 0;\n" > o
	printf "\tif (!allow_nul && memchr(p, 0, n) != NULL) { ctr_heap_free(p); eg_fail(CTR_MSG_%s_NUL, argname); return 0; }\n", M > o
	printf "\t*out = p;\n\t*len = n;\n\treturn 1;\n}\n\n" > o
	printf "/* The C pointer of an instance, NULL (with an error) for anything else:\n" > o
	printf " * the prototype, another object, a closed instance. The destructor\n" > o
	printf " * identifies the handle type (resource ids of other plugins may collide). */\n" > o
	printf "static EG_UNUSED void* eg_handle(ctr_object* o, void (*destructor)(ctr_resource*), const char* typename) {\n" > o
	printf "\tif (o->info.type != CTR_OBJECT_TYPE_OTEX || o->value.rvalue == NULL || o->value.rvalue->destructor != destructor) {\n" > o
	printf "\t\teg_fail(CTR_MSG_%s_INSTANCE, typename);\n\t\treturn NULL;\n\t}\n", M > o
	printf "\tif (o->value.rvalue->ptr == NULL) { eg_fail(CTR_MSG_%s_CLOSED, typename); return NULL; }\n", M > o
	printf "\treturn o->value.rvalue->ptr;\n}\n\n" > o
	printf "/* Wraps a new C pointer in an instance; the GC calls the destructor. */\n" > o
	printf "static EG_UNUSED ctr_object* eg_wrap(void* p, ctr_object* proto, void (*destructor)(ctr_resource*), unsigned int type) {\n" > o
	printf "\tctr_resource* rs;\n\tctr_object* instance;\n" > o
	printf "\trs = ctr_heap_allocate(sizeof(ctr_resource));\n\trs->type = type;\n\trs->ptr = p;\n\trs->destructor = destructor;\n" > o
	printf "\tinstance = ctr_internal_create_object(CTR_OBJECT_TYPE_OTEX);\n\tinstance->link = proto;\n\tinstance->value.rvalue = rs;\n\treturn instance;\n}\n" > o
}

function emit_wrapper(o, f, M,    i, j, args, k, call, tg, ty, an, line) {
	tg = f_method[f]
	printf "\n/**\n * [ %s ] %s\n *\n * Wraps: %s %s(", (tg == "" ? objname : htitle(tg)), sel_doc(f), f_ret[f], f_name[f] > o
	for (i = 1; i <= f_np[f]; i++) printf "%s%s", (i > 1 ? ", " : ""), f_p[f, i] > o
	printf ")\n */\n" > o
	printf "static ctr_object* %s(ctr_object* myself, ctr_argument* argumentList) {\n", cfun(f) > o
	printf "\tctr_object* result = CtrStdNil;\n" > o
	if (f_nargs[f] > 0) printf "\tctr_argument* arg = argumentList;\n" > o
	if (tg != "") printf "%s\tvoid* handle = NULL;\n", (f_nargs[f] > 0 ? "\tctr_object* pin = NULL;\n" : "") > o
	for (i = 1; i <= f_np[f]; i++) {
		k = prole[f, i]
		if (k == "num" || k == "real") printf "\tdouble a%d = 0;\n", i > o
		else if (k == "bool") printf "\tint a%d = 0;\n", i > o
		else if (k == "str" || k == "bytes") printf "\tchar* a%d = NULL;\n\tsize_t a%d_len = 0;\n", i, i > o
	}
	if (tg != "") {
		if (f_nargs[f] > 0) {
			printf "\t/* refuse the prototype or a closed instance before running any code */\n" > o
			printf "\tif (eg_handle(myself, %s_destructor, %s) == NULL) return CtrStdNil;\n", hname(tg), tmacro(tg) > o
		}
		if (f_nargs[f] > 0) {
			printf "\t/* the arguments may run code: keep the receiver alive meanwhile */\n" > o
			printf "\tpin = ctr_gc_internal_pin(myself);\n" > o
		}
	}
	j = 0
	for (i = 1; i <= f_np[f]; i++) {
		k = prole[f, i]
		if (k == "self" || k == "len") continue
		j++
		an = c_string(words(pn[f, i]))
		if (k == "num" || k == "real") printf "\tif (!eg_number(EG_ARG(arg), &a%d, %s)) goto done;\n", i, an > o
		else if (k == "bool") printf "\tif (!eg_bool(EG_ARG(arg), &a%d, %s)) goto done;\n", i, an > o
		else if (k == "str") printf "\tif (!eg_string(EG_ARG(arg), &a%d, &a%d_len, 0, %s)) goto done;\n", i, i, an > o
		else if (k == "bytes") printf "\tif (!eg_string(EG_ARG(arg), &a%d, &a%d_len, 1, %s)) goto done;\n", i, i, an > o
		if (j < f_nargs[f]) printf "\targ = EG_NEXT(arg);\n" > o
	}
	for (i = 1; i <= f_np[f]; i++) {
		k = prole[f, i]
		an = c_string(words(pn[f, i]))
		if (k == "num") printf "\tif (!eg_integer(a%d, (double) %s, (double) %s + 1.0, %s)) goto done;\n", i, limit_min(pc[f, i]), limit_max(pc[f, i]), an > o
		if (k == "bytes") printf "\tif (!((double) a%d_len < (double) %s + 1.0)) { eg_fail(CTR_MSG_%s_TOOLONG, %s); goto done; }\n", i, limit_max(pc[f, i+1]), M, an > o
	}
	if (tg != "") {
		if (f_nargs[f] > 0) printf "\t/* fetch the pointer only now: the code of an argument may have closed it */\n" > o
		printf "\thandle = eg_handle(myself, %s_destructor, %s);\n\tif (handle == NULL) goto done;\n", hname(tg), tmacro(tg) > o
		if (is_closer[f]) printf "\t/* closing: forget the pointer first, so it is never used or freed again */\n\tmyself->value.rvalue->ptr = NULL;\n" > o
	}
	call = f_name[f] "("
	for (i = 1; i <= f_np[f]; i++) {
		k = prole[f, i]
		if (i > 1) call = call ", "
		if (k == "self") call = call "(" pt[f, i] ") handle"
		else if (k == "num" || k == "real") call = call "(" pt[f, i] ") a" i
		else if (k == "bool") call = call "(" pt[f, i] ") (a" i " != 0)"
		else if (k == "str" || k == "bytes") call = call "(" pt[f, i] ") a" i
		else if (k == "len") call = call "(" pt[f, i] ") a" (i - 1) "_len"
	}
	call = call ")"
	k = f_role[f]
	if (k == "void") printf "\t%s;\n\tresult = myself;\n", call > o
	else if (k == "int" || k == "real") {
		printf "\t{\n\t\t%s r = %s;\n", f_ret[f], call > o
		if (inlist(f_name[f], negerr)) printf "\t\tif (r < 0) { eg_fail(CTR_MSG_%s_FAILED, %s); goto done; }\n", M, c_string(f_name[f]) > o
		printf "\t\tresult = ctr_build_number_from_float((ctr_number) r);\n\t}\n" > o
	}
	else if (k == "bool") printf "\t{\n\t\t%s r = %s;\n\t\tresult = ctr_build_bool(r ? 1 : 0);\n\t}\n", f_ret[f], call > o
	else if (k == "str") {
		printf "\t{\n\t\tconst char* r = %s;\n", call > o
		printf "\t\tif (r == NULL) { eg_fail(CTR_MSG_%s_NULL, %s); goto done; }\n", M, c_string(f_name[f]) > o
		printf "\t\tresult = ctr_build_string_from_cstring((char*) r);\n\t}\n" > o
	}
	else if (k == "owned") {
		ty = listval(f_name[f], owned); if (ty == "-") ty = "free"
		printf "\t{\n\t\tchar* r = %s;\n", call > o
		printf "\t\tif (r == NULL) { eg_fail(CTR_MSG_%s_NULL, %s); goto done; }\n", M, c_string(f_name[f]) > o
		printf "\t\tresult = ctr_build_string_from_cstring(r);\n\t\t%s(r);\n\t}\n", ty > o
	}
	else if (k == "ctor") {
		tg = r_tag[f]
		printf "\t{\n\t\t%s r = %s;\n", f_ret[f], call > o
		printf "\t\tif (r == NULL) { eg_fail(CTR_MSG_%s_FAILED, %s); goto done; }\n", M, c_string(f_name[f]) > o
		printf "\t\tresult = eg_wrap((void*) r, %s_proto, %s_destructor, %s_TYPE);\n\t}\n", hname(tg), hname(tg), hname(tg) > o
	}
	printf "\tgoto done;\ndone:\n" > o
	for (i = 1; i <= f_np[f]; i++) if (prole[f, i] == "str" || prole[f, i] == "bytes") printf "\tif (a%d) ctr_heap_free(a%d);\n", i, i > o
	if (f_method[f] != "" && f_nargs[f] > 0) printf "\tif (pin) ctr_gc_internal_unpin(pin);\n" > o
	printf "\treturn result;\n}\n" > o
}

# selector with argument types, for documentation
function sel_doc(f,    s, i, first, k, n, a, j, t) {
	if (f_nargs[f] == 0) return f_sel[f]
	n = split(f_sel[f], a, ":")
	s = ""; j = 0
	for (i = 1; i <= f_np[f]; i++) {
		k = prole[f, i]
		if (k == "self" || k == "len") continue
		j++
		t = (k == "num" || k == "real") ? "Number" : (k == "bool" ? "Boolean" : "String")
		s = s (j > 1 ? " " : "") a[j] ": [ " t " ]"
	}
	return s
}

function ret_doc(f,    k) {
	k = f_role[f]
	if (k == "void") return "the receiver"
	if (k == "int" || k == "real") return "Number"
	if (k == "bool") return "Boolean"
	if (k == "str" || k == "owned") return "String"
	if (k == "ctor") return htitle(r_tag[f])
	return "?"
}

function emit_report(rep,    f, i, h, tg, l) {
	printf "# %s: XOScript plugin generated by EcoGen\n\n", objname > rep
	printf "Command: `%s`\n\n", cmdline > rep
	printf "%d functions wrapped, %d skipped, %d handle type(s).\n\n", nw, nskip, nh > rep
	printf "Load it from a script by using the object `%s` (the plugin is loaded from `mods/%s/libctr%s.so`).\n\n", objname, L_name["en"], L_name["en"] > rep
	printf "## Languages\n\n| ISO | object | build (Linux; BSD: add -f makefile.obsd or makefile.nbsd) | result, install as |\n|---|---|---|---|\n" > rep
	for (i = 1; i <= nlang; i++) printf "| %s | `%s` | `ISO=%s PACKAGE=%s make plugin` | `build/<OS>/bin/mods/%s/libctr%s.so`, copy to `mods/%s/` |\n", lang[i], L_obj[lang[i]], lang[i], name, L_name[lang[i]], L_name[lang[i]], L_name[lang[i]] > rep
	printf "\nOther languages (no config) use the English words and object name.\n\n" > rep
	if (nwarn > 0) {
		printf "## Warnings\n\n" > rep
		for (i = 1; i <= nwarn; i++) printf "- %s\n", warn_list[i] > rep
		printf "\n" > rep
	}
	if (nh > 0) {
		printf "## Handle types\n\n" > rep
		for (h = 1; h <= nh; h++) {
			tg = h_tag[h]
			printf "- `%s` wraps `struct %s *`; destroyed by `%s` (when the GC collects the instance, or by calling the closing method). Instances come from constructors only; using a closed instance or the prototype gives an error.\n", htitle(tg), tg, f_name[dtor[tg]] > rep
		}
		printf "\n" > rep
	}
	printf "## Wrapped\n\n| C function | object | selector | result |\n|---|---|---|---|\n" > rep
	for (f = 1; f <= nf; f++) if (f_wrapped[f]) {
		printf "| `%s` | %s | `%s` | %s%s |\n", f_name[f], (f_method[f] == "" ? objname : htitle(f_method[f]) " instance"), sel_doc(f), ret_doc(f), (is_closer[f] ? " (closes the instance)" : "") > rep
	}
	printf "\n## Skipped\n\n| C name | reason |\n|---|---|\n" > rep
	for (i = 1; i <= nskip; i++) printf "| `%s` | %s |\n", skip_name[i], skip_reason[i] > rep
	close(rep)
}

# machine readable summary (used by the tests and by agents)
function emit_summary(sm,    h, f, i, l) {
	for (i = 1; i <= nlang; i++) printf "lang %s object %s mods/%s/libctr%s.so\n", lang[i], L_obj[lang[i]], L_name[lang[i]], L_name[lang[i]] > sm
	for (h = 1; h <= nh; h++) printf "handle %s struct %s destroyed-by %s\n", htitle(h_tag[h]), h_tag[h], f_name[dtor[h_tag[h]]] > sm
	for (f = 1; f <= nf; f++) if (f_wrapped[f]) printf "wrap %s %s %s %s%s\n", f_name[f], (f_method[f] == "" ? objname : htitle(f_method[f])), f_sel[f], f_role[f], (is_closer[f] ? " closes" : "") > sm
	for (i = 1; i <= nskip; i++) printf "skip %s %s\n", skip_name[i], skip_reason[i] > sm
	for (i = 2; i <= nlang; i++) {
		l = lang[i]
		for (h = 1; h <= nh; h++) printf "type %s %s %s\n", l, h_tag[h], L_type[l, h_tag[h]] > sm
		for (f = 1; f <= nf; f++) if (f_wrapped[f]) printf "sel %s %s %s\n", l, f_name[f], L_sel[l, f] > sm
	}
	for (i = 1; i <= nwarn; i++) printf "warning %s\n", warn_list[i] > sm
	close(sm)
}

function emit_makefiles(    mk, lib) {
	mk = outdir "/makefile"
	printf "# GNU make (Linux), generated by EcoGen. Build from the repository root:\n" > mk
	printf "#   ISO=en PACKAGE=%s make plugin   (NAME follows from ISO, see below)\n", name > mk
	printf "CC ?= gcc\nISO ?= en\n" > mk
	emit_name_map_gnu(mk)
	printf "WARNINGS ?= -Wall -Wextra -Wno-unused-parameter\n" > mk
	printf "CFLAGS ?= -O2\n" > mk
	printf "# words of the plugin: i18n/<ISO>/%s_dict.h, English when there is no translation\n", name > mk
	printf "DICT_ISO = $(if $(wildcard ./i18n/$(ISO)/%s_dict.h),$(ISO),en)\n", name > mk
	printf "EG_CFLAGS = ${EXTRACFLAGS} -std=gnu99 -fPIC %s -I ./i18n/$(DICT_ISO)/ -I ../../i18n/${ISO} -I . $(WARNINGS)\n", cflags > mk
	printf "LDFLAGS = -shared %s -lm\n", ldflags > mk
	printf "BIN = libctr$(NAME).so\nBUILD_DIR = ../../../build/Linux\n" > mk
	printf "BUILD_OBJ_DIR = $(BUILD_DIR)/obj/mods/$(NAME)-$(ISO)\nBUILD_BIN_DIR = $(BUILD_DIR)/bin/mods/$(NAME)\n" > mk
	printf "CSRCS = %s\n", csrcs > mk
	printf "TARGET = $(addprefix $(BUILD_OBJ_DIR)/, $(CSRCS:.c=.o))\n\n" > mk
	printf "all: default\n\n$(BUILD_OBJ_DIR)/%%.o: %%.c\n\t@mkdir -p $(dir $@)\n\t$(CC) $(CFLAGS) $(EG_CFLAGS) -c $< -o $@\n\n" > mk
	printf "default: $(TARGET)\n\t@mkdir -p $(BUILD_BIN_DIR)\n\t$(CC) -o $(BUILD_BIN_DIR)/$(BIN) $(TARGET) $(EXTRACFLAGS) $(LDFLAGS)\n\n" > mk
	printf "clean:\n\trm -f $(BUILD_OBJ_DIR)/*.o $(BUILD_BIN_DIR)/$(BIN)\n" > mk
	close(mk)
	emit_bsd_makefile(outdir "/makefile.obsd", "OpenBSD", "-I/usr/local/include", "-L/usr/local/lib")
	emit_bsd_makefile(outdir "/makefile.nbsd", "NetBSD", "-D NetBSD -I/usr/pkg/include", "-L/usr/pkg/lib -Wl,-R/usr/pkg/lib")
}

# NAME follows from ISO: the loader looks for mods/<lowercase object name>/
function emit_name_map_gnu(mk,    i) {
	printf "# NAME is the object name in lowercase for the language ISO (the loader\n# looks for mods/<NAME>/libctr<NAME>.so); a different NAME is an error\n" > mk
	for (i = 1; i <= nlang; i++) printf "NAME_%s = %s\n", lang[i], L_name[lang[i]] > mk
	printf "PLUGIN_NAME := $(or $(NAME_$(ISO)),$(NAME_en))\n" > mk
	printf "ifneq ($(strip $(NAME)),)\nifneq ($(NAME),$(PLUGIN_NAME))\n" > mk
	printf "$(error NAME=$(NAME) does not fit ISO=$(ISO): the object is loaded from mods/$(PLUGIN_NAME)/, use NAME=$(PLUGIN_NAME) or leave NAME out)\n" > mk
	printf "endif\nendif\noverride NAME := $(PLUGIN_NAME)\n" > mk
}

function emit_name_map_bsd(mk,    i) {
	printf "# NAME is the object name in lowercase for the language ISO (the loader\n# looks for mods/<NAME>/libctr<NAME>.so); a different NAME is an error\n" > mk
	for (i = 1; i <= nlang; i++) printf "NAME_%s = %s\n", lang[i], L_name[lang[i]] > mk
	printf ".if defined(NAME_${ISO})\nPLUGIN_NAME = ${NAME_${ISO}}\n.else\nPLUGIN_NAME = ${NAME_en}\n.endif\n" > mk
	printf "NAME_GIVEN := ${NAME}\n" > mk
	printf ".if defined(NAME) && \"${NAME}\" != \"\" && \"${NAME}\" != \"${PLUGIN_NAME}\"\n" > mk
	printf "# (.BEGIN, not .error: OpenBSD make has no .error)\n.BEGIN:\n" > mk
	printf "\t@echo \"NAME=${NAME_GIVEN} does not fit ISO=${ISO}: the object is loaded from mods/${PLUGIN_NAME}/, use NAME=${PLUGIN_NAME} or leave NAME out\" >&2; exit 1\n.endif\n" > mk
	printf "NAME := ${PLUGIN_NAME}\n" > mk
}

function emit_bsd_makefile(mk, os, extra_c, extra_l) {
	printf "# BSD make (%s), generated by EcoGen. Build from the repository root:\n", os > mk
	printf "#   ISO=en PACKAGE=%s make -f makefile.%s plugin   (NAME follows from ISO, see below)\n", name, (os == "OpenBSD" ? "obsd" : "nbsd") > mk
	printf "CC ?= cc\nISO ?= en\n" > mk
	emit_name_map_bsd(mk)
	printf "WARNINGS ?= -Wall -Wextra -Wno-unused-parameter\n" > mk
	printf "# words of the plugin: i18n/<ISO>/%s_dict.h, English when there is no translation\n", name > mk
	printf ".if exists(i18n/${ISO}/%s_dict.h)\nDICT_ISO = ${ISO}\n.else\nDICT_ISO = en\n.endif\n", name > mk
	printf "CFLAGS2 = ${EXTRACFLAGS} -std=gnu99 -O2 -fPIC %s %s -I ./i18n/${DICT_ISO}/ -I ../../i18n/${ISO} -I . ${WARNINGS}\n", extra_c, cflags > mk
	printf "LDFLAGS2 = -shared %s %s -lm\n", extra_l, ldflags > mk
	printf "BIN = libctr${NAME}.so\nBUILD_DIR2 = ../../../build/%s\n", os > mk
	printf "BUILD_OBJ_DIR2 = ${BUILD_DIR2}/obj/mods/${NAME}-${ISO}\nBUILD_BIN_DIR2 = ${BUILD_DIR2}/bin/mods/${NAME}\n" > mk
	printf "CSRCS = %s\n", csrcs > mk
	printf "COBJS = ${CSRCS:S,^,${BUILD_OBJ_DIR2}/,:S,.c$,.o,}\n\nall: default\n\n" > mk
	printf ".for s in ${CSRCS}\no = ${s:S,^,${BUILD_OBJ_DIR2}/,:S,.c$,.o,}\n${o}: ${s}\n\t@mkdir -p ${.TARGET:H}\n\t${CC} ${CFLAGS2} -c ${s} -o ${.TARGET}\n.endfor\n\n" > mk
	printf "default: ${COBJS}\n\t@mkdir -p ${BUILD_BIN_DIR2}\n\t${CC} -o ${BUILD_BIN_DIR2}/${BIN} ${COBJS} ${EXTRACFLAGS} ${LDFLAGS2}\n\n" > mk
	printf "clean:\n\trm -f ${BUILD_OBJ_DIR2}/*.o ${BUILD_BIN_DIR2}/${BIN}\n" > mk
	close(mk)
}
