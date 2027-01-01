# misc/coverage - test coverage of XOScript natives

Shows which native methods (C functions registered with
`ctr_internal_create_func`) and xo library methods (`Obj on: ['sel'] do:` in
`src/xo/en/*.xo`) are not, or barely, exercised by the English test suite
(`tests/t-NNNN.ctr`), per object and per plugin.

Two levels:

1. **static** (`static.sh`): no build needed, POSIX sh + awk, runs on Linux,
   OpenBSD and NetBSD. Parses the sources and the tests.
2. **dynamic** (`dynamic.sh`): Linux, gcc + gcov. Builds a copy of the repo
   with `--coverage`, runs every English test and maps the line counts back
   onto the native C functions. This is the real truth.

Both write into `misc/coverage/report/` by default and regenerate
`report/index.html` (one filterable, sortable table with both levels).

## Usage

    # static only (seconds)
    misc/coverage/static.sh

    # dynamic (copy + build + all tests + gcov; ~6 minutes with MODES=1,
    # ~25 minutes with MODES="1 4 0" like the official runner)
    misc/coverage/dynamic.sh [REPO] [WORKDIR] [OUTDIR]

    # rebuild index.html from existing static/dynamic results
    misc/coverage/html.sh [OUTDIR]

Run `static.sh` first (or let `dynamic.sh` do it when `natives.tsv` is
missing): the HTML report joins both.

### dynamic.sh

- Never touches the repository: it copies `makefile src misc examples
  tests/assets tests/exp/en tests/t-*.ctr` to `WORKDIR/repo` (default
  `${TMPDIR:-/tmp}/xocov-<timestamp>`, must be new or empty), writes
  `makefile.cov` copies with `-O0` and `--coverage` in the link flags, and
  builds `xo` (`ISO=en`, `-D TEST -D EXPERIMENTS --coverage`) and the server
  plugin (`NAME=serveren`, copied to `mods/server/libctrserver.so`).
- Runs every test from `build/Linux/bin` as `./xoen ../../../tests/t-NNNN.ctr`
  with the same environment as `misc/xotest/runtests.sh` / `setup*.inc`
  (`CITRINE_MEMORY_LIMIT_MB=10`, CGI variables and stdin body, multipart body
  for 0635, `CITRINE_MEMORY_PROFILE=1` for 132-218, 310, 311, 351,
  `FFITESTLIB`, `PLATFORMCODE=lin64`), but with its own stdin/output files in
  `WORKDIR/run-<timestamp>/`. Tests starting with `#OBSD`/`#NBSD` are skipped.
  Output is compared with `tests/exp/en/` (`diff -bwB`) to list failing runs.
- Counters are written via `GCOV_PREFIX` into `WORKDIR/run-<timestamp>/gcda`,
  so a rerun with `SKIPBUILD=1` starts from zero without deleting anything.
- Environment: `MODES="1"` (memory modes; the official runner uses `"1 4 0"`),
  `FROM`, `TIL`, `TIMEOUT=900`, `CC`, `GCOV`, `SKIPBUILD=1`.
- Tests run sequentially. Some tests write fixed files in `/tmp`
  (e.g. `/tmp/t0885.ctr`); running this at the same time as another test run
  can make a few tests flaky. MariaDB tests need the local `xo` database,
  some tests need network access.

## Files

| file | purpose |
|---|---|
| `static.sh` | static driver |
| `natives.awk` | registrations (object, selector, C function) from `src/world.c` and `src/plugins/server/*.c`, words from the English dictionaries |
| `xomethods.awk` | library methods from `src/xo/en/*.xo` |
| `docs.awk` | `@def` doc comments and `@testNNN` references, attached to the next function |
| `sends.awk` | tokenizer/parser for XOScript: selectors sent per test, with a receiver guess |
| `static.awk` | join + static report and doc checks |
| `dynamic.sh` | copy, coverage build, test runner, gcov |
| `gcov.awk` | per-function line/branch/error-line counts from `gcov -t -b -c` |
| `dynamic.awk` | maps function coverage onto the natives |
| `html.sh`, `html.awk` | combined `index.html` |

## Report (`report/`)

| file | content |
|---|---|
| `index.html` | combined table (filter/sort), dynamic summary, doc checks |
| `static.txt`, `static.md`, `static.tsv` | static coverage, never-mentioned first |
| `docs.txt` | @test references to missing tests, @test references to tests that never send the selector, @def without @test, orphan @def blocks, @def selector differs from the registered one, natives without @def, shadowed registrations |
| `dynamic.txt`, `dynamic.md`, `dynamic.tsv` | gcov per native: never executed, error paths never hit (with source line), partly covered, per object and per source file; failing test runs |
| `natives.tsv`, `xomethods.tsv`, `docs.tsv`, `sends.tsv` | raw extracted data |
| `functions.tsv`, `errlines.tsv`, `results.tsv` | raw gcov data per function, error lines, test results |

## How to read it

Static categories:

- **never mentioned**: no test sends the selector at all.
- **only sent to other objects**: the selector is sent, but only to receivers
  known to be another object (selectors like `new`, `string`, `respond:` are
  shared by many objects).
- **receiver unknown only**: sent only to receivers the parser cannot
  determine (variables of unknown type, results of messages).
- **tested**: sent to this object (or a child: everything inherits from
  Object, True/False from Bool) in at least one test.

The receiver guess is simple: global objects (capitalized names), literals
(Number, String, Function for a block, List for `←`/`;`) and variables
assigned from these (`x := List new.`). Implicit calls are invisible
statically: `respond:` (message not understood), `string` / `number` /
`bool` conversions done by the runtime (e.g. `Out write: 3`), `Program use:`
of a library, natives called from other natives. Use the dynamic report for
those.

Dynamic status per C function:

- **never executed**: 0 calls while running all tests.
- **error path not hit**: called, but at least one error line
  (`ctr_error(`, `ctr_error_text(`, or `CtrStdFlow = <not NULL>`) never ran.
- **partly covered**: called, all error lines hit, but < 75% of its lines.
- **covered**: the rest.

A function's lines are counted from its `function ... called` record in the
gcov output up to the next function. Only the native function itself is
measured, not the helpers it calls (those are in the per-file summary and in
`functions.tsv`). The xo library methods have no gcov data (static only).
