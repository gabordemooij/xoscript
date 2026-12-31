# xotype

A small, optional type checker for XOScript. It reads notes in comments and
reports values that do not fit. It never runs your program, and xo itself
ignores the notes.

    # a is a String
    >> a := ['x'].
    a := 5.                      a must be String, not Number

    Car on: ['paint:'] do: { :color
        # :color must be String or None
        ...
    }.
    car paint: 5.                color of paint: must be String or None, not Number

## Use

    make                         OpenIndiana: make CC=gcc
    ./xotype file.xo ...         more files are checked as one program
    ./xotype -l nl file.xo       Dutch program, sentences of i18n/nl.txt
    ./xotype -f my.txt file.xo   your own sentences

Exit status: 0 nothing found, 1 something found, 2 not checked.

## Notes

- `:a` is a parameter: of the block around the note, or of the next block in
  the statement below it. Without a colon it is a variable.
- A type is an object of xo or of your program. More types: one is enough.
- An object made with `new` also fits the type of its parent.

## Your own language

Write one sentence on every line of `i18n/<language>.txt`:

    {name} must be {type}

The names of the objects (String, Tekst, ...) come from `src/i18n/<language>`.

## Limits (to keep it simple)

It only reports what it knows: literals, objects, `X new`, blocks, variables
with a note and variables that get one value. The answer of any other message
is unknown and not reported, give the variable a note instead. Properties
(`own x`) are not checked.
