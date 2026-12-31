# sh test.sh xo : checks an xo that is built with IGNS
"$1" "`dirname $0`/test.ctr" | diff "`dirname $0`/test.out" - && echo ok
