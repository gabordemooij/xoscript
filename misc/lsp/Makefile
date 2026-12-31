# Makefile for xolsp, the XOScript language server.
# Works with GNU make and BSD make (only portable constructs are used).
#
#   make                    builds xolsp-en (English edition)
#   make XOLANG=nl          builds xolsp-nl (Dutch edition)
#   make test               runs the test suite against xolsp-$(XOLANG)
#   make asan               builds xolsp-$(XOLANG)-asan with ASan/UBSan
#   make test-asan          runs the test suite against the sanitizer build
#
# Everything is built inside this directory (generated data in gen/).

XOLANG   = en
CC       = cc
CFLAGS   = -O2 -g -std=c99 -Wall -Wextra -Wno-unused-parameter
SAN      =
LIBS     = -lm
SRC      = ../../src
GEN      = gen
BIN      = xolsp-$(XOLANG)

LSPSRC   = src/main.c src/json.c src/proc.c src/scan.c src/data.c \
           src/backend_parse.c src/backend_linter.c
LSPHDR   = src/json.h src/proc.h src/scan.h src/data.h src/analysis.h
CORESRC  = $(SRC)/lexer.c $(SRC)/parser.c $(SRC)/utf8.c
GENSRC   = $(SRC)/world.c $(SRC)/i18n/$(XOLANG)/dictionary.h \
           $(SRC)/plugins/server/i18n/$(XOLANG)/server.h

all: $(BIN)

$(BIN): $(LSPSRC) $(LSPHDR) $(CORESRC) $(GEN)/builtins.h $(GEN)/$(XOLANG)/library.h
	$(CC) $(CFLAGS) $(SAN) \
		-D XOLSP_LANG=\"$(XOLANG)\" \
		-D XOLSP_LINTER_DEFAULT="\"`pwd`/../linter/xolint-$(XOLANG)\"" \
		-I $(GEN) -I $(GEN)/$(XOLANG) \
		-I $(SRC)/i18n/$(XOLANG) -I $(SRC)/plugins/server/i18n/$(XOLANG) \
		-o $(BIN) $(LSPSRC) $(CORESRC) $(LIBS)

$(GEN)/builtins.h: gen_data.sh $(GENSRC)
	sh gen_data.sh $(SRC) $(XOLANG) $(GEN)

$(GEN)/$(XOLANG)/library.h: gen_data.sh $(GENSRC)
	sh gen_data.sh $(SRC) $(XOLANG) $(GEN)

asan:
	$(MAKE) XOLANG=$(XOLANG) BIN=xolsp-$(XOLANG)-asan CFLAGS="-O1 -g -std=c99 -Wall -Wextra -Wno-unused-parameter" \
		SAN="-fsanitize=address,undefined -fno-omit-frame-pointer -fno-sanitize-recover=undefined"

test: $(BIN)
	sh tests/run.sh ./$(BIN)

test-asan: asan
	sh tests/run.sh ./xolsp-$(XOLANG)-asan

.PHONY: all asan test test-asan
