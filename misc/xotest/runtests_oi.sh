#!/bin/bash
ulimit -S -c unlimited # allow core dumps (unlike on obsd!)

FFITESTLIB=/lib/64/libc.so.1
MAXTIL=954
FROM=${FROM:-1}
TIL=${TIL:-$MAXTIL}
export FFITESTLIB

. misc/xotest/setup1.inc
. misc/xotest/setup2.inc
. misc/xotest/setup3.inc
. misc/xotest/setup_mapping.inc

CITRINE_MEMORY_LIMIT_MB=10
export CITRINE_MEMORY_LIMIT_MB

PLATFORMCODE="oi"
export PLATFORMCODE

BUILD="${1:-build}"
MULTILANG="${2:-single}"

if [[ $MULTILANG == "multi" ]]; then
	LANGS=(${LANGS:-en})
else
	LANGS=(en)
fi

if [[ $BUILD == "build" ]]; then
LDFLAGS='-shared'
for ISO in ${LANGS[@]}; 
do
export ISO
gmake -f makefile.oi clean
EXTRACFLAGS="-D TEST -D EXPERIMENTS"
export EXTRACFLAGS
gmake -f makefile.oi clean
PACKAGE="server" NAME="server${ISO}" gmake -f makefile.oi plugin-clean
# stop on a build error: otherwise the tests silently ran with the binaries
# of an earlier build
gmake -f makefile.oi || { echo "build of xo failed (${ISO})"; exit 1; }
PACKAGE="server" NAME="server${ISO}" gmake -f makefile.oi plugin || { echo "build of the server plugin failed (${ISO})"; exit 1; }
cp build/OpenIndiana/bin/xo build/OpenIndiana/bin/xo${ISO}
done
fi

# the tests use GNU sed -i, diff -B and the GNU versions of the other tools
# (only after the build: gcc keeps the illumos linker)
PATH=/usr/gnu/bin:$PATH
export PATH

printf '%s' 'c=3&e[]=1&e[]=2&xx=1' > /tmp/xotest.txt

unittest() {
	i=$1
	mmode=$2
	CITRINE_MEMORY_MODE=$mmode
	export CITRINE_MEMORY_MODE

	if ! test -f ../../../tests/exp/en/test${i}en.exp; then
		if ! touch ../../../tests/exp/en/test${i}en.exp; then
			exit 1
		fi
	fi

	skipcode=$(head -n1 ../../../tests/t-$1.ctr)
	# tests for another platform are skipped
	if [[ "$skipcode" == "#Linux" || "$skipcode" == "#OBSD" || "$skipcode" == "#NBSD" ]]; then
		echo "SKIP test for another platform"
		return
	fi
	# tests for this platform (system tests) only run in English
	if [[ "$skipcode" == "#OI" ]]; then
		if [[ $ISO != "en" ]]; then
			echo "SKIP system test"
			return
		fi
	fi

	if [ ! -e ../../../tests/${SUBFOLDER}t-$i.ctr ]; then
		return
	fi

	# run the test only now, after the checks above (a test for another
	# platform is not run at all)
	setup_mapping $i
	cat /tmp/rs /tmp/err > /tmp/out

	code="$(< ../../../tests/${SUBFOLDER}t-$i.ctr)"
	sed -i "s#tests/${ISO}/t-#tests/t-#g"  /tmp/out
	observed="$(< /tmp/out)"
	expected="$(< ../../../tests/exp/${EXPFOLDER}/test${i}${ISO}.exp)"
	sed '$ { /^$/d; }' ../../../tests/exp/${EXPFOLDER}/test${i}${ISO}.exp > /tmp/out2
	sed '$ { /^$/d; }' /tmp/out > /tmp/out3
	
	diff="$(diff -bwB /tmp/out3 /tmp/out2)"
	if [[  $diff != "" ]]; then
		echo "[fail] test $i"
		echo $skipcode
		echo "expected:"
		echo "|$expected|"
		echo "observed:"
		echo "|$observed|"
		echo "diff:"
		diff -bw ../../../tests/exp/${ISO}/test${i}${ISO}.exp /tmp/out
		echo "code:"
		echo $code
		echo "save new test result? (y/n)"
		read answer
		if [[ $answer == "y" ]]; then
			cat /tmp/out > ../../../tests/exp/${EXPFOLDER}/test${i}${ISO}.exp
			echo "recorded."
		else
			exit 1
		fi
	else
		echo "[pass] test $i | $mmode $ISO"
	fi
}

# run tests for OpenIndiana
pushd build/OpenIndiana/bin
for ISO in ${LANGS[@]};
do
export ISO
mkdir -p mods/server
cp mods/server${ISO}/libctrserver${ISO}.so mods/server/libctrserver.so
EXPFOLDER="$ISO"
if [[ $ISO == "en" ]]; then
	SUBFOLDER=""
else
	SUBFOLDER="${ISO}/"
fi
for i in $(seq -f "%04g" $FROM $TIL);
do
	unittest $i 1
	unittest $i 4
	unittest $i 0
done
done
popd

