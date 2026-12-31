# works with every make and C99 compiler, no libraries needed
xotype: xotype.c
	$(CC) -O2 -o xotype -D SRC="\"`cd ../../src && pwd`\"" -D I18N="\"`pwd`/i18n\"" xotype.c

test: xotype
	sh test.sh
