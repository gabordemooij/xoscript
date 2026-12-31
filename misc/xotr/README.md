# xotr - translate XOScript programs between language editions

XOScript exists in many language editions (`src/i18n/<iso>/`). The words
of the language (objects, messages, symbols) differ per edition, so a
program written for the English edition does not run in the Dutch one.
xotr translates a program from one edition to another: from English to
any edition, back to English, or directly between two other editions.

```
Out write: (List new ; 1 ; 2) count, stop.                     # en
Uit schrijf: (Reeks nieuw ; 1 ; 2) aantal, stop.               # nl
مخرج اكتب: ﴿قائمة جديد ; 1 ; 2﴾ عدد-العناصر, سطر-جديد.          # ar
```

## Files

| file             | purpose                                                        |
|------------------|----------------------------------------------------------------|
| `xotrans.sh`     | translate programs (builds xotr and the dictionary when needed) |
| `xotr.c`         | the translator (uses the XOScript lexer of the source edition)  |
| `mkdict.sh`, `mkdict.awk` | generate a dictionary for a pair of editions          |
| `makefile`       | build xotr (GNU make and BSD make)                              |
| `tests/`         | test suite (`sh tests/runtests.sh`)                             |
| `maketests.sh`   | translate the XOScript test suite to all editions (OpenBSD, ksh) |
| `gendict.xo`     | old dictionary generator (pairs lines, see below)               |

## Quick start

Requirements: a C compiler, `make`, a POSIX shell and `awk`.
No Python or XOScript binary is needed.

```sh
cd misc/xotr
sh xotrans.sh en nl hello.xo > hallo.xo     # English -> Dutch
sh xotrans.sh nl en hallo.xo > hello2.xo    # and back
sh xotrans.sh nl de hallo.xo                # Dutch -> German (stdout)
sh xotrans.sh -o out/ar en ar *.xo          # several files into out/ar/
cat hello.xo | sh xotrans.sh en zh -        # from stdin
```

Options of `xotrans.sh` (they are passed to xotr):

| option     | meaning                                                         |
|------------|-----------------------------------------------------------------|
| `-o <dir>` | write the translations into `<dir>` (needed for more files)     |
| `-q`       | no warnings about words that are not in the dictionary          |
| `-n`       | do not translate code inside string literals                    |
| `-v`       | report which string literals were translated as code            |
| `-l`       | translate library words even if no library path is mentioned   |

`xotrans.sh` keeps its binaries and dictionaries in `work/` (or in
`$XOTR_WORK`): `work/bin/xotr-<from>` and `work/dicts/<from><to>.dict`.
Binaries are rebuilt when a source or language file is newer, the
dictionary is generated on every call (it takes a fraction of a second).

## Building by hand

xotr is compiled with the language files of the *source* edition,
because it uses the XOScript lexer of that edition (symbols such as
`(` `)` `{` `}` `['` `']` and the end of a statement differ per edition).

```sh
make                # xotr: translates from English
make ISO=ar lang    # xotr-ar: translates from Arabic
make test           # runs the test suite
```

Works with GNU make and BSD make (Linux, OpenBSD, NetBSD).

## Dictionaries

```sh
sh mkdict.sh en nl > ennl.dict
sh mkdict.sh nl en > nlen.dict    # the other direction
sh mkdict.sh ar zh > arzh.dict    # between two editions
```

A dictionary line is `<type> "<word>" "<translation>"`; empty lines and
lines starting with `#` are skipped. Types:

| type | meaning                                                                 |
|------|-------------------------------------------------------------------------|
| `t`  | token: object, message, keyword message, symbol                         |
| `l`  | token of a library (`src/xo/<iso>/*.xo`), only used if the program mentions a library path (or with `-l`) |
| `k`  | name of a program setting, used in the string after `setting:`          |
| `p`  | library path, used at the end of the string after `use:`                |
| `s`  | complete string literal (max. 100 bytes), for hand-made dictionaries    |

`mkdict.sh` pairs the words of both editions **by macro name** from
`src/i18n/<iso>/dictionary.h` and `src/plugins/server/i18n/<iso>/server.h`,
and adds:

* keywords that the C code builds from a word and `":"` (for instance
  `CTR_DICT_URL_PORT ":"` gives `port:` for Maria-DB),
* objects and messages of the libraries `src/xo/<iso>/*.xo` (paired by
  position: the library files are translated line by line),
* program settings (`CTR_DICT_SRVCNF_*`) and the library paths.

xotr refuses an ambiguous dictionary (a word or translation used twice),
because the same dictionary must work in the other direction.
`mkdict.sh` skips such entries with a warning.

The old generator `gendict.xo` paired line *i* of one header with line
*i* of the other and did not add the derived keywords, the libraries or
the settings; `mkdict.sh` replaces it (`maketests.sh` uses `mkdict.sh`).

## What is translated

* objects, unary, binary and keyword messages (a keyword message is
  translated as a whole, `put:at:` -> `zet:bij:`),
* symbols: end of statement, assignment, chain, return, quotes,
  parentheses and blocks (right-to-left editions use `﴿ ﴾`, `⎬ ⎨`, `⌝' '⌜`),
* message names in strings, so they keep matching the messages in the code:
  `on: ['x'] do:`, `message: ['x']`, `message: ['x'] arguments:`,
  `learn: ['x'] means: ['y']`,
* names of program settings: `Program setting: ['max-posttime']`,
* library paths: `Program use: ['en/template.xo']` -> `['nl/template.xo']`
  (the edition directory just before the file name),
* code inside string literals (see below).

Not translated: comments, data in strings, numbers, and names that are
not in the dictionary (variables, your own objects and messages).
The spaces, newlines and comments of the program are kept as they are.

### Code in strings

A string literal is translated as code when

* it is evaluated: `['List ← 1 ; 2'] object`, or
* it looks like a program: the lexer can read it, parentheses and
  blocks are balanced, every keyword has an argument, no word mixes
  letters and symbols (`A<!--`, `%d`), and it contains at least two signs
  of code, at least one of them strong (a known keyword message, a
  message to a built-in object, an assignment or a return).

So `['Out write: [\'hi\'], stop.']` (written to a file and run) is
translated, while `['UPDATE t SET name = ?']`, `['Number format: %d']`
and `['A<!-- cut:x -->B']` are not. The escapes are kept in the style of
the original (`\'`, `\n`). Use `-v` to see which strings were translated
as code and `-n` to switch this off.

## Warnings

* `Warning: Not translated: <word>` - the word is not in the dictionary
  (usually a variable or your own message; `-q` hides these).
* `Warning: also a word of the target edition (not reversible): <word>` -
  a name in your program that is also a word of the target edition
  (for instance a variable `text` translated to German, where `text` means
  `string`). The translation works, but translating it back changes the
  name. Rename the variable if you want to translate back and forth.

## Limitations

* Strings that are data are never changed, even if the program compares
  them with words of the language, for instance the keys of `File list`
  entries (`entry at: ['file']`, they come from `msg.h`), the result of
  `type` compared with a string, or message names compared inside a
  `respond:` method. Such programs need a manual change.
* Code in strings is recognised by heuristics: a sentence like
  `['File exists']` would be translated; use `-n` or check with `-v`.
* The escapes in translated code strings are normalised (`\['x\']`
  becomes `[\'x\']`), the string itself is the same.
* Library words are only used if the program mentions a library path
  such as `en/template.xo` (or with `-l`), to avoid renaming variables
  like `file` in programs that do not use a library.
* A name that is not in the dictionary but is a word of the target edition
  is not reversible (see warnings).
* Tokens longer than the lexer allows (255 bytes) stop xotr, like they
  stop XOScript itself.
* Digits are always ASCII; the end-of-statement symbol and the decimal
  point follow the language files.

## Tests

```sh
sh tests/runtests.sh          # or: make test
LANGS="nl fr" PAIRS="nl:fr" sh tests/runtests.sh
sh tests/runtests.sh record   # rewrite tests/expected/<lang>/ (review the diff!)
```

The suite translates `tests/input/*.xo` (English) to nl, de, ar and zh
and compares with `tests/expected/<lang>/`, translates the expected files
back to English (must give the input again), translates between editions
without English in between (nl -> de, ar -> zh, ...), and checks the
dictionary and the error handling (`tests/fixtures/`).
The inputs are runnable programs: run the translation with the XOScript
binary of the target edition and compare the output with the English
program (for `codestrings.xo` and `library.xo` from `build/<OS>/bin`,
they use `./xo` and `../../../src/xo`).
