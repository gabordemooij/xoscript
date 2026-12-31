# IGNS, the inter galactic number system

Write numbers in other number systems. This is a demo of the IGNS hook in
`src/lexer.c`. It is off by default: an ordinary xo does not change at all.

    Out write: MMXXVI - ٤٢ + 𝋡𝋠, stop.      2004

## Build

In the main directory:

    make ISO=en clean
    make ISO=en EXTRACFLAGS='-D IGNS=\"../misc/igns/igns.c\"'
    sh misc/igns/test.sh build/Linux/bin/xo

On the other platforms the same with `-f makefile.obsd` and so on. Run
`make ISO=en clean` again before an ordinary build.

## Numbers

| System | Example | Value |
|---|---|---|
| Roman | `XIV`, `-IX`, `ⅩⅣ` | 14, -9, 14 |
| Arabic, Persian | `٤٢`, `٣٫٥`, `۱۲` | 42, 3.5, 12 |
| Hindi, Bengali, Thai | `१२`, `৩৪`, `๕` | 12, 34, 5 |
| Maya (base 20) | `𝋡𝋠` | 20 |

- Only the program text changes. Numbers are still printed as decimals, and
  text from outside (`['XIV'] number`) is not converted.
- Roman numerals go from I to MMMCMXCIX (3999) and only in the normal way of
  writing: `IIII` is still a name.
- Words like `X`, `I` and `MIX` (1009) can no longer be names of variables. As
  a message with an argument (`X:`) they still can.

## Your own number system

A system with a digit for 0 to base - 1 is one line in `ctr_igns_digits`. For
anything else, write your own file with a function `ctr_igns_number()` and give
its name in `IGNS`. The comment at the top of `igns.c` says what it has to do.
