# gcov.awk - per-function coverage from gcov -t -b -c output
#
# Usage: awk -f gcov.awk -v out=DIR base.c.gcov server.c.gcov ...
#
# Only the section of the .c file itself is used (gcov also prints the
# headers that were included). A function starts at its "function NAME
# called ..." record and ends before the next one.
#
# Writes:
#   DIR/functions.tsv  file func line calls lines lines_hit branches branches_hit
#                      errlines errlines_hit uncovered_lines
#   DIR/errlines.tsv   file func line count source
# Error lines are lines that raise an error: ctr_error(, ctr_error_text( or
# a (non-NULL) assignment to CtrStdFlow.

BEGIN { OFS = "\t" }

function flush(    i) {
	if (fname == "") return
	printf "%s\t%s\t%d\t%s\t%d\t%d\t%d\t%d\t%d\t%d\t%s\n", sfile, fname, fline, fcalls, nl, nlh, nb, nbh, ne, neh, (unc == "" ? "-" : unc) > (out "/functions.tsv")
	fname = ""
}

# add line l to the compressed list of uncovered lines (e.g. 12-15,20)
function adduncovered(l) {
	if (l == ulast + 1 && unc != "") {
		if (urange) sub(/-[0-9]+$/, "", unc)
		unc = unc "-" l; urange = 1
	} else {
		unc = (unc == "") ? l : unc "," l
		urange = 0
	}
	ulast = l
}

FNR == 1 {
	flush()
	want = FILENAME; sub(/^.*\//, "", want); sub(/\.gcov$/, "", want)
	insec = 0
	if (!started) { printf "" > (out "/functions.tsv"); printf "" > (out "/errlines.tsv"); started = 1 }
}

# section header: "        -:    0:Source:base.c"
/^ *-: *0:Source:/ {
	flush()
	s = $0; sub(/^.*:Source:/, "", s)
	sub(/^.*\//, "", s)
	insec = (s == want)
	sfile = want
	next
}
!insec { next }

/^function / {
	flush()
	fname = $2
	fcalls = $4 + 0
	fline = 0; nl = 0; nlh = 0; nb = 0; nbh = 0; ne = 0; neh = 0; unc = ""; ulast = -9; urange = 0
	next
}

/^branch / {
	if (fname == "") next
	nb++
	if ($3 == "taken" && $4 + 0 > 0) nbh++
	next
}

/^(call|unconditional) / { next }

# source line: "count:  line:text"
/^ *[-#=0-9][^:]*: *[0-9]+:/ {
	if (fname == "") next
	cnt = $0; sub(/:.*$/, "", cnt); gsub(/[ *]/, "", cnt)
	rest = $0; sub(/^[^:]*: */, "", rest)
	ln = rest; sub(/:.*$/, "", ln); ln += 0
	text = rest; sub(/^[0-9]+:/, "", text)
	if (fline == 0) fline = ln
	if (cnt == "-") next
	exec = (cnt != "#####" && cnt != "=====")
	nl++
	if (exec) nlh++
	else adduncovered(ln)
	if (text ~ /ctr_error(_text)?[ \t]*\(/ || (text ~ /CtrStdFlow[ \t]*=[^=]/ && text !~ /CtrStdFlow[ \t]*=[ \t]*NULL/)) {
		ne++
		if (exec) neh++
		t = text; gsub(/\t/, " ", t); sub(/^ +/, "", t)
		printf "%s\t%s\t%d\t%s\t%s\n", sfile, fname, ln, (exec ? cnt : 0), t > (out "/errlines.tsv")
	}
	next
}

END { flush() }
