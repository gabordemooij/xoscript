# static.awk - join natives, doc comments and test sends into a static report
#
# Usage:
#   awk -f static.awk -v out=DIR \
#       part=nat natives.tsv part=doc docs.tsv part=send sends.tsv \
#       part=tests testlist.txt part=xo xomethods.tsv
#
# Writes DIR/static.tsv, DIR/static.txt, DIR/static.md and DIR/docs.txt.

BEGIN { FS = "\t"; maxlist = 8 }

part == "nat" {
	n++
	kind[n] = "native"; obj[n] = $1; sel[n] = $2; fn[n] = $3; loc[n] = $4 ":" $5; stat[n] = $7
	if ($3 in fnsel) fnsel[$3] = fnsel[$3] " " $2; else fnsel[$3] = $2
	isnative[$3] = 1
	next
}
part == "xo" {
	n++
	kind[n] = "library"; obj[n] = $1; sel[n] = $2; fn[n] = "-"; loc[n] = $3 ":" $4; stat[n] = "ok"
	next
}
part == "doc" {
	nd++
	dfn[nd] = $1; dloc[nd] = $2 ":" $3; dobj[nd] = $4; dsel[nd] = $5; dtext[nd] = $6; dtests[nd] = $7
	if ($1 != "(orphan)") {
		hasdoc[$1] = 1
		if ($1 in doctests) doctests[$1] = doctests[$1] "," $7; else doctests[$1] = $7
	}
	next
}
part == "send" {
	t = $1; sub(/^t-/, "", t); sub(/\.ctr$/, "", t)
	s = $2; r = $3
	if (!((s SUBSEP t) in selt)) { selt[s SUBSEP t] = 1; seltests[s] = seltests[s] " " t; nselt[s]++ }
	if (!((s SUBSEP r SUBSEP t) in rt)) { rt[s SUBSEP r SUBSEP t] = 1; recvs[s SUBSEP t] = recvs[s SUBSEP t] " " r }
	next
}
part == "tests" { t = $1; sub(/^.*t-/, "", t); sub(/\.ctr$/, "", t); exists[t] = 1; next }

# does a message sent to receiver r reach a method of object o?
function reaches(r, o) {
	if (r == o || o == "Object") return 1
	if (o == "Bool" && (r == "True" || r == "False")) return 1
	return 0
}

function addlist(lst, t, cnt) {
	if (cnt <= maxlist) return (lst == "") ? t : lst "," t
	if (cnt == maxlist + 1) return lst ",..."
	return lst
}

function pad(s, w) { while (length(s) < w) s = s " "; return s }

END {
	catname["1"] = "never mentioned"
	catname["2"] = "only sent to other objects"
	catname["3"] = "receiver unknown only"
	catname["4"] = "tested"
	for (i = 1; i <= n; i++) {
		s = sel[i]; o = obj[i]
		cntrecv = 0; cntunk = 0; lrecv = ""; lunk = ""
		m = split(seltests[s], tl, " ")
		for (k = 1; k <= m; k++) {
			t = tl[k]
			nr = split(recvs[s SUBSEP t], rl, " ")
			hit = 0; unk = 0
			for (j = 1; j <= nr; j++) {
				if (reaches(rl[j], o)) hit = 1
				else if (rl[j] == "?") unk = 1
			}
			if (hit) { cntrecv++; lrecv = addlist(lrecv, t, cntrecv) }
			else if (unk) { cntunk++; lunk = addlist(lunk, t, cntunk) }
		}
		nsel[i] = m + 0; nrecv[i] = cntrecv; nunk[i] = cntunk
		lr[i] = (lrecv == "") ? "-" : lrecv
		lu[i] = (lunk == "") ? "-" : lunk
		if (m == 0) cat[i] = 1
		else if (cntrecv > 0) cat[i] = 4
		else if (cntunk > 0) cat[i] = 3
		else cat[i] = 2
		# doc comment information
		f = fn[i]
		if (kind[i] == "library") { doc[i] = "n/a"; dt[i] = "-"; dmiss[i] = "-" }
		else if (!(f in hasdoc)) { doc[i] = "no @def"; dt[i] = "-"; dmiss[i] = "-" }
		else {
			doc[i] = "yes"
			dt[i] = doctests[f]
			miss = ""
			nt = split(doctests[f], dl, ",")
			for (k = 1; k <= nt; k++) if (dl[k] != "-" && !(dl[k] in exists)) miss = (miss == "") ? dl[k] : miss "," dl[k]
			dmiss[i] = (miss == "") ? "-" : miss
		}
	}
	# order: category, then number of matching tests, then object/selector
	for (i = 1; i <= n; i++) {
		key[i] = sprintf("%d %05d %05d %s %s", cat[i], nrecv[i], nsel[i], obj[i], sel[i])
		idx[i] = i
	}
	for (i = 2; i <= n; i++) {
		v = idx[i]; j = i - 1
		while (j >= 1 && key[idx[j]] > key[v]) { idx[j + 1] = idx[j]; j-- }
		idx[j + 1] = v
	}

	tsv = out "/static.tsv"; txt = out "/static.txt"; md = out "/static.md"
	print "category\tkind\tobject\tselector\tcfunc\tlocation\tregistration\ttests_selector\ttests_receiver\ttests_unknown_receiver\treceiver_tests\tunknown_tests\tdoc\tdoc_tests\tdoc_missing_tests" > tsv
	for (c = 1; c <= 4; c++) count[c] = 0
	for (x = 1; x <= n; x++) {
		i = idx[x]
		count[cat[i]]++
		printf "%s\t%s\t%s\t%s\t%s\t%s\t%s\t%d\t%d\t%d\t%s\t%s\t%s\t%s\t%s\n", catname[cat[i]], kind[i], obj[i], sel[i], fn[i], loc[i], stat[i], nsel[i], nrecv[i], nunk[i], lr[i], lu[i], doc[i], dt[i], dmiss[i] > tsv
	}

	printf "XOScript static test coverage of natives and library methods\n" > txt
	printf "%d methods: %d never mentioned, %d only sent to other objects, %d receiver unknown only, %d tested\n\n", n, count[1], count[2], count[3], count[4] > txt
	printf "sel = tests sending the selector, rcv = tests sending it to this object (or a child), unk = tests sending it to an unknown receiver only\n\n" > txt
	printf "%s %s %s %s %s %s %s %s\n", pad("object", 14), pad("selector", 26), pad("C function", 34), pad("sel", 4), pad("rcv", 4), pad("unk", 4), pad("doc", 8), "tests (receiver match, else unknown receiver)" > txt
	prev = 0
	for (x = 1; x <= n; x++) {
		i = idx[x]
		if (cat[i] != prev) { printf "\n== %s (%d)\n", catname[cat[i]], count[cat[i]] > txt; prev = cat[i] }
		ex = (lr[i] != "-") ? lr[i] : lu[i]
		printf "%s %s %s %s %s %s %s %s\n", pad(obj[i], 14), pad(sel[i], 26), pad((kind[i] == "library") ? "(xo library)" : fn[i], 34), pad(nsel[i], 4), pad(nrecv[i], 4), pad(nunk[i], 4), pad(doc[i], 8), ex > txt
	}

	printf "# XOScript static test coverage\n\n" > md
	printf "%d methods (natives and xo library): **%d never mentioned**, %d only sent to other objects, %d receiver unknown only, %d tested.\n\n", n, count[1], count[2], count[3], count[4] > md
	printf "Columns: *sel* = tests that send the selector, *rcv* = tests that send it to this object (or a child object), *unk* = tests that send it only to a receiver the parser cannot determine.\n" > md
	prev = 0
	for (x = 1; x <= n; x++) {
		i = idx[x]
		if (cat[i] != prev) {
			printf "\n## %s (%d)\n\n| object | selector | C function | location | sel | rcv | unk | doc | tests |\n|---|---|---|---|---:|---:|---:|---|---|\n", catname[cat[i]], count[cat[i]] > md
			prev = cat[i]
		}
		ex = (lr[i] != "-") ? lr[i] : lu[i]
		ms = sel[i]; gsub(/\|/, "\\|", ms)
		printf "| %s | `%s` | %s | %s | %d | %d | %d | %s | %s |\n", obj[i], ms, (kind[i] == "library") ? "(xo)" : fn[i], loc[i], nsel[i], nrecv[i], nunk[i], doc[i], ex > md
	}

	# doc comment problems
	dtx = out "/docs.txt"
	printf "Doc comment checks\n\n" > dtx
	printf "== @test references to missing test files\n" > dtx
	for (k = 1; k <= nd; k++) {
		nt = split(dtests[k], dl, ",")
		for (j = 1; j <= nt; j++) if (dl[j] != "-" && !(dl[j] in exists))
			printf "%s %s  [%s] %s  -> t-%s.ctr missing\n", dloc[k], dfn[k], dobj[k], dsel[k], dl[j] > dtx
	}
	printf "\n== @def blocks without @test reference\n" > dtx
	for (k = 1; k <= nd; k++) if (dtests[k] == "-") printf "%s %s  %s\n", dloc[k], dfn[k], dtext[k] > dtx
	printf "\n== @test references to tests that never send the documented selector\n" > dtx
	for (k = 1; k <= nd; k++) {
		if (dsel[k] == "" || dsel[k] == "(any)") continue
		ns = split(fnsel[dfn[k]], sl, " ")
		nt = split(dtests[k], dl, ",")
		for (j = 1; j <= nt; j++) {
			if (!(dl[j] in exists) || ((dsel[k] SUBSEP dl[j]) in selt)) continue
			sent = 0
			for (q = 1; q <= ns; q++) if ((sl[q] SUBSEP dl[j]) in selt) sent = 1
			if (!sent) printf "%s %s  [%s] %s  -> t-%s.ctr\n", dloc[k], dfn[k], dobj[k], dsel[k], dl[j] > dtx
		}
	}
	printf "\n== @def blocks not followed by a function (orphans)\n" > dtx
	for (k = 1; k <= nd; k++) if (dfn[k] == "(orphan)") printf "%s  %s\n", dloc[k], dtext[k] > dtx
	printf "\n== @def selector differs from the registered selector(s)\n" > dtx
	for (k = 1; k <= nd; k++) {
		f = dfn[k]
		if (!(f in isnative) || dsel[k] == "" || dsel[k] == "(any)") continue
		ns = split(fnsel[f], sl, " ")
		ok = 0
		for (j = 1; j <= ns; j++) if (sl[j] == dsel[k]) ok = 1
		if (!ok) printf "%s %s  @def: %s  registered: %s\n", dloc[k], f, dtext[k], fnsel[f] > dtx
	}
	printf "\n== natives (C functions) without @def\n" > dtx
	for (i = 1; i <= n; i++) {
		if (kind[i] != "native" || (fn[i] in hasdoc) || (fn[i] in nodocseen)) continue
		nodocseen[fn[i]] = 1
		printf "%s %s  (%s)\n", loc[i], fn[i], obj[i] " " fnsel[fn[i]] > dtx
	}
	printf "\n== shadowed registrations (a later registration replaces this one)\n" > dtx
	for (i = 1; i <= n; i++) if (stat[i] == "shadowed") printf "%s %s %s %s\n", loc[i], obj[i], sel[i], fn[i] > dtx
}
