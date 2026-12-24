XOScript
========

XOScript is a simple server-side scripting language
focusing on security through simplicity and auditability.

- Simple grammar, just 5 rules
- Sane security defaults
- Backward compatible, always
- No packages needed, fully featured
- Simple deployment, just drop an .xo file and run it
- Minimal machinery, no large, opaque runtime stack

Security is difficult when the behavior of a system is difficult to understand.
XOScript therefore focuses on reducing the number of things developers
need to reason about: fewer language rules, fewer dependencies, fewer moving parts,
and a runtime designed to remain understandable. With XOScript,
you, the developer, take back control.

Here is how to say 'Hello World' in XO:

Example:

```
Out write: ['Hello world'], stop.
```

To run this program:

```
xo hello.xo
```

To run it on the server, just install the XOScript interpreter
on your server, along with the Server plugin.
Then, with a CGI webserver, point your script file to
XOScript with something like:

```
#!/bin/xo
```

To run one of the example programs in the package:

```
./example.sh <name> <Linux/OBSD> [clean]
```

For example, to run the FizzBuzz example on Linux:

```
./example.sh fizzbuzz Linux
```

To run the same example on OpenBSD:

```
./example.sh fizzbuzz OBSD
```

To run the example with a clean build in English:

```
./example.sh fizzbuzz OBSD clean en
```

To run the unit tests:

```
./runtests.sh
```

To run the unit test without building (just testing):

```
./runtests.sh nobuild
```

On OpenBSD:

```
./runtests_obsd.sh nobuild
```

To run a subset:

```
FROM=10 TIL=20 ./runtests.sh
```

To run a subset over several languages:

```
FROM=10 TIL=20 LANGS="es nl" ./runtests.sh build multi
```

Binary distributions are available from the website:
https://xoscript.com

To build from source on Linux:

```
make clean
ISO="en" make
```

On OpenBSD:

```
make -f makefile.obsd clean
ISO="en" make -f makefile.obsd
```

To build the server plugin on Linux:

```
PACKAGE="server" NAME="server" make plugin-clean
ISO="en" PACKAGE="server" NAME="server" make plugin
```

For Spanish:

```
PACKAGE="server" NAME="servidor" make plugin-clean
ISO="en" PACKAGE="server" NAME="servidor" make plugin
```

To build the server plugin on OpenBSD:

```
PACKAGE="server" NAME="server" make -f makefile.obsd plugin-clean
ISO="en" PACKAGE="server" NAME="server" make -f makefile.obsd plugin
```

