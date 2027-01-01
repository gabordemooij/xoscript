# dynamic.awk - map gcov function coverage onto the native methods
#
# Usage:
#   awk -f dynamic.awk -v out=DIR part=nat natives.tsv part=fn functions.tsv \
#       part=err errlines.tsv part=res results.tsv
#
# Writes DIR/dynamic.tsv, DIR/dynamic.txt and DIR/dynamic.md.

BEGIN { FS = "\t" }

part == "nat" {
	f = $3
	if (!(f in seen)) { seen[f] = 1; nf++; order[nf] = f; regfile[f] = $4; first[f] = $1 }
	if (f in msgs) msgs[f] = msgs[f] ", " $1 " " $2; else msgs[f] = $1 " " $2
	if (!((f SUBSEP $1) in fobj)) { fobj[f SUBSEP $1] = 1; if (f in objs) objs[f] = objs[f] " " $1; else objs[f] = $1 }
	next
}
part == "fn" {
	# a static helper name can exist in several files; keep the first one
	k = $2
	if (k in fcalls) next
	ffile[k] = $1; fline[k] = $3; fcalls[k] = $4; fl[k] = $5; flh[k] = $6
	fb[k] = $7; fbh[k] = $8; fe[k] = $9; feh[k] = $10; func_unc[k] = $11
	tot_l[$1] += $5; tot_lh[$1] += $6; tot_f[$1]++; if ($4 > 0) tot_fh[$1]++
	next
}
part == "err" {
	if ($4 == 0) { ne[$2]++; errtxt[$2 SUBSEP ne[$2]] = $1 ":" $3 "  " $5 }
	next
}
part == "res" {
	if ($3 == "skip") { nskip++; next }
	nres++
	r = $3; sub(/\(.*$/, "", r)
	rescount[$3]++
	if ($3 != "pass") { bad++; badlist[bad] = "t-" $1 " mode " $2 ": " $3 " (exit " $4 ", " $5 "s)" }
	next
}

function pct(a, b) { return (b == 0) ? 100 : int(100 * a / b + 0.5) }
function pad(s, w) { while (length(s) < w) s = s " "; return s }
function plugin(f) { return (regfile[f] ~ /plugins\//) ? "server plugin" : "core" }

END {
	tsv = out "/dynamic.tsv"; txt = out "/dynamic.txt"; md = out "/dynamic.md"
	print "status\tcfunc\tmessages\tfile\tline\tcalls\tline_pct\tlines_hit\tlines\tbranches_hit\tbranches\terrors_hit\terrors\tuncovered_lines" > tsv
	for (i = 1; i <= nf; i++) {
		f = order[i]
		if (!(f in fcalls)) st[f] = "no data"
		else if (fcalls[f] == 0) st[f] = "never executed"
		else if (fe[f] > feh[f]) st[f] = "error path not hit"
		else if (pct(flh[f], fl[f]) < 75) st[f] = "partly covered"
		else st[f] = "covered"
		rank["no data"] = 1; rank["never executed"] = 2; rank["error path not hit"] = 3; rank["partly covered"] = 4; rank["covered"] = 5
		key[i] = sprintf("%d %03d %s", rank[st[f]], pct(flh[f], fl[f]), msgs[f])
		idx[i] = i
		o = first[f]
		if (!(o in pobj)) pobj[o] = plugin(f)
		else if (pobj[o] != plugin(f)) pobj[o] = "core+plugin"
		cobj[o]++
		if (st[f] == "never executed") nobj_never[o]++
		if (st[f] == "error path not hit") nobj_err[o]++
		lobj[o] += fl[f]; lhobj[o] += flh[f]
		eobj[o] += fe[f]; ehobj[o] += feh[f]
		cnt[st[f]]++
	}
	for (i = 2; i <= nf; i++) {
		v = idx[i]; j = i - 1
		while (j >= 1 && key[idx[j]] > key[v]) { idx[j + 1] = idx[j]; j-- }
		idx[j + 1] = v
	}
	for (x = 1; x <= nf; x++) {
		f = order[idx[x]]
		printf "%s\t%s\t%s\t%s\t%s\t%s\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%s\n", st[f], f, msgs[f], ffile[f], fline[f], fcalls[f], pct(flh[f], fl[f]), flh[f], fl[f], fbh[f], fb[f], feh[f], fe[f], func_unc[f] > tsv
	}

	# ---- text report
	printf "XOScript dynamic test coverage of natives (gcov, English test suite)\n\n" > txt
	printf "test runs: %d", nres > txt
	for (r in rescount) printf ", %s %d", r, rescount[r] > txt
	printf " (skipped, other platform: %d)\n", nskip > txt
	printf "native C functions: %d: never executed %d, error path not hit %d, partly covered (<75%% lines) %d, covered %d, no data %d\n\n", nf, cnt["never executed"], cnt["error path not hit"], cnt["partly covered"], cnt["covered"], cnt["no data"] > txt

	printf "== per object (first object that registers the C function)\n" > txt
	printf "%s %s %s %s %s %s %s\n", pad("object", 14), pad("part", 14), pad("natives", 8), pad("never", 6), pad("err-miss", 9), pad("lines", 7), "error lines hit" > txt
	no = 0
	for (o in cobj) { no++; olist[no] = o }
	for (i = 2; i <= no; i++) { v = olist[i]; j = i - 1; while (j >= 1 && olist[j] > v) { olist[j + 1] = olist[j]; j-- } olist[j + 1] = v }
	for (i = 1; i <= no; i++) {
		o = olist[i]
		printf "%s %s %s %s %s %s %d/%d\n", pad(o, 14), pad(pobj[o], 14), pad(cobj[o], 8), pad(nobj_never[o] + 0, 6), pad(nobj_err[o] + 0, 9), pad(pct(lhobj[o], lobj[o]) "%", 7), ehobj[o], eobj[o] > txt
	}

	printf "\n== per source file (all functions, also helpers)\n" > txt
	nfl = 0
	for (s in tot_l) { nfl++; flist[nfl] = s }
	for (i = 2; i <= nfl; i++) { v = flist[i]; j = i - 1; while (j >= 1 && flist[j] > v) { flist[j + 1] = flist[j]; j-- } flist[j + 1] = v }
	for (i = 1; i <= nfl; i++) {
		s = flist[i]
		printf "%s lines %s functions executed %d/%d\n", pad(s, 16), pad(pct(tot_lh[s], tot_l[s]) "%", 5), tot_fh[s], tot_f[s] > txt
	}

	printf "\n== natives never executed (%d)\n", cnt["never executed"] > txt
	for (x = 1; x <= nf; x++) {
		f = order[idx[x]]
		if (st[f] != "never executed") continue
		printf "%s %s %s\n", pad(f, 36), pad(ffile[f] ":" fline[f], 22), msgs[f] > txt
	}
	printf "\n== natives with error paths that are never hit (%d)\n", cnt["error path not hit"] > txt
	for (x = 1; x <= nf; x++) {
		f = order[idx[x]]
		if (st[f] != "error path not hit") continue
		printf "%s (%s; calls %d, lines %d%%, errors hit %d/%d)\n", f, msgs[f], fcalls[f], pct(flh[f], fl[f]), feh[f], fe[f] > txt
		for (k = 1; k <= ne[f]; k++) printf "      %s\n", errtxt[f SUBSEP k] > txt
	}
	printf "\n== natives executed but partly covered (<75%% of lines) (%d)\n", cnt["partly covered"] > txt
	for (x = 1; x <= nf; x++) {
		f = order[idx[x]]
		if (st[f] != "partly covered") continue
		printf "%s %s %s uncovered lines: %s  (%s)\n", pad(f, 36), pad(pct(flh[f], fl[f]) "%", 5), pad(ffile[f], 14), func_unc[f], msgs[f] > txt
	}
	if (cnt["no data"]) {
		printf "\n== natives without coverage data (%d)\n", cnt["no data"] > txt
		for (x = 1; x <= nf; x++) { f = order[idx[x]]; if (st[f] == "no data") printf "%s  (%s)\n", f, msgs[f] > txt }
	}
	printf "\n== test runs that did not pass (%d)\n", bad > txt
	for (k = 1; k <= bad; k++) printf "%s\n", badlist[k] > txt

	# ---- markdown report
	printf "# XOScript dynamic test coverage (gcov)\n\n" > md
	printf "Test runs: %d", nres > md
	for (r in rescount) printf ", %s %d", r, rescount[r] > md
	printf ". Native C functions: %d: **never executed %d**, **error path not hit %d**, partly covered %d, covered %d.\n\n", nf, cnt["never executed"], cnt["error path not hit"], cnt["partly covered"], cnt["covered"] > md
	printf "## Per object\n\n| object | part | natives | never executed | error path not hit | lines | error lines hit |\n|---|---|---:|---:|---:|---:|---:|\n" > md
	for (i = 1; i <= no; i++) {
		o = olist[i]
		printf "| %s | %s | %d | %d | %d | %d%% | %d/%d |\n", o, pobj[o], cobj[o], nobj_never[o], nobj_err[o], pct(lhobj[o], lobj[o]), ehobj[o], eobj[o] > md
	}
	printf "\n## All natives\n\n| status | C function | messages | file:line | calls | lines | branches | errors hit | uncovered lines |\n|---|---|---|---|---:|---:|---:|---:|---|\n" > md
	for (x = 1; x <= nf; x++) {
		f = order[idx[x]]
		m = msgs[f]; gsub(/\|/, "\\|", m)
		u = func_unc[f]; if (length(u) > 60) u = substr(u, 1, 57) "..."
		printf "| %s | %s | %s | %s:%s | %d | %d%% | %d/%d | %d/%d | %s |\n", st[f], f, m, ffile[f], fline[f], fcalls[f], pct(flh[f], fl[f]), fbh[f], fb[f], feh[f], fe[f], u > md
	}
	printf "\n## Error paths never hit\n\n" > md
	for (x = 1; x <= nf; x++) {
		f = order[idx[x]]
		if (!ne[f] || fcalls[f] == 0) continue
		printf "- **%s** (%s)\n", f, msgs[f] > md
		for (k = 1; k <= ne[f]; k++) { e = errtxt[f SUBSEP k]; gsub(/`/, "'", e); printf "  - `%s`\n", e > md }
	}
}
