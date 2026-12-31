#!/bin/sh
# Test suite for xofmt.
# usage: sh tests/run.sh [path/to/xofmt] [iso]
# Every tests/<iso>/NAME.xo is formatted and compared with NAME.expected.
# Also checks idempotency, --check, --write and reading from stdin.
# Results are written to tests/out/ (overwritten on every run).

dir=$(cd "$(dirname "$0")" && pwd)
bin=${1:-$dir/../xofmt}
iso=${2:-en}
case "$bin" in
	/*) ;;
	*) bin=$(pwd)/$bin ;;
esac
out=$dir/out
mkdir -p "$out"
pass=0
fail=0

ok() { pass=$((pass + 1)); }
bad() { fail=$((fail + 1)); echo "FAIL: $1"; }

for input in "$dir/$iso"/*.xo; do
	name=$(basename "$input" .xo)
	expected="$dir/$iso/$name.expected"
	if [ ! -f "$expected" ]; then
		bad "$name: no expected output"
		continue
	fi
	# 1. stdout
	"$bin" "$input" > "$out/$name.out" 2> "$out/$name.err"
	if [ $? -ne 0 ]; then bad "$name: exit status"; fi
	if cmp -s "$out/$name.out" "$expected"; then ok; else bad "$name: output differs (diff $out/$name.out $expected)"; fi
	# 2. idempotency
	"$bin" "$expected" > "$out/$name.out2" 2> /dev/null
	if cmp -s "$out/$name.out2" "$expected"; then ok; else bad "$name: not idempotent"; fi
	# 3. --check
	"$bin" --check "$input" > "$out/$name.check" 2> /dev/null
	st=$?
	if cmp -s "$input" "$expected"; then want=0; else want=1; fi
	if [ $st -eq $want ]; then ok; else bad "$name: --check exit status $st, expected $want"; fi
	"$bin" --check "$expected" > /dev/null 2>&1
	if [ $? -eq 0 ]; then ok; else bad "$name: --check on formatted file"; fi
	# 4. --write on a copy
	cp "$input" "$out/$name.xo"
	"$bin" --write "$out/$name.xo" 2> /dev/null
	if cmp -s "$out/$name.xo" "$expected"; then ok; else bad "$name: --write result differs"; fi
	# 5. stdin
	"$bin" < "$input" > "$out/$name.stdin" 2> /dev/null
	if cmp -s "$out/$name.stdin" "$expected"; then ok; else bad "$name: stdin result differs"; fi
done

# --check prints a summary with the changed lines (first line of a file
# that changes there)
first=""
for input in "$dir/$iso"/*.xo; do
	if ! cmp -s "$input" "${input%.xo}.expected"; then first=$input; break; fi
done
if [ -n "$first" ]; then
	"$bin" --check "$first" > "$out/summary.txt" 2>&1
	if grep -q '^@@ line [0-9]* @@' "$out/summary.txt" && grep -q '^+' "$out/summary.txt"; then ok; else bad "--check summary"; fi
fi
# options
"$bin" --check --write "$input" > /dev/null 2>&1
if [ $? -eq 2 ]; then ok; else bad "--check with --write must fail"; fi
"$bin" --bogus > /dev/null 2>&1
if [ $? -eq 2 ]; then ok; else bad "unknown option must fail"; fi
"$bin" "$dir/$iso/does-not-exist.xo" > /dev/null 2>&1
if [ $? -eq 2 ]; then ok; else bad "missing file must fail"; fi

echo "xofmt tests ($iso): $pass passed, $fail failed"
[ $fail -eq 0 ]
