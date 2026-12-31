# xolint

Linter for XOScript source files (`.xo`, `.ctr`). It links the real runtime of
xo (all C files of `src` except `xo.c`): files are parsed by the real parser,
and the built-in objects and messages come from the real world of the
language edition it is built for. The program is never run.

## Build

    make              # xolint-en (English edition)
    make ISO=nl       # xolint-nl, any directory of src/i18n works
    make test         # test suite (English edition)

Works with GNU make (4.0 or newer) and BSD make on Linux, OpenBSD and NetBSD.
Build results (`xolint-<iso>`, `gen-<iso>/`) stay in this directory.

## Use

    xolint-en [-a] [-e id,...] [-d id,...] [-I dir] [-L] [-l] [-q] [-s] file ...

    -e id,...  enable checks (also checks that are off by default)
    -d id,...  disable checks
    -a         enable all checks
    -I dir     directory to search for files of Program use:
    -l         list the checks
    -L         lint the embedded library files (src/xo/<iso>)
    -q / -s    no findings / number of findings per check (stderr)

Output: `file:line[:column]: severity: message [id]`.
Exit status: 0 clean, 1 errors or warnings, 2 usage or file error.

Inline, in a comment:

    Out wirte: 1. # lint: ignore unknown-message     (this line)
    # lint: ignore unknown-message                   (the next line)
    # lint: ignore-file unknown-message              (the whole file)

Without ids, `ignore` applies to all checks.

## Checks

On by default:

| id | severity | finds |
|---|---|---|
| syntax | error | parse error as xo reports it, with a hint for `{ }`, `{ :e }` and unclosed strings |
| unknown-message | warning | message that no object understands (xo ignores it silently) |
| undeclared-variable | warning | name that is never declared (Key not found at run time) |
| assign-undeclared | warning | `x :=` for a name never declared with `>>` |
| unknown-property | warning | `own x` read but never assigned |
| self-send | warning | method sends its own selector without `recursive` and no parent has it |
| binary-selector | warning | one-letter selector defined without parameter (it is binary) |
| arity | warning | method block with more parameters than the selector has arguments |
| program-error | warning | `Program error:` in a block with `except:` (only prints; use `this-task error:`) |
| unreachable-code | warning | statement after `<-` in the same block |
| times-order | warning | `3 × { ... }` multiplies, write `{ ... } × 3` |

Off by default (info, enable with `-e id`):

| id | finds |
|---|---|
| unused-variable | local `>>` variable in a block that is never used; enable with `-e unused-variable` |
| unused-parameter | block parameter that is never used (names starting with `_` are skipped) |
| maybe-unknown-message | unary or one-argument message that no object defines, sent to a receiver of unknown type (could be a Dict key or String fill-in, so it stays off) |
| use-unresolved | a `Program use:` file cannot be found (checks for names and messages are then skipped for that file) |

Notes:

- `Server init.` is not reported: referring to `Server` loads the plugin and
  the message itself is a no-op on purpose (also in translated editions).
- unknown-message is conservative: for a receiver of unknown type only
  messages with two or more keyword arguments are reported; unary and
  one-argument messages are in maybe-unknown-message. Every selector that is
  defined with `on:do:` somewhere (file, used files) counts as known.
- Only the first syntax error of a file is reported (the parser stops there).
