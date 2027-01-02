# XOScript for AI assistants

Read this before you write XOScript. Do not guess from other languages: most
wrong guesses give **no error**, only a wrong result. Everything here is the
English edition (`xo`, files `.xo`); the examples show their real output.

## The ten rules

1. Everything is `receiver message`. There are no keywords: `if`, loops and
   definitions are messages too.
2. A statement ends with `.` and a comment starts with `#`.
3. Three kinds of messages, in this order of priority:
   unary (`list count`), binary (`a + b`), keyword (`dict put: 1 at: 2`).
4. Binary messages go from left to right, without further priority:
   `2 + 3 * 4` is 20. Use parentheses.
5. All keyword parts behind each other are **one** message:
   `Out write: x max: y` sends `write:max:`. Put a keyword message that is an
   argument between parentheses.
6. A comma sends the next message to the answer of the previous one. It is only
   allowed after a keyword message: `Out write: 1, stop.`
7. Text is `['text']`. `"text"` and `'text'` are not strings.
8. Declare a variable with `>> x := 1.`, change it with `x := 2.`
   (without `>>`). A property of an object is `own x`.
9. A name of **one** character is always a binary message when it is sent:
   `row id` works, `row i` does not parse. Write `row at: ['i']`.
10. `{ }` is a function (block). `<-` answers a value. Parameters come first:
    `{ :a :b <- a + b. }`.

## Silent mistakes

These give no error message. They are the most common bugs.

**Unknown messages are ignored**, the answer is the receiver itself. A typing
error does nothing. Run the linter (see below), it finds these.

```xo
Out write: ['abc'] lenght, stop.
Out write: ['abc'] length, stop.
```
```output
abc
3
```

**An unknown keyword message to a string replaces text** (this is string
interpolation).

```xo
>> greeting := ['Hello name, you are age.'] name: ['Ann'], age: 30.
Out write: greeting, stop.
```
```output
Hello Ann, you are 30.
```

**Forgotten parentheses around a keyword message.** The first line sends
`write:modulo:`, which does not exist, and prints an empty line.

```xo
Out write: 10 modulo: 3, stop.
Out write: (10 modulo: 3), stop.
```
```output

1
```

**Values are references, also numbers and strings.** Messages like `add:`,
`append:`, `upper`, `lower`, `trim`, `replace:with:` and string interpolation
**change the receiver**. Operators (`+ - * /`) give a new value. Use `copy` to
keep the original.

```xo
>> a := ['abc'].
>> b := a copy upper.
Out write: a + [' '] + b, stop.
a upper.
Out write: a, stop.

>> list := List new.
>> n := 0.
{ n add: 1. list append: n. } × 3.
Out write: list, stop.
```
```output
abc ABC
ABC
List ← 3 ; 3 ; 3
```

(Write `n := n + 1.` or `list append: n copy.` in the last example.)

**`<-` only leaves the innermost block**, not the method around it.

```xo
>> sign := { :n
	>> answer := ['positive'].
	(n < 0) true: { answer := ['negative']. }.
	<- answer.
}.
>> wrong := { :n
	(n < 0) true: { <- ['negative']. }.
	<- ['positive'].
}.
Out write: (sign apply: -1) + [' '] + (wrong apply: -1), stop.
```
```output
negative positive
```

**`number × block` does not loop**, write `block × number`.

**Lists and dicts compare by identity.** Compare their `string`.

```xo
Out write: ((List ← 1 ; 2) = (List ← 1 ; 2)), stop.
Out write: ((List ← 1 ; 2) string = (List ← 1 ; 2) string), stop.
```
```output
False
True
```

**Scope is dynamic.** A block sees the variables of its caller, and `>>` in a
block makes a new variable that hides the outer one. To change an outer
variable, leave out `>>`. Inside a method do use `>>` for every local variable.

**Text that is not a number becomes 0** (`['abc'] number`), a missing key or
index gives `None`, and a message to `None` is ignored (answers `None`).

## Control flow

```xo
>> x := 5.
(x > 3) true: { Out write: ['big'], stop. }, else: { Out write: ['small'], stop. }.
Out write: (x > 3 either: ['yes'] or: ['no']), stop.
Out write: ((x > 1) and: (x < 9)), stop.

{ :i Out write: i + [' ']. } × 3.
Out stop.

{ x subtract: 1. } while: { <- x > 2. }.
Out write: x, stop.

{ :i
	(i = 1) continue.
	(i = 3) break.
	Out write: i, stop.
} × 10.

3 case: 1 do: { Out write: ['one'], stop. }, case: 3 do: { Out write: ['three'], stop. }.

{
	1 / 0.
} except: { :e Out write: ['Caught: '] + e, stop. }, start.

{ this-task error: ['My error']. } except: { :e Out write: e, stop. }, start.
```
```output
big
yes
True
0 1 2 
2
0
2
three
Caught: Division by zero.
My error
```

- Conditions: `=`, `!=:`, `<`, `>`, `<=:`, `>=:`, `not`, `and:`, `or:`. The ones
  with a colon are keyword messages, so they need parentheses:
  `((a >=: b) and: (c !=: d)) true: { ... }.`
- `and:` and `or:` do not skip their argument. Nest `true:` if it matters.
- `except:` needs `, start` (or `, try` if `self` and `own` are used inside).
- Early exit: put the code in `{ ... } procedure.` and use `(condition) break.`

## Collections

```xo
>> list := List ← 3 ; 1 ; 2.
list append: 9.
Out write: list count + [' '] + (list at: 0) + [' '] + (list ? 1), stop.
list each: { :index :value Out write: index + [':'] + value + [' ']. }.
Out stop.
list sort: { :a :b <- (a > b) either: 1 or: -1. }.
Out write: (list combine: [', ']), stop.
Out write: (['a,b,c'] split: [',']) count, stop.

>> person := Dict new put: ['Ann'] at: ['name'], put: 30 at: ['age'].
person city: ['Delft'].
Out write: person name + [' '] + (person at: ['age']) + [' '] + person city, stop.
Out write: (person at: ['zip']) None?, stop.
(Dict new put: 1 at: ['k']) each: { :key :value Out write: key + [' = '] + value, stop. }.
```
```output
4 3 1
0:3 1:1 2:2 3:9 
1, 2, 3, 9
3
Ann 30 Delft
True
k = 1
```

- Lists start at 0. `;` is a binary message: write `List ← (1 + 2) ; 3`.
- Put the list between parentheses before the next keyword message:
  `(List ← 1 ; 2) each: { ... }.`
- A dict has no order. `person name` only works if `name` is not already a
  message of Dict (`count`, `type`, `entries`...): `at:` always works.
- `dict has: x` looks for a **value**. For a key: `(dict at: k) None?`.

## Objects

```xo
>> Animal := Object new.
Animal on: ['new'] do: { <- self new init. }.
Animal on: ['init'] do: { own legs := 4. }.
Animal on: ['legs:'] do: { :number own legs := number. }.
Animal on: ['legs'] do: { <- own legs. }.
Animal on: ['string'] do: { <- ['animal with '] + own legs + [' legs']. }.

>> Bird := Animal new.
Bird on: ['init'] do: { self init. own legs := 2. }.

>> pet := Bird new.
Out write: pet, stop.
pet legs: 1.
Out write: pet, stop.
```
```output
animal with 2 legs
animal with 1 legs
```

- Inheritance: make a new object from the parent, there are no classes.
- A method that sends its own message to `self` calls the **parent** version.
  For real recursion: `self recursive factorial`.
- Set every property in `init`. Reading one that was never set is an error.
- A method without `<-` answers the object itself.

## Files and the server plugin

```xo
>> file := File new: ['/tmp/info4ai.txt'].
file write: ['one\ntwo\n'], append: ['three\n'].
Out write: (file read split: ['\n']) first, stop.
file delete.

Server init.
>> data := JSON object: ['{"user": {"name": "Ann"}, "tags": [1, 2]}'].
Out write: (data at: ['user']) name + [' '] + (data at: ['tags']) count, stop.
Out write: (JSON jsonify: data) length, stop.
Out write: ['<b>'] html-encode, stop.
Out write: ((Pattern new: ['[0-9]+']) match: ['a1b22'] do: { :m <- ['#']. }), stop.
```
```output
one
Ann 2
37
&lt;b&gt;
a#b#
```

`Server init.` loads the plugin: HTTP-Request, JSON, Maria-DB, Net, Pattern,
Vault and more. The plugin is found in `mods/` of the current directory.

A web page (CGI). `Web-Document`, `Template` and sessions are ordinary XOScript
in `src/xo/en/webtools.xo` and `src/xo/en/template.xo`: read those files.

```
Server init.
Program use: ['webtools.xo'].
Program use: ['template.xo'].
>> request := HTTP-Request new.
>> web := Web-Document new.
>> page := Template new: ['<p>Hello <!-- slot:name --></p>'].
page name: (request get: ['name']).
web out: page.
```

Security, this is the job of the programmer:

- HTML: a template slot escapes the value, a string that you build yourself
  needs `html-encode`.
- SQL: always `db query: ['... WHERE id = ?'], parameters: (List ← id), fetch: { :row ... }.`
  Every change needs `db commit`.
- Shell: never put input in `Program os:`. Use `Path` and `Command`, or
  `Program shell-escape:`.
- Reading data: `JSON object:` or `String object`. The last one reads what
  `code` writes, it is not an eval.

## Check your work

Do these two after every change, the language itself will not warn you:

    make -C misc/linter && misc/linter/xolint-en my.xo    # typing errors, scope
    cd build/Linux/bin && ./xo /path/to/my.xo             # run it

The linter option `-l` lists the checks. An error shows the message, and the
line numbers from the inside out. `Key not found: x` means: variable or property
`x` does not exist here (often a typing error).

## Where to look

You have the whole package. Search it, do not guess a message name:

| Question | Look in |
|---|---|
| Does a message exist, what is its exact name | `src/i18n/en/dictionary.h`, server plugin: `src/plugins/server/i18n/en/server.h` |
| What does it do | C code: the function is registered in `src/world.c` or `src/plugins/server/*.c`; the `@test` number in its comment is the example `tests/t-NNNN.ctr` with output in `tests/exp/en/` |
| Exact syntax | `misc/bnf/xoscript.txt` |
| Explanation | `docs/manual.md` |
| Other languages | every edition translates all messages (`src/i18n/<language>/`), `misc/xotr` translates programs |

Comments in the C code explain many deliberate choices ("by choice", "by
design"). Read them before you report something as a bug.
