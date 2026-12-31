# Makefile for xolint, works with GNU make (4.0 or newer) and BSD make.
#
#   make                 builds xolint-en (English edition)
#   make ISO=nl          builds xolint-nl (Dutch edition)
#   make test            runs the test suite (English edition)
#
# The linter links the runtime sources of xo (all src/*.c except xo.c) and
# is built in this directory, never in the build/ directory of the repo.

ISO      = en
SRC      = ../../src
CC       = cc
OSCFLAGS != sh ./osflags.sh cflags
OSLIBS   != sh ./osflags.sh libs
RTSRC    != ls ../../src/*.c | grep -v '/xo\.c$$'
PLUGSRC  != ls ../../src/plugins/server/*.c ../../src/plugins/example/*.c
LIBSRC   != ls ../../src/xo/$(ISO)/*.xo
CFLAGS   = -O2 -std=gnu99 -Wall -Wno-unknown-pragmas -D ALLOCALIGN=16 -D INCLUDETESTS -D EXPERIMENTS
LCFLAGS  = -D CTRLANG=$(ISO) -D CTRLANG_NAME=\"$(ISO)\" -I $(SRC)/i18n/$(ISO) -I $(SRC)/plugins/server/i18n/$(ISO) -I $(SRC) -I .

all: xolint-$(ISO)

xolint-$(ISO): xolint.c xolint.h gen-$(ISO)/plugin.c gen-$(ISO)/libs.c $(RTSRC)
	$(CC) $(CFLAGS) $(OSCFLAGS) $(LCFLAGS) -o xolint-$(ISO) xolint.c gen-$(ISO)/plugin.c gen-$(ISO)/libs.c $(RTSRC) $(OSLIBS)

gen-$(ISO)/plugin.c: genplugin.awk $(PLUGSRC)
	mkdir -p gen-$(ISO)
	awk -f genplugin.awk $(PLUGSRC) > gen-$(ISO)/plugin.c

gen-$(ISO)/libs.c: embed.awk $(LIBSRC)
	mkdir -p gen-$(ISO)
	awk -f embed.awk $(LIBSRC) > gen-$(ISO)/libs.c

test: xolint-$(ISO)
	sh tests/run.sh ./xolint-$(ISO)

clean:
	rm -f xolint-$(ISO) gen-$(ISO)/plugin.c gen-$(ISO)/libs.c
