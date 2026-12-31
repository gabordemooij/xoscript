#!/bin/sh
# Prints the compiler or linker flags for this platform (used by the makefile,
# so one makefile works with GNU make and BSD make).
case "$(uname)" in
OpenBSD)
	CF="-D OpenBSD -D PATH_MAX=1024"
	LF="-lm"
	;;
NetBSD)
	CF="-D NetBSD"
	LF="-lm -lpthread"
	;;
*)
	CF="-D Linux -D LIBBSD"
	LF="-lm -ldl -lbsd"
	;;
esac
case "$1" in
cflags) echo "$CF" ;;
libs) echo "$LF" ;;
*) echo "usage: osflags.sh cflags|libs" >&2; exit 1 ;;
esac
