# xomethods.awk - list library methods defined in xo files
#
# Usage: awk -f xomethods.awk src/xo/en/*.xo
# Matches lines like:  Web-Document on: ['title:'] do: { ...
# Output (tab separated): object  selector  file  line

FNR == 1 { f = FILENAME; sub(/^.*\/src\//, "src/", f) }
/^[ \t]*[A-Za-z][A-Za-z0-9_-]*[ \t]+on:[ \t]*\['[^']*'\][ \t]*do:/ {
	o = $0; sub(/^[ \t]*/, "", o); sub(/[ \t].*$/, "", o)
	s = $0; sub(/^[^[]*\['/, "", s); sub(/'\].*$/, "", s)
	printf "%s\t%s\t%s\t%d\n", o, s, f, FNR
}
