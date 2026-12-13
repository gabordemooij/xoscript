#!/bin/sh

# Runs tests
# This script branches to either OBSD/NetBSD/Linux based on uname

OS=$(uname)
if [ "$OS" = "OpenBSD" ]; then
	# Run tests on OpenBSD
	./misc/xotest/runtests_obsd.sh "$@"
elif [ "$OS" = "NetBSD" ]; then
	# Run tests on NetBSD
	./misc/xotest/runtests_nbsd.sh "$@"
else
	# Run tests on Linux
	./misc/xotest/runtests.sh "$@"
fi
