# EcoGen: the XOScript ecosystem generator

EcoGen reads the C header file(s) of a library and generates an XOScript
plugin for it: the C source, makefiles for Linux, OpenBSD and NetBSD, and an
English dictionary with the selector words. Scripts can then use the library
natively, without `Program os:` shell-outs and without FFI (`Blob`/fficonnect).

EcoGen is deliberately conservative. It only wraps functions whose parameter
and result types it fully understands, and it lists every other function with
the reason in a report. The generated code follows the memory rules below, so a
script cannot crash it: wrong types, `None`, closed handles, the prototype as
the receiver, or arguments whose `string`/`number` method runs the GC all give
an error or a correct result.

Files:

| file | purpose |
|---|---|
| `ecogen.sh` | the generator (ksh / POSIX sh) |
| `ecogen.awk` | the header parser and code generator, called by `ecogen.sh` (POSIX awk) |
| `demo/tinylib.h`, `demo/tinylib.c` | a tiny demo library (also used by the tests) |
| `demo/tinylib.conf` | translation config of the demo (English and Dutch) |
| `tests/run.sh` | test runner |
| `tests/gen/` | generator tests: headers, options, expected summaries |
| `tests/plugin/` | plugin tests: xoscript scripts and expected output |

## Usage

```
misc/ecogen/ecogen.sh [options] header.h [header.h ...] name
```

`name` is the plugin name: lowercase letters and digits. It is the directory
of the plugin (`src/plugins/<name>`, `PACKAGE=<name>`). The global object is
`Name` (first letter in capitals) unless `-N` or a translation config sets
another one. The loader finds a plugin by the object name in lowercase
(`mods/<object>/libctr<object>.so`), so the generated makefiles derive `NAME`
(the name of the `.so` and of its directory) from the object name of the
language `ISO`, see [Translations](#translations).

| option | meaning |
|---|---|
| `-o dir` | output directory; default `src/plugins/<name>` when run from the repository root, otherwise `./<name>` |
| `-N Object` | English name of the global object |
| `-T file` | translation config: object name, words and messages per language (see [Translations](#translations)) |
| `-C cflags` | extra C flags for the preprocessor and the build, like `-I/opt/foo/include` |
| `-l ldflags` | link flags, like `-lz` |
| `-a file.c` | extra C source compiled into the plugin (for a library without a shared object, like the demo) |
| `-i regex` | only wrap functions whose C name matches (awk ERE) |
| `-x regex` | never wrap functions whose C name matches |
| `-P prefix` | remove this prefix from the C names for the selectors (repeatable, the longest match wins) |
| `-f func[=fn]` | `func` returns a `char*` the caller must free, with `free()` or with `fn` |
| `-s func` | `func` returns a `char*` owned by the library (it is copied, not freed) |
| `-k func` | `func` returns a new handle the caller must destroy (constructor) |
| `-c func` | `func` closes (frees) the handle in its first argument |
| `-d tag=func` | `func` destroys handles of type `struct tag *` |
| `-e func` | a negative result of `func` (an integer) is an error |
| `-F` | overwrite an earlier EcoGen output directory |

EcoGen refuses to write into an existing directory that it did not create, and
it never uses the names `server` and `example`.

Example (zlib, run from the repository root):

```
misc/ecogen/ecogen.sh -l -lz -P gz /usr/include/zlib.h zlib
ISO=en PACKAGE=zlib make plugin                          # Linux
ISO=en PACKAGE=zlib make -f makefile.obsd plugin         # OpenBSD
ISO=en PACKAGE=zlib make -f makefile.nbsd plugin         # NetBSD
mkdir -p mods/zlib
cp build/Linux/bin/mods/zlib/libctrzlib.so mods/zlib/
```

The demo library:

```
misc/ecogen/ecogen.sh -T misc/ecogen/demo/tinylib.conf \
    -P tl_ -f tl_upper -f tl_repeat -e tl_fail_if_empty \
    -a misc/ecogen/demo/tinylib.c misc/ecogen/demo/tinylib.h tiny
ISO=en PACKAGE=tiny make plugin      # object Tiny:     build/Linux/bin/mods/tiny/libctrtiny.so
ISO=nl PACKAGE=tiny make plugin      # object Minibieb: build/Linux/bin/mods/minibieb/libctrminibieb.so
```

A script uses the plugin through its object; the plugin is loaded the first
time the object is used (from `mods/<name>/` in the working directory):

```
Out write: (Zlib crc32: 0 buf: ['hello']), stop.
>> f := Zlib open: ['notes.gz'] arg2: ['wb'].
f puts: ['hello zlib'].
f close.
{ f puts: ['again']. } except: { :e Out write: e, stop. }, start.   # Already closed: Zlib-file
```

## Generated files

In the output directory (`src/plugins/<name>/`):

- `ecogen_<name>.c`: the plugin; `begin()` registers the object
- `i18n/<iso>/<name>_dict.h` for English and every language of the config: object name, prototype names, selector words and error messages (`CTR_DICT_*`, `CTR_MSG_*`)
- `makefile` (GNU make, Linux), `makefile.obsd`, `makefile.nbsd` (BSD make), with the `NAME` of every language
- `REPORT.md`: languages with their build commands, wrapped functions with their selectors, handle types, skipped functions with the reason, config warnings
- `.ecogen/summary.txt`: the same as plain lines (`lang ...`, `handle ...`, `wrap ...`, `skip ...`, `type ...`, `sel ...`, `warning ...`), for tools and agents
- `.ecogen/command`, `.ecogen/input.c`, `.ecogen/preprocessed.i`: how it was generated
- a copy of the header (unless it is a system header in `/usr/include`, `/usr/local/include` or `/usr/pkg/include`, which is included as `<...>`) and of the `-a` sources

## How functions are mapped

Functions are only taken from the named headers (not from headers they
include). EcoGen runs the C preprocessor (`$CC -E`, default `cc`) first, so
macros like `ZEXTERN`/`OF()` are expanded and typedefs (also from system
headers) are resolved.

| C | XOScript |
|---|---|
| integers (`char` ... `long long`, signed/unsigned, `size_t`, `intN_t`, enums) | Number; must be a whole number in the range of the C type, otherwise an error |
| `float`, `double`, `long double` | Number |
| `bool` / `_Bool` | Boolean (cast with `bool`) |
| `const char*` | String (NUL terminated; a string with a NUL byte inside is an error) |
| `const char*` / `const unsigned char*` / `const void*` followed by an integer named like a length (`len`, `size`, `n`, `count`, `...len`, `...length`, `..._size`) | one String argument; the length is the byte length of the string (NUL bytes allowed) |
| `struct T*` with a constructor and a destructor | a handle object (see below) |
| result `void` | the receiver |
| result integer/real/bool | Number / Boolean |
| result `const char*` | a copy as String; NULL is an error |
| result `char*` | only with `-f` (copied, then freed) or `-s` (copied); NULL is an error |
| result `struct T*` from a constructor | a new handle instance; NULL is an error |

Selectors: the C name without the `-P` prefix, camelCase and underscores become
dashes, lowercase (`deflateInit` -> `deflate-init`, `XMLParserCreate` ->
`xml-parser-create`). A function with arguments gets one keyword per argument:
the function name for the first, the C parameter names for the others
(`crc32(crc, buf, len)` -> `crc32:buf:`). Unnamed parameters are called `arg2`,
`arg3`, ... A selector of the Object protocol (`new`, `string`, `number`,
`bool`, `type`, `is:`, `copy`, ...) gets the prefix `c-` (a plugin must never
override the casts). When two functions get the same selector on the same
object, the second one is skipped.

### Handles

A `struct T *` becomes a handle type when the header has both:

- a constructor: a function that returns `T*` and whose name has a word
  `open`, `new`, `create`, `alloc`, `init`, `dup`, `copy`, `connect`, `make`
  or a word ending in `open` (`gzopen`), or that is named with `-k`;
- a destructor: a function with exactly one parameter `T*`, result `void` or
  an integer, whose name has a word `close`, `free`, `destroy`, `delete`,
  `release`, `dispose`, `unref`, `end` or a word ending in `close`/`free`
  (the shortest name wins, `-d` overrides).

Functions with `T*` as their first parameter become methods of the instances
(prototype `Object-type`, like `Zlib-file`). All destructor-like functions
(and `-c` functions) are closing methods: they forget the pointer before the
call, so a closed instance is never used or freed again. When the GC collects
an instance that was not closed, its destructor runs. An instance comes only
from a constructor; calling a method on the prototype, on an object derived
from it, or on a closed instance gives an error.

## What is skipped

Everything EcoGen does not fully understand, with the reason in `REPORT.md`:

- callbacks (function pointer parameters, also via typedef), varargs, `va_list`
- output pointers (`int*`, non-const `char*`/`void*` buffers), pointers to pointers, arrays
- structs and unions by value
- `char*` results with unknown ownership (use `-f` or `-s` after reading the documentation of the library)
- other raw pointer results (`void*`, `const unsigned char*`: the length is unknown)
- handle results of functions that are not constructors (probably borrowed pointers; use `-k` only if the caller really owns the result)
- handles in another position than the first parameter, and struct pointers without a constructor/destructor pair (like zlib's `z_stream`, which the caller allocates)
- functions that look like a closing function but have extra parameters (use `-c` when it really frees the handle)
- function-like macros, inline and static functions, declarations without a prototype (`f()`)

## Memory rules of the generated code

These rules come from real use-after-free bugs in this code base:

1. A cast (`string`, `number`, `bool`) can run user code, and the GC can run
   during that code. Every argument is cast in its own statement and copied
   into a C value (a number, or a heap copy of the string) right away, before
   anything new is built. Nothing of a cast result is kept, and there is never
   a cast inside the argument list of another call (the evaluation order of C
   arguments is unspecified: gcc and clang differ).
2. A handle method keeps the receiver pinned (`ctr_gc_internal_pin`, unpinned
   by key) while the arguments are converted, and it fetches the C pointer only
   after the conversions: a `number` method of an argument may close the handle
   or drop the last reference to it.
3. Every heap allocation is freed on every path (`goto done`), also after an
   error. Instances carry a destructor; the destructor (not a resource number,
   which other plugins could reuse) identifies the handle type. The prototype of
   the instances is a property of the plugin object, so the GC keeps its methods
   even when no instance exists.
4. NULL results of the library are errors; with `-e` negative results are errors
   too. Numbers out of the range of the C type are errors (never undefined
   conversions), and so is `None`.

## Translations

The object name, the prototype names, the selectors and the error messages can
be translated with a config file (`-T file`). EcoGen writes a dictionary
`i18n/<iso>/<name>_dict.h` for English and for every language in the config;
words that the config does not set stay English. Languages without a config
entry use the English dictionary and object name.

### Config format

One setting per line: `<iso> <key> <value>`. Empty lines and lines starting
with `#` are ignored.

| key | value |
|---|---|
| `object` | name of the global object in that language (no spaces or punctuation like `:` `/` `.` `"`) |
| `type:<struct tag>` | word for the instances of `struct <tag>`; the prototype is called `<object>-<word>` (it appears in error messages) |
| `msg:<id>` | error message; `<id>` is one of `none number integer range string bool nul toolong instance closed null failed`. The value may contain spaces; put it in double quotes to keep a space at the end |
| `<C function name>` | selector for that function: no spaces, exactly as many colons as the English selector (one per argument), ending with a colon when there are arguments |

`<iso>` is the language code of the xoscript build (`ISO`, the directory name in
`src/i18n/`): lowercase letters and `_`, like `nl` or `pt_br`. `en` lines
change the English words.

EcoGen stops with an error when a selector has the wrong number of colons, when
two functions of the same object get the same selector, or when a selector
(translated or English) is a word of the Object protocol in the core
dictionary of that language (`src/i18n/<iso>/dictionary.h`, for example `tekst`
in Dutch: the plugin must never override a cast). Keys for unknown functions,
types or messages give a warning (also in `REPORT.md`). The names of the C
parameters in error messages (like `argument: text`) are not translated.

Full example (`demo/tinylib.conf`):

```
# EcoGen translation config for the tiny demo plugin.
en object Tiny

nl object Minibieb
nl type:tl_counter teller
nl tl_add optellen:bij:
nl tl_version versie
nl tl_upper hoofdletters:
nl tl_counter_new teller:begin:
nl tl_counter_add teller-plus:
nl tl_counter_get teller-waarde
nl tl_counter_free teller-weg
nl msg:closed "Al gesloten: "
nl msg:none "None mag niet voor argument: "
nl msg:instance "Ontvanger is geen open exemplaar van: "
```

Generate once, for all languages:

```
misc/ecogen/ecogen.sh -T misc/ecogen/demo/tinylib.conf -P tl_ -f tl_upper -f tl_repeat \
    -e tl_fail_if_empty -a misc/ecogen/demo/tinylib.c misc/ecogen/demo/tinylib.h tiny
```

### Building and installing per language

The loader looks for `mods/<object name in lowercase>/libctr<object name in
lowercase>.so`. The generated makefiles contain that name for every language
(`NAME_en = tiny`, `NAME_nl = minibieb`) and set `NAME` from `ISO`, so build
with `ISO` and `PACKAGE` only. Passing a `NAME` that does not fit `ISO` stops
the build with an error (passing the right one is fine).

| language | Linux | OpenBSD / NetBSD | result | install next to the script as |
|---|---|---|---|---|
| en | `ISO=en PACKAGE=tiny make plugin` | `ISO=en PACKAGE=tiny make -f makefile.obsd plugin` (or `makefile.nbsd`) | `build/<OS>/bin/mods/tiny/libctrtiny.so` | `mods/tiny/libctrtiny.so` |
| nl | `ISO=nl PACKAGE=tiny make plugin` | `ISO=nl PACKAGE=tiny make -f makefile.obsd plugin` (or `makefile.nbsd`) | `build/<OS>/bin/mods/minibieb/libctrminibieb.so` | `mods/minibieb/libctrminibieb.so` |

`<OS>` is `Linux`, `OpenBSD` or `NetBSD`. The object files go to
`build/<OS>/obj/mods/<NAME>-<ISO>/`, so builds for different languages never
mix. Languages that share an object name (all languages without a config
entry share the English one) write the same `.so` path: copy it after each
build. A Dutch script then simply uses the object:

```
Out write: (Minibieb optellen: 2 bij: 3), stop.
>> t := Minibieb teller: ['een'] begin: 4.
```

The core part of the build (`-I ../../i18n/<ISO>`) needs `src/i18n/<ISO>/` of
the repository, like any plugin.

## For agents

1. Run EcoGen on the header with a prefix (`-P`) and the link flags.
2. Read `REPORT.md` or `.ecogen/summary.txt`: what is wrapped, what is skipped and why.
3. Read the documentation of the library before using `-f`, `-s`, `-k`, `-c`
   or `-d`: these options assert ownership. A wrong `-f` is a double free, a
   wrong `-k` frees a borrowed pointer, a missing `-c` on a function that frees
   its handle is a use after free. When in doubt, leave the function skipped.
4. Never edit the generated C file; change the options and generate again
   (`-F`). If a function cannot be expressed with the options, write a small
   C helper with simple types and add it with `-a` (and its header).
5. Build, then test the plugin in all memory modes, with the GC after every
   statement (`CITRINE_MEMORY_MODE=4`) and with arguments whose `string`/`number`
   methods run the GC (see `tests/plugin/t04-evil.xo`).

## Tests

```
misc/ecogen/tests/run.sh            # Linux (with ksh: ksh misc/ecogen/tests/run.sh, or sh)
ksh misc/ecogen/tests/run.sh        # OpenBSD, NetBSD
misc/ecogen/tests/run.sh -a         # also with AddressSanitizer (Linux)
```

Options: `-m "1 4 0"` memory modes, `-w dir` work directory (new), `-r` record
the observed output as the expected output (for new tests; check the result).
`ECOGEN_SHELL` chooses the shell that runs `ecogen.sh` (default `ksh` when
available, otherwise `sh`).

The runner copies the sources it needs (`src/*.c`, `src/*.h`, `src/i18n/en`, `src/i18n/nl`,
the makefiles, `misc/ecogen`) to a new directory (`mktemp -d`, under `$TMPDIR`)
and builds xo and the plugins there, never in the repository's `build/`. It
removes nothing; the work directories stay for inspection.

- Generator tests: for every `tests/gen/<name>.h`, EcoGen runs with the options
  in `<name>.opts`; `.ecogen/summary.txt` must equal `<name>.exp` (wrapped
  functions with selectors, handle types, skipped functions with reasons), and
  the generated plugin must compile without warnings.
- Generator tests with a config: `translate` (languages, translated words,
  warnings) and `badcolon`/`badword`: a `<name>.err` file means the generation
  must fail with that message.
- Plugin tests: the demo plugin `tiny` is generated with `demo/tinylib.conf` and
  built for `en` (object `Tiny`) and for `nl` (object `Minibieb`, `NAME` derived
  from `ISO`); the runner also checks that a wrong `NAME` stops the build. A
  `zlib` plugin is generated and built as well. Every `tests/plugin/*.xo` runs in
  memory modes 1, 4 and 0 and its output plus exit code must equal `<name>.exp`;
  `t06-translated.xo` loads the Dutch build by its object name `Minibieb` from
  `mods/minibieb/`. They cover normal calls, NULL and error
  results, range checks, wrong types and `None`, handles (double close, use after
  close, the prototype, GC of unreferenced instances) and arguments whose casts
  churn the GC, close the receiver or drop its last reference. The xo leak check
  (`[WARNING] ... memory leak`) would show up as a difference.

## Requirements

A C compiler (gcc or clang), make, a POSIX shell (ksh on the BSDs) and POSIX
awk. The generated code uses only the C standard library and the xoscript API
(no `strlcpy`/`strlcat`, nothing from libbsd), so the generated Linux makefile
does not use `-D LIBBSD` or `-lbsd`. (xo itself is built by the root makefile,
which still links libbsd; on glibc 2.38 or newer `strlcpy`/`strlcat` are part
of glibc.)

## Limitations

- Integer results beyond 2^53 lose precision (Numbers are doubles).
- A `const char*` followed by an integer with a length-like name is always
  treated as buffer + length. This is the safe reading (the library never gets
  a length longer than the string), but it hides the integer from the script.
- Constructor and destructor detection is based on names; check the handle
  section of the report. Functions that free a handle under another name are
  not detected: mark them with `-c`.
- A handle that depends on another handle (a statement of a database
  connection) is not tracked: closing the parent first is the responsibility of
  the script, as in C. Such constructors (taking a handle) are skipped.
- Struct fields, constants and macros are not exported.
- The C header must be preprocessable with the given `-C` flags on the build
  machine; local headers that include other local headers need `-C -I...`.
- No locking: the library is called from the interpreter thread only.
