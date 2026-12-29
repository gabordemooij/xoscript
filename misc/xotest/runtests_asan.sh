#!/bin/bash
#
# Runs the Linux test suite with AddressSanitizer and UndefinedBehaviorSanitizer.
# Core and server plugin are built with the sanitizers, any report ends up in
# the output of a test (stderr is part of the output) and makes it fail.
#
# usage: misc/xotest/runtests_asan.sh [build|nobuild] [single|multi]
# (same arguments and FROM/TIL as runtests.sh; use build, nobuild only makes
# sense right after an earlier ASan build)
#
# Note: this overwrites the normal build in build/Linux, run runtests.sh with
# build afterwards to get a normal build again.

# memory errors and undefined behaviour; nonnull-attribute and alignment are
# left out (known, harmless reports in libraries)
CC="gcc -fsanitize=address,undefined -fno-sanitize=nonnull-attribute,alignment -fno-omit-frame-pointer"
export CC

# no LeakSanitizer: xoscript checks its own memory (internal memory leak
# warning), LSan would report libraries like libcurl and libmariadb
ASAN_OPTIONS="detect_leaks=0"
export ASAN_OPTIONS
UBSAN_OPTIONS="print_stacktrace=1"
export UBSAN_OPTIONS

# 0550 shows the size of the allocation that failed, that is another one here
# (no object recycling in an ASan build with gcc, see ctr_heap_init)
SKIPTESTS="0550"
export SKIPTESTS

exec ./misc/xotest/runtests.sh "${1:-build}" "${2:-single}"
