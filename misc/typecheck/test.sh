# checks tests/<language>.ctr, the expected output is in tests/<language>.out
for f in tests/*.ctr; do
	l=`basename $f .ctr`
	./xotype -l $l $f | diff tests/$l.out - && echo "$l ok" || r=1
done
exit $r
