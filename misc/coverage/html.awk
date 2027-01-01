# html.awk - combine the static and dynamic reports into one HTML page
#
# Usage:
#   awk -f html.awk part=static static.tsv part=dyn dynamic.tsv \
#       part=dyntxt dynamic.txt part=docs docs.txt > index.html
# dynamic.tsv and dynamic.txt may be empty files (static only).

BEGIN { FS = "\t" }

function esc(s) { gsub(/&/, "\\&amp;", s); gsub(/</, "\\&lt;", s); gsub(/>/, "\\&gt;", s); return s }

part == "static" && FNR > 1 { ns++; for (k = 1; k <= 15; k++) S[ns, k] = $k; next }
part == "dyn" && FNR > 1 {
	D_st[$2] = $1; D_calls[$2] = $6; D_pct[$2] = $7; D_err[$2] = $12 "/" $13; D_unc[$2] = $14; D_file[$2] = $4 ":" $5
	hasdyn = 1
	next
}
part == "dyntxt" { dyntxt = dyntxt esc($0) "\n"; next }
part == "docs" { docs = docs esc($0) "\n"; next }

function cls(s) {
	if (s == "never mentioned" || s == "never executed") return "bad"
	if (s == "error path not hit" || s == "only sent to other objects" || s == "receiver unknown only" || s == "partly covered") return "warn"
	if (s == "tested" || s == "covered") return "ok"
	return ""
}

END {
	print "<!doctype html>"
	print "<html lang=\"en\"><head><meta charset=\"utf-8\"><meta name=\"viewport\" content=\"width=device-width, initial-scale=1\">"
	print "<title>XOScript native coverage</title>"
	print "<style>"
	print ":root{--bg:#fff;--fg:#1d1d1f;--mute:#666;--line:#ddd;--bad:#fde2e1;--warn:#fff3d6;--ok:#e3f5e6;--head:#f4f4f6}"
	print "@media (prefers-color-scheme: dark){:root{--bg:#161618;--fg:#e8e8ea;--mute:#9a9aa0;--line:#333;--bad:#4a2222;--warn:#4a3d1c;--ok:#1f3b26;--head:#222226}}"
	print "body{background:var(--bg);color:var(--fg);font:14px/1.45 system-ui,sans-serif;margin:0;padding:16px}"
	print "h1{font-size:20px;margin:0 0 8px}h2{font-size:16px;margin:24px 0 8px}p{color:var(--mute);max-width:70em}"
	print "input{font:inherit;padding:6px 8px;width:100%;max-width:28em;border:1px solid var(--line);border-radius:6px;background:var(--bg);color:var(--fg)}"
	print ".wrap{overflow-x:auto}table{border-collapse:collapse;width:100%;font-size:13px}"
	print "th,td{border-bottom:1px solid var(--line);padding:3px 6px;text-align:left;white-space:nowrap}th{background:var(--head);position:sticky;top:0;cursor:pointer}"
	print "td.n{text-align:right}td.bad{background:var(--bad)}td.warn{background:var(--warn)}td.ok{background:var(--ok)}"
	print "pre{background:var(--head);padding:8px;overflow-x:auto;font-size:12px}code{font-size:13px}"
	print "</style></head><body>"
	print "<h1>XOScript native coverage</h1>"
	print "<p>Static: which tests (tests/t-NNNN.ctr) send the selector, and to which receiver (if the parser can tell). Dynamic: gcov line coverage of the C function while running the English test suite. Click a column header to sort, type to filter.</p>"
	print "<input id=\"q\" placeholder=\"filter (e.g. Vault, never, error)\">"
	print "<h2>All natives and library methods</h2><div class=\"wrap\"><table id=\"t\"><thead><tr>"
	print "<th>object</th><th>selector</th><th>C function</th><th>static</th><th>tests sel</th><th>tests rcv</th><th>tests unk</th><th>doc</th>"
	if (hasdyn) print "<th>dynamic</th><th>calls</th><th>lines %</th><th>errors hit</th><th>uncovered lines</th>"
	print "<th>example tests</th></tr></thead><tbody>"
	for (i = 1; i <= ns; i++) {
		f = S[i, 5]
		ex = (S[i, 11] != "-") ? S[i, 11] : S[i, 12]
		printf "<tr><td>%s</td><td><code>%s</code></td><td>%s</td><td class=\"%s\">%s</td><td class=\"n\">%s</td><td class=\"n\">%s</td><td class=\"n\">%s</td><td>%s</td>", esc(S[i, 3]), esc(S[i, 4]), esc(f == "-" ? "(xo library)" : f), cls(S[i, 1]), S[i, 1], S[i, 8], S[i, 9], S[i, 10], esc(S[i, 13])
		if (hasdyn) {
			if (f in D_st) printf "<td class=\"%s\">%s</td><td class=\"n\">%s</td><td class=\"n\">%s</td><td class=\"n\">%s</td><td>%s</td>", cls(D_st[f]), D_st[f], D_calls[f], D_pct[f], D_err[f], esc(D_unc[f])
			else printf "<td></td><td></td><td></td><td></td><td></td>"
		}
		printf "<td>%s</td></tr>\n", esc(ex)
	}
	print "</tbody></table></div>"
	if (hasdyn) printf "<h2>Dynamic report</h2><pre>%s</pre>\n", dyntxt
	printf "<h2>Doc comment checks</h2><pre>%s</pre>\n", docs
	print "<script>"
	print "const q=document.getElementById('q'),tb=document.querySelector('#t tbody');"
	print "q.addEventListener('input',()=>{const v=q.value.toLowerCase();for(const r of tb.rows)r.style.display=r.textContent.toLowerCase().includes(v)?'':'none';});"
	print "document.querySelectorAll('#t th').forEach((th,i)=>{let asc=true;th.addEventListener('click',()=>{const rows=[...tb.rows];"
	print "rows.sort((a,b)=>{const x=a.cells[i].textContent,y=b.cells[i].textContent,nx=parseFloat(x),ny=parseFloat(y);"
	print "const c=(!isNaN(nx)&&!isNaN(ny))?nx-ny:x.localeCompare(y);return asc?c:-c;});asc=!asc;rows.forEach(r=>tb.appendChild(r));});});"
	print "</script></body></html>"
}
