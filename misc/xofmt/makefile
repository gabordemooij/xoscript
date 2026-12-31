# Makefile for xofmt, works with GNU make and BSD make (OpenBSD, NetBSD).
#
#   make                       builds xofmt for the English edition
#   make ISO=nl BIN=xofmt-nl   builds the Dutch edition
#   make test                  runs the test suite (tests/$(ISO)/)
#   make ISO=ar BIN=xofmt-ar test
#
# The formatter links the real lexer of XOScript (src/lexer.c), the
# keywords and punctuation come from src/i18n/$(ISO)/dictionary.h.

ISO ?= en
BIN ?= xofmt
SRC = ../../src

all: xofmt-bin

xofmt-bin:
	$(CC) -O2 -Wall $(CFLAGS) -I $(SRC)/i18n/$(ISO) -I $(SRC) -D XOFMT_LANG=\"$(ISO)\" $(SRC)/lexer.c xofmt.c -o $(BIN)

test: xofmt-bin
	sh tests/run.sh ./$(BIN) $(ISO)

.PHONY: all xofmt-bin test
