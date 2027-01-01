# natives.awk - list all native methods registered with ctr_internal_create_func
#
# Usage: awk -f natives.awk dictionary.h [server.h ...] world.c plugin.c ...
#
# Files ending in .h are read as dictionaries (#define NAME "value").
# Files ending in .c are scanned for:
#   ctr_internal_create_func( VAR, CTR_STRINGOBJ( ... ), &cfunc );
#   ctr_internal_object_add_property( CtrStdWorld, CTR_STRINGOBJ( ... ), VAR, ... );
#
# Output (tab separated, one line per registration):
#   object  selector  cfunc  file  line  var  status
# status is "ok", or "shadowed" when a later registration of the same
# selector on the same object replaces this one.

function trim(s) { sub(/^[ \t]+/, "", s); sub(/[ \t]+$/, "", s); return s }

# Evaluate a C string expression made of literals and dictionary macros,
# for example: "!=" CTR_DICT_PARAMETER_PREFIX
function cstr(expr,    out, tok) {
	out = ""
	expr = trim(expr)
	while (expr != "") {
		if (substr(expr, 1, 1) == "\"") {
			expr = substr(expr, 2)
			tok = ""
			while (expr != "" && substr(expr, 1, 1) != "\"") {
				if (substr(expr, 1, 1) == "\\") { tok = tok substr(expr, 2, 1); expr = substr(expr, 3); continue }
				tok = tok substr(expr, 1, 1)
				expr = substr(expr, 2)
			}
			expr = substr(expr, 2)
			out = out tok
		} else if (match(expr, /^[A-Za-z_][A-Za-z_0-9]*/)) {
			tok = substr(expr, 1, RLENGTH)
			expr = substr(expr, RLENGTH + 1)
			if (tok in dict) out = out dict[tok]
			else { out = out "<" tok ">"; unknown[tok] = 1 }
		} else {
			expr = substr(expr, 2)
		}
		expr = trim(expr)
	}
	return out
}

# Extract the argument of CTR_STRINGOBJ( ... ) or ctr_build_string_from_cstring( ... )
function strarg(s,    p, depth, i, c, start) {
	p = match(s, /(CTR_STRINGOBJ|ctr_build_string_from_cstring)[ \t]*\(/)
	if (!p) return ""
	start = RSTART + RLENGTH
	depth = 1
	for (i = start; i <= length(s); i++) {
		c = substr(s, i, 1)
		if (c == "\"") {
			i++
			while (i <= length(s) && substr(s, i, 1) != "\"") { if (substr(s, i, 1) == "\\") i++; i++ }
			continue
		}
		if (c == "(") depth++
		if (c == ")") { depth--; if (depth == 0) return substr(s, start, i - start) }
	}
	return ""
}

FILENAME ~ /\.h$/ {
	if ($1 == "#define" && match($0, /"[^"]*"/)) {
		dict[$2] = substr($0, RSTART + 1, RLENGTH - 2)
	}
	next
}

FNR == 1 { fname = FILENAME; sub(/^.*\/src\//, "src/", fname) }

/^[ \t]*(\/\/|\*)/ { next }

/ctr_internal_create_func[ \t]*\(/ && !/^void/ {
	line = $0
	sub(/^.*ctr_internal_create_func[ \t]*\([ \t]*/, "", line)
	var = line
	sub(/[ \t]*,.*$/, "", var)
	sel = cstr(strarg(line))
	fn = line
	if (!match(fn, /&[ \t]*[A-Za-z_][A-Za-z_0-9]*/)) next
	fn = substr(fn, RSTART + 1, RLENGTH - 1)
	fn = trim(fn)
	n++
	rvar[n] = var; rsel[n] = sel; rfn[n] = fn; rfile[n] = fname; rline[n] = FNR
	next
}

/ctr_internal_object_add_property[ \t]*\([ \t]*CtrStdWorld[ \t]*,/ {
	line = $0
	name = cstr(strarg(line))
	if (name == "") next
	# third argument: the variable after the closing paren of the name
	rest = line
	sub(/^.*(CTR_STRINGOBJ|ctr_build_string_from_cstring)[ \t]*\(/, "", rest)
	if (!match(rest, /\)[ \t]*,[ \t]*[A-Za-z_][A-Za-z_0-9]*/)) next
	v = substr(rest, RSTART, RLENGTH)
	sub(/^\)[ \t]*,[ \t]*/, "", v)
	# prefer a name without leading underscore (e.g. Server over _Server)
	if (!(v in objname) || (substr(objname[v], 1, 1) == "_" && substr(name, 1, 1) != "_"))
		objname[v] = name
	next
}

END {
	for (i = 1; i <= n; i++) {
		v = rvar[i]
		if (v in objname) o = objname[v]
		else { o = v; sub(/^CtrStd/, "", o); sub(/^Ctr/, "", o); o = "(" o ")" }
		obj[i] = o
		last[o SUBSEP rsel[i]] = i
	}
	for (i = 1; i <= n; i++) {
		st = (last[obj[i] SUBSEP rsel[i]] == i) ? "ok" : "shadowed"
		printf "%s\t%s\t%s\t%s\t%d\t%s\t%s\n", obj[i], rsel[i], rfn[i], rfile[i], rline[i], rvar[i], st
	}
	for (u in unknown) printf "natives.awk: unknown macro %s\n", u > "/dev/stderr"
}
