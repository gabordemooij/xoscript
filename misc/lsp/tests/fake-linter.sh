#!/bin/sh
# Stand-in for misc/linter/xolint-<lang> used by the linter-* test cases.
# Prints findings in the documented format for the file given last.
for f; do :; done
echo "$f:1:1: warning: fake finding [fake-check]"
grep -n BAD "$f" | while IFS=: read -r n rest; do
	echo "$f:$n:3: error: BAD found [fake-bad]"
done
echo "$f:2: info: line only finding [fake-info]"
echo "this line is noise"
echo "/some/other/file.xo:1:1: error: finding in another file [other]"
exit 1
