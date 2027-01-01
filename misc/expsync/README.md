# expsync

Checks that the translated expected outputs of the test suite are in sync
with the English ones.

Every test `tests/t-NNNN.ctr` has an English expected output
`tests/exp/en/testNNNNen.exp`; its translations `tests/<lang>/t-NNNN.ctr` have
`tests/exp/<lang>/testNNNN<lang>.exp`. When an English exp changes and the
translated exps do not, the translated test runs fail without anyone
noticing. expsync finds those pairs and proposes new translated exps.

It is written in POSIX sh and awk and runs on Linux, OpenBSD and NetBSD
(no Python, no build of xo needed). Tested with gawk, mawk and the awk of
OpenBSD and NetBSD. The git mode needs git.

## Usage

    misc/expsync/expsync [options] [TEST ...]

| option     | meaning |
|------------|---------|
| `TEST`     | test numbers: `80`, `0080`, `t-0080` or `t-0080.ctr` (default: all tests) |
| `-l LANGS` | languages, comma or space separated (default: all in `tests/exp` except `en`) |
| `-g RANGE` | check only the tests whose English exp changed in the git range (`A..B`, `HEAD~3`, `HEAD` for uncommitted changes; anything `git diff` accepts) |
| `-G RANGE` | only list those tests |
| `-w`       | write the proposals into `tests/exp/<lang>/` (default: dry run, nothing is written) |
| `-n`       | do not show the proposal diffs |
| `-v`       | also list OK, KNOWN and SKIP pairs |
| `-q`       | only the summary |
| `-j N`     | parallel jobs (default: number of CPUs) |
| `-r ROOT`, `-t DIR`, `-s DIR` | repository root, tests directory, source directory (i18n headers) |
| `-k FILE`  | known differences file (default `known.txt` here; `-k ''` disables it) |

Exit status: 0 all consistent, 1 something is OUTDATED, MISSING or ORPHAN,
2 usage or setup error.

Examples:

    misc/expsync/expsync                    # everything (all tests x all languages)
    misc/expsync/expsync -l nl,ar 80 500    # two tests, two languages
    misc/expsync/expsync -g HEAD~5..HEAD    # tests whose English exp changed in the last 5 commits
    misc/expsync/expsync -g HEAD -w         # uncommitted English exp changes, write the proposals

A run over all tests (about 940) and 112 languages (105000 pairs) takes about 20
seconds of CPU time on Linux (spread over the CPUs with `-j`), about one
minute on the NetBSD VM and two minutes on the OpenBSD VM (one CPU each).

With `-j` larger than 1 the jobs write their output into
`$EXPSYNC_WORK` (default `$TMPDIR/expsync-<uid>` or `/tmp/expsync-<uid>`);
those files are overwritten by the next run, never deleted.

## Statuses

| status   | meaning |
|----------|---------|
| OK       | the translated exp differs from the English exp only by translation |
| KNOWN    | a difference listed in `known.txt` (see below) |
| OUTDATED | the structure differs: lines added, removed or changed beyond translation; a proposal is shown when the translation is unambiguous |
| MISSING  | a translated test without exp (a proposal is shown), or a test that should be translated but has neither a translated test nor an exp in that language (grouped per test) |
| ORPHAN   | a translated exp without translated test, or without English exp |
| SKIP     | platform tests (`#Linux`, `#OBSD`, `#NBSD`: only run in English) and untranslated `!XOTR` tests |

The report lists OUTDATED, MISSING and ORPHAN pairs and a summary. For every
OUTDATED pair it also prints the `known.txt` line that would accept the pair
as it is.

## How it decides

Both exp files are compared the way the test runner does (`diff -bwB`):
white space and blank lines do not count. The non-blank lines of the
translated exp must correspond one to one with the lines of the English
exp, and every English line must turn into the translated line by
replacing pieces of it by their translations. The pieces and their
translations come from:

* `src/i18n/<lang>/dictionary.h` and `src/plugins/server/i18n/<lang>/server.h`,
  paired by macro name with the English headers: object names (`List`),
  `True`, `None`, selectors and their parts (`put:`, `at:`), the code
  generation phrases (`(Dict new)`) and the symbols (for the RTL
  languages `﴿ ﴾ ⌝' '⌜ ⎬ ⎨`);
* `msg.h` and `srv_msg.h`: messages; messages with printf placeholders
  (`Parse error, unexpected %s ( %s: %d )`) are matched as frames whose
  fixed parts are translated and whose arguments are compared further;
* the test itself: the English and the translated source are tokenized
  (strings, words) and aligned token by token, so translated string
  literals (`'Hello World!'` -> `'Hallo Wereld!'`, also the fixed parts of
  `~placeholder` templates) and user identifiers are known; when the token
  sequences differ, only the string literals are paired;
* programs a test runs (`Program use: ['../../../examples/nl/x.xo']`) are
  aligned the same way, and so are the two previous tests (tests that
  print state saved by an earlier test, like snapshots);
* for languages with another date format or time zone (nl, ru) a date in
  the English default format may be any date in the language's format
  that differs by a time zone offset (whole half hours, at most 14 hours);
  long numbers (epoch seconds) likewise; `UTC` is the zone name;
* the RTL languages do not escape the English quotes in printed code
  (`\['` is `['`);
* a translated message without the line break of the English message
  joins two lines; such lines are split before comparing;
* some awks cut lines at a NUL byte; sources that contain one are read
  once more without NUL bytes (`tr -d '\000'`) before a pair is reported.

The comparison is a dynamic programming match over the bytes of each line:
at every position the English byte itself or any translation of a piece
that starts there may be used, so it does not matter whether an output word
came from a string literal (stays English) or from the dictionary
(translated). Dictionary words only count as whole words; capitalized names
may be glued to other text (`aNone`, `yTruez`).

The order of tests: first identical (after removing white space), then the
dictionaries only, then with the test sources, then the previous tests,
then the sources without NUL bytes, then the line split, then `known.txt`.
With `-v` the detail of an OK pair tells which step was needed.

### Proposals

For an OUTDATED pair (and a translated test without exp) a new translated
exp is built line by line:

* English lines that match a line of the old translated exp (in order, the
  longest common subsequence) take that old line unchanged;
* the other lines are translated: pieces are replaced, longest first, by
  their translation. This is only done when it is unambiguous; there is
  no proposal when a piece has several translations, when a dictionary
  word or symbol also occurs in a string literal of the test or
  untranslated in the old exp, when a translated string literal also
  stays untranslated elsewhere in the test, when the line holds a date or
  number that depends on the language (time zone, `known.txt` numbers), or
  when the translated line does not match the English line again.

The proposal keeps the blank lines of the English exp and the final newline
convention of the old translated exp. It is shown as a diff; `-w` writes it.

## known.txt

Some differences follow from the translation but cannot be derived:

    0049 * numbers                      # numbers may differ (string lengths)
    0866 ar accept 502525843 1688530400 # accept as is

`numbers` lets numbers differ for that test (all other differences are
still found, also when the English exp changes). `accept` accepts a pair as
long as both files are unchanged: the two numbers are the POSIX `cksum`
values of the English and the translated exp, so any later change of either
file brings the pair back as OUTDATED. The report prints the accept line
for every OUTDATED pair.

## Tests

    misc/expsync/tests/run.sh [WORKDIR]
    misc/expsync/tests/selftest-repo.sh WORKDIR

`run.sh` runs the tool on the small tree in `tests/fixture/` (a few real
tests in nl, ar and de plus made-up cases for every status) and compares
the report with `tests/expected.txt`; it also checks the parallel run,
writing (against `tests/fixture/expect/`), the argument handling and the
git mode (when git is installed).

`selftest-repo.sh` copies the real `tests/` tree into WORKDIR (a new
directory), changes a few English exps the way it happens in practice (the
t-0080 case, an added `True` line, an added error message, a removed line,
a change next to a dictionary word that is also a string literal), and
checks that exactly those pairs are flagged, that the written proposals are
the expected translated exps and that everything is consistent afterwards.

## Limitations

* Only what is in the headers, the test sources and the programs they run
  is known. Output translated by other means (for instance text produced
  by a library `.xo` file that is not run through `Program use:`) shows up
  as OUTDATED and needs a `known.txt` entry or a better rule.
* The match is permissive: a translation is accepted wherever its English
  piece occurs. A change that consists of exactly swapping an English word
  for its translation is not found. Changes of structure, numbers, order or
  untranslated text are found.
* Numbers that depend on the translation (lengths of translated strings,
  sizes) and behaviour that differs per language (code in strings that is
  evaluated with the parentheses of the language) cannot be derived; they
  go into `known.txt`.
* Proposals are conservative: when in doubt there is none. A proposal is
  still a guess for lines whose words come from C strings that are not in
  `msg.h`; review the diff before writing.
* Messages are matched within one line; a translated message that spans a
  different number of lines than the English one is only handled when the
  translation drops the final line break.
* Everything is compared byte by byte (`LC_ALL=C`).
