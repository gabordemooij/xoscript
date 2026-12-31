# XOScript syntax highlighting for Geany

Files:

| File | Purpose |
|------|---------|
| `filetypes.XOScript.conf` | English XOScript filetype |
| `lang/<lang>/filetypes.XOScript.conf` | example filetypes for other languages (nl, ar, zh) |
| `filetype_extensions.snippet` | lines for `filetype_extensions.conf` (maps `*.xo` and `*.ctr`) |
| `generate.sh` | builds a filetype for any of the 113 languages from its dictionary |

Tested with Geany 2.0 (Scintilla 5.3.7 / Lexilla 5.2.7).

## Installation (per user)

1. Copy the filetype (English, or the one for your language):

       mkdir -p ~/.config/geany/filedefs
       cp filetypes.XOScript.conf ~/.config/geany/filedefs/

   The file must be named `filetypes.XOScript.conf`, also for other
   languages (`lang/nl/filetypes.XOScript.conf` etc.).

2. Map the file extensions. Open `~/.config/geany/filetype_extensions.conf`
   (in Geany: *Tools > Configuration Files > filetype_extensions.conf*) and
   add the lines from `filetype_extensions.snippet`:

       [Extensions]
       XOScript=*.xo;*.ctr;

       [Groups]
       Programming=XOScript;

   If the file already has these sections, add only the key lines under the
   existing headers. The user file only needs the entries you add; the
   system file provides the rest. If you already use `Programming=` there,
   append `XOScript;` to that line.

3. Restart Geany (or *Tools > Reload Configuration*). `.xo` and `.ctr` files
   now open as XOScript; *Document > Set Filetype > Programming languages >
   XOScript* selects it by hand.

## Installation (system wide)

Copy `filetypes.XOScript.conf` to the system filedefs directory and add the
`XOScript=*.xo;*.ctr;` line (and `XOScript;` in `Programming=`) to the system
`filetype_extensions.conf`:

| System | Directory |
|--------|-----------|
| Linux packages | `/usr/share/geany/` |
| OpenBSD ports, self built Geany | `/usr/local/share/geany/` |
| NetBSD pkgsrc | `/usr/pkg/share/geany/` |

(`filedefs/filetypes.XOScript.conf` and `filetype_extensions.conf` in that
directory). A Geany package update may overwrite the system
`filetype_extensions.conf`; the per user installation does not have that
problem.

## What is highlighted

Geany cannot load a lexer from a configuration file, so a custom filetype must
reuse one of the built-in Scintilla lexers (`lexer_filetype=`). This filetype
uses the **Python lexer**, because it is the best match for XOScript:

* `#` comments up to the end of the line, also directly after a word
  (`abc#note`), exactly like the XOScript lexer;
* single quoted strings with `\'` escapes; the `'...'` part of an XOScript
  string `['...']` is shown as a string, the brackets as operators;
  `#` inside a string is not a comment;
* strings spanning several lines (the lexer property
  `lexer.python.strings.over.newline=1`);
* numbers (`42`, `-3`, `3.14`);
* two keyword lists, so objects and messages get different styles:
  * `primary` (style *type*): the objects (`Object`, `String`, `List`,
    `Dict`, `Program`, `Out`, `File`, `Moment`, ...), `True`, `False`,
    `None`, `self`, `own`, the server plugin objects (`Server`, `JSON`,
    `HTTP-Request`, `Vault`, `Net`, `Pattern`, `Maria-DB`, ...) and the
    objects of the bundled libraries (`Template`, `Email`, `Session`, ...);
  * `identifiers` (style *keyword_1*): the messages, keyword messages without
    their colon (`on:do:` gives `on` and `do`, `true:`, `while:`, `write:`,
    `stop`, `new`, ...), from the core, the server plugin and the bundled
    libraries;
* ASCII operators (`:=`, `<-`, `>>`, `{ }`, `( )`, `.`, `,`, `;`, `+`, `=` ...)
  in the *operator* style;
* folding by indentation (blocks are normally indented).

Other lexers were considered: Perl and Ruby also have `#` comments and
multi-line `'` strings, but guess regular expressions from `/`, quote
operators from words like `s`, `y`, `q` and `%`, and have only one keyword
list; the R lexer treats `.` as part of a word, so `stop.` would never match
a keyword; Bash ends `'` strings at `\'`; the Smalltalk lexer uses `"` for
comments. The Python lexer has none of these problems.

Other settings: `#` comment toggling (Ctrl+E), tab indentation, words may
contain `-` and `?` for double click selection and *Find* with whole words,
and *Build > Execute* runs `xo "%f"` in the directory of the file. Parse
errors (`... ( file.xo: 12 )`) are recognized in the compiler output
(`error_regex`), so a click jumps to the line.

## Limitations

These follow from reusing the Python lexer, which only knows `'` as string
quote, not `['` and `']`:

* **Unescaped apostrophes inside strings.** XOScript accepts `['it's']`, the
  lexer ends the string at the second `'`. Because strings may span lines,
  the string highlighting of the rest of the file is inverted until the next
  odd apostrophe. Write `['it\'s']` (same string for XOScript) to avoid this.
  A string whose content starts with `''` (`['''...']`) is seen as a Python
  triple quoted string.
* **Nested strings** (`['outer ['inner'] outer']`, allowed by XOScript) are
  shown as two strings with code in between.
* **Dashed names** (`ask-password`, `clean-up`, `this-task`, `html-encode:`)
  are three lexer words (`ask`, `-`, `password`), so they cannot be keywords.
  Messages with a dash are left out of the keyword list; dashed objects
  (`HTTP-Request`, `Maria-DB`, `HTML-Email`) are listed by their parts, so
  they still look like objects. `generate.sh -d` also lists the parts of
  dashed messages, at the cost of highlighting common words such as `up`,
  `id` or `list` everywhere.
* `None?`, `odd?`: the `?` is not part of the word, only `None`/`odd` is
  highlighted.
* **Keywords are highlighted everywhere**, also when used as a variable or
  property name (`own count`, `:content`). Unary messages and variables look
  the same to a lexer.
* **Non-ASCII operators** (`×`, `÷`, `≠`, `≤`, `≥`, `←`, `↵`, `⇿`) and the
  translated delimiters of right-to-left languages are shown in the default
  style, not as operators.
* **Braces:** for the Python lexer Geany does not add or remove indentation
  automatically after `{` and before `}`; brace matching works.
* No symbol list (Geany has no XOScript tag parser) and no autocompletion of
  messages beyond the words in the open documents.

## Other languages

XOScript exists in 113 languages (`src/i18n/<lang>/dictionary.h`, same macro
names, translated words). `generate.sh` builds the keyword lists from

* `src/i18n/<lang>/dictionary.h` (core objects and messages),
* `src/plugins/server/i18n/<lang>/server.h` (server plugin),
* `src/xo/<lang>/*.xo` (top level `>> Name :=` objects and the selectors of
  `on: ['selector'] do:` methods, using the translated `>>`, `on:do:` and
  string quotes).

Symbols (operators, delimiters, code generation fragments) are skipped by
macro name. The output contains the same settings as the English file.

    sh generate.sh nl > ~/.config/geany/filedefs/filetypes.XOScript.conf
    sh generate.sh -o lang/fr/filetypes.XOScript.conf fr

Options: `-d` include parts of dashed messages, `-n name` name in the header
comment, `-x command` the Execute command (default `xo`), `-r root` the
repository root (default: the repository the script is in), `-o file` output
file. `AWK=...` selects another awk.

The script uses only POSIX sh, awk, sed and sort and runs with `LC_ALL=C`
(UTF-8 handled as bytes). It was tested with gawk, mawk, busybox awk and the
one true awk (the awk of OpenBSD and NetBSD), with dash, bash and busybox sh;
all produce identical output for all 113 languages, and every generated word
is a valid identifier for the lexer.

The English file is generated too; regenerate it after changing the
dictionaries:

    sh generate.sh -o filetypes.XOScript.conf en
    for l in nl ar zh; do sh generate.sh -o lang/$l/filetypes.XOScript.conf $l; done

### Notes on other languages

* All languages use `'` inside their string delimiters (`['...']`, or
  `⌝'...'⌜` in the right-to-left languages ar, fa, he, ps, sd, ug, ur, yi),
  so strings work the same everywhere. The other right-to-left tokens
  (`﴿ ﴾` for parentheses, `⎬ ⎨` for blocks, `⌝ ⌜`) are not ASCII and are
  shown in the default style; folding is by indentation, so blocks fold
  anyway, but Geany's brace matching does not know these characters.
* Geany does not enable Scintilla's bidirectional mode: right-to-left words
  are shaped and shown right-to-left, but a line is laid out from left to
  right. This is a display matter of the editor, the highlighting itself is
  correct.
* Many translations use dashes in messages (Arabic `stop` is `سطر-جديد`),
  so those languages have fewer highlighted messages; see `-d`.
* Languages without letter case (zh, ja, ar, ...) may use the same word for
  an object and a message; it is then shown as an object.
* A few non-ASCII punctuation marks inside words split them for the lexer:
  `¿` (es, treated as separator), the Sindhi signs `۽ ۾` (sd) and the
  Myanmar `၏` (my); the generator splits words at these characters.
* Words longer than 99 bytes would not be recognized by the lexer; the
  generator warns about them (none in the current dictionaries).
