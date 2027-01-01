# report.awk - turn the records of check.awk into a readable report and
# a summary. Exit status 1 when something needs attention (OUTDATED,
# MISSING or ORPHAN), 0 otherwise.
#
# Variables: VERBOSE=1 also lists OK, KNOWN and SKIP pairs; QUIET=1 only
# prints the summary; NLANG = number of languages checked.

BEGIN {
	FS = "\t"
	shown = 0
	split("OK KNOWN OUTDATED MISSING ORPHAN SKIP", ORDER, " ")
}

$1 == "S" {
	st = $2; t = $3; L = $4; detail = $5
	N[st]++
	if (!(t in SEENT)) { SEENT[t] = 1; ntests++ }
	shown = 0
	if (st == "MISSING" && detail ~ /^no translated test/) {
		# grouped per test, printed at the end
		if (!(t in ML)) { MT[++nmt] = t; ML[t] = L } else ML[t] = ML[t] " " L
		MC[t]++
		next
	}
	if (st == "OK" || st == "KNOWN" || st == "SKIP") {
		if (!VERBOSE) next
	}
	if (QUIET) next
	printf "%-9s t-%s %-6s %s\n", st, t, L, detail
	shown = 1
	next
}

$1 == "D" {
	if (shown) {
		line = $0
		sub(/^D\t[^\t]*\t[^\t]*\t/, "", line)
		printf "    %s\n", line
	}
	next
}

END {
	if (!QUIET) {
		for (i = 1; i <= nmt; i++) {
			t = MT[i]
			if (MC[t] == NLANG) printf "%-9s t-%s %-6s no translated test and no exp in any language\n", "MISSING", t, "*"
			else printf "%-9s t-%s %-6s no translated test and no exp (%d languages: %s)\n", "MISSING", t, "", MC[t], ML[t]
		}
	}
	total = 0
	for (st in N) total += N[st]
	printf "\nexpsync: %d tests, %d languages, %d pairs\n", ntests, NLANG, total
	for (i = 1; i <= 6; i++) printf "  %-9s %6d\n", ORDER[i], N[ORDER[i]] + 0
	exit ((N["OUTDATED"] + N["MISSING"] + N["ORPHAN"]) > 0)
}
