# Makefile for xotr, works with GNU make and BSD make.
#
#   make                 builds xotr (translates from the English edition)
#   make ISO=nl lang     builds xotr-nl (translates from the Dutch edition)
#   make test            runs the test suite (tests/runtests.sh)
#
# xotr is compiled with the language files of the source edition,
# because it uses the XOScript lexer of that edition.

CC     ?= cc
CFLAGS ?= -O2
WARN    = -Wall -Wno-unknown-pragmas
ISO    ?= en
XO      = ../..
INC     = -I $(XO)/src/i18n/$(ISO) -I $(XO)/src/plugins/server/i18n/$(ISO) -I $(XO)/src
SRCS    = $(XO)/src/lexer.c xotr.c

all: xotr

xotr: xotr.c $(XO)/src/lexer.c
	$(CC) $(CFLAGS) $(WARN) -I $(XO)/src/i18n/en -I $(XO)/src/plugins/server/i18n/en -I $(XO)/src $(SRCS) -o xotr

lang: xotr-$(ISO)

xotr-$(ISO): xotr.c $(XO)/src/lexer.c $(XO)/src/i18n/$(ISO)/dictionary.h
	$(CC) $(CFLAGS) $(WARN) $(INC) $(SRCS) -o xotr-$(ISO)

test: xotr
	sh tests/runtests.sh

.PHONY: all lang test
