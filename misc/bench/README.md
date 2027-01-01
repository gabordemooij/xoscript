# XOScript benchmark suite

A small set of benchmarks to catch performance regressions that the unit
tests do not see, like a sort that took more than 600 s because pins leaked
per comparison, a parser that was quadratic in the length of a list literal,
or an input buffer that grew by exact realloc (O(n^2)).

Every benchmark is also a correctness check: it prints results (counts, sums,
lengths, a hash) and the runner compares the output of every run with
`expected/`.

Nothing is built and nothing in the repository is written by a normal run:
you pass an existing `xo` binary and its `mods` directory. Temporary files go
to a fresh `mktemp -d` directory (`$TMPDIR` or `/tmp`), which is not removed;
the runner prints its path at the end.

## Files

| file | purpose |
| ---- | ------- |
| `run.sh` | the runner (POSIX sh; works with Linux sh/bash and OpenBSD/NetBSD ksh) |
| `suite.conf` | benchmarks, scale per memory mode, expected growth exponent, stdin flag |
| `benchmarks/*.xo` | the benchmark scripts |
| `expected/<name>.s<scale>.out` | expected output per benchmark and scale (platform independent) |
| `baselines/<uname -s>.txt` | stored medians of your own machine, made with `-w` (not in git) |

## Benchmarks

| name | hot path |
| ---- | -------- |
| `dispatch_loops` | user messages through a parent chain, `×`, `while:`, `each:`, `map:`, `true:`/`else:` |
| `strings` | `append:`, `+`, interpolation (`<name>:`), `split:`, `combine:`, `replace:with:`, `from:length:`, `find:`, `hash:` |
| `lists` | `append:`, `put:at:`, `?`, `copy`, `shift`/`pop`, `+`, `combine:` |
| `sort` | `sort:` (bubble sort by design, quadratic), also as argument of another message |
| `dicts` | `put:at:`, `at:`, `has:`, `each:`, `entries`, `values`, `-`, `key: value` (linear lookup by design, filling is quadratic) |
| `collection_string` | `string` of nested lists/dicts and reading it back with `String object` |
| `numbers` | arithmetic, `string`, `Format apply:`/`apply-int:`, `round`/`floor`/`ceil`, `sqrt` |
| `json` | `JSON jsonify:` and `JSON object:` (server plugin) |
| `pattern` | `Pattern match:do:` (server plugin, PCRE2) on a large subject |
| `file_io` | `write:`, `append:`, `read`, `size`, `lines:`, CSV reader, many small files (in `BENCH_TMP`) |
| `gc_pressure` | many short-lived objects next to a long-lived structure, deep nesting built and dropped |
| `parse_large` | large list literals (`String object`), a generated program loaded with `Program use:`, nested literals |
| `recursion` | `recursive` methods (fib), deep chains of sends, mutual recursion |
| `stdin_input` | `Program input` on a large standard input (the runner generates it) |

The scripts read two environment variables: `BENCH_SCALE` (the size, set by
the runner from `suite.conf`) and `BENCH_TMP` (a fresh directory per run).

## Running

Build `xo` and the server plugin the usual way, somewhere outside this folder,
then:

```
misc/bench/run.sh path/to/bin/xo                 # mods = path/to/bin/mods
misc/bench/run.sh path/to/bin/xo path/to/mods    # explicit mods directory
```

`mods` must contain `server/libctrserver.so` (copy `mods/serveren/libctrserveren.so`
to `mods/server/libctrserver.so` after building the plugin with
`PACKAGE=server NAME=serveren make plugin`). On OpenBSD and NetBSD start it
with `ksh run.sh ...`.

Each benchmark runs `-n` times (default 5) in memory modes 1, 4 and 0
(`CITRINE_MEMORY_MODE`). Memory limits (`CITRINE_MEMORY_LIMIT_MB`) are 64 MB
for modes 1 and 4 and 4096 MB for mode 0 (no collection at all); override with
`LIMIT_MODE1`, `LIMIT_MODE4` and `LIMIT_MODE0`. Mode 4 collects after every
statement, so it runs at a smaller scale (column `s4` in `suite.conf`).

Useful options:

```
-n 9              more repetitions (better medians on a busy machine)
-m "1"            only memory mode 1
-b sort,dicts     only some benchmarks
-t 25             time threshold in percent (default 25)
-r 25             RSS threshold in percent (default 25)
-d 0.05           ignore time differences below 0.05 s
-k wall           compare wall time instead of CPU time
-B file           another baseline file
```

Output columns: median wall time, median CPU time (user + sys) and median
peak RSS (KB) of the runs, the baseline value, the ratio, the verdict and the
correctness result (`ok`, `FAIL`, or `no-expected`). The exit status is 1 when
a benchmark is `SLOWER`, uses more memory (`RSS+`) or fails its correctness
check.

Times and RSS come from `/usr/bin/time -f` (GNU, Linux) or `/usr/bin/time -l`
(OpenBSD, NetBSD); with only POSIX `time -p` there is no RSS.

## Comparing two builds (old vs new)

The most reliable way to check a fix or a suspected regression:

```
misc/bench/run.sh -c old/bin/xo new/bin/xo [old/mods [new/mods]]
```

The runs of A (old) and B (new) alternate, so load from other processes hits
both about equally. Per benchmark and mode it prints the medians of both
builds and the ratio B / A. Outputs of A and B must be identical
(`DIFF` otherwise, with a diff); `both-differ-from-expected` means they agree
with each other but not with `expected/` (for instance after a deliberate
change of behavior). For a quick check use `-m 1 -n 3`.

## Baselines

```
misc/bench/run.sh -w path/to/bin/xo        # writes baselines/<uname -s>.txt
```

Write a new baseline after a deliberate performance change, after changing
`suite.conf` or a benchmark, or when the machine changes. A baseline records
host, date, timer, repetitions and limits in its header; it only fits the
machine it was made on. Lines: `name mode scale wall_median cpu_median
rss_kb_median cpu_min`. A baseline line is only used when the scale matches.

## Expected outputs

```
misc/bench/run.sh -e path/to/bin/xo        # records expected/<name>.s<scale>.out
```

Run this only after a deliberate change of a benchmark, of a scale, or of the
behavior of xo; check the diff of `expected/` afterwards. Modes 1, 4 and 0 must
give the same output at the same scale (the runner reports a mismatch).
The outputs are the same on Linux, OpenBSD and NetBSD.

## Scaling check

```
misc/bench/run.sh -s path/to/bin/xo        # mode 1 by default
```

Runs every benchmark at half scale and at full scale and prints the growth
exponent `log2(cpu(s) / cpu(s/2))`: about 1 for linear, 2 for quadratic.
`SUPERLINEAR` is printed when it exceeds the expected exponent from
`suite.conf` by more than 0.5 (`-x`). This catches an O(n^2) path even
without a baseline. Benchmarks that take less than 0.05 s are skipped
(`too-fast`). Exponents are noisy; repeat with more `-n` before drawing
conclusions.

Known results (December 2026):

- `sort` and `dicts` are quadratic by design (bubble sort; dicts are linked
  lists with hashed keys), the expected exponent is 2.

A run that hits the CPU limit (`-T`, default 120 s, via `ulimit -t`) is killed
and counts as failed, so a quadratic regression cannot hang the suite.

## Example: comparing an older commit

`run.sh -c -m 1 -n 3 old/xo new/xo` with `old` = commit before a6b766fc8
(mid December 2026) and `new` = the current tree, Linux, busy machine
(CPU seconds, median of 3):

| benchmark | old | new | |
| --------- | --- | --- | - |
| dispatch_loops | 1.32 | 0.46 | faster |
| lists | 7.96 | 0.21 | faster |
| sort | 0.03 | 0.42 | slower: qsort was replaced by a bubble sort on purpose |
| dicts | 0.90 | 0.23 | faster |
| collection_string | 4.53 | 0.24 | faster |
| pattern | 0.24 | 0.87 | slower: every match checked the UTF-8 again (fixed since) |
| parse_large | 48.48 | 0.36 | faster (quadratic parser fixed) |
| stdin_input | > 50 (killed) | 0.17 | faster (exact realloc per 64 bytes fixed) |

Outputs were identical except for the killed runs.

## Interpreting noise

- The baselines were made on machines that were busy with other work (a long
  test run on the Linux host; the BSD VMs are shared with other users), so
  they are noisy. Medians of 5 runs are used; on a busy machine use `-n 9`.
- CPU time (user + sys) is compared by default: it is less sensitive to other
  load than wall time, but not insensitive (shared caches, frequency scaling,
  hyperthreads). On an idle machine `-k wall` is fine too.
- Differences below `-d` (0.05 s) are never flagged, because short benchmarks
  have a large relative noise.
- A single `SLOWER` on a busy machine is a hint, not a proof: confirm with
  `-c old new` (alternating runs) and more repetitions.
- RSS is stable between runs; mode 1 usually sits near the memory limit
  (the collector starts at 80 % of the limit), mode 0 shows the total
  allocation of a benchmark.
- Baselines are only comparable on the same machine: a baseline from another
  host or a VM with other load says little.

## Notes for writing benchmarks

- A function that only returns (`{ :a :b <- a - b. }`) never triggers a
  collection (documented in `walker.c`). In long loops (`sort:`, `map:`,
  `×`) all its garbage stays until the loop ends: a return-only `sort:` block
  on 400 elements already runs out of 64 MB. The sort blocks here have a
  statement before the return.
- `String from:length:` changes the receiver: use `copy` first.
- `Dict has:` searches the values, not the keys, and is linear per call.
- In memory mode 1 a live data set above 80 % of the limit makes the collector
  run after every statement (like mode 4): keep the live data well below
  that, or raise `LIMIT_MODE1`.
- `String object` evaluates a large literal with about 4 KB of temporary
  memory per element (no collection inside one expression); 15000 elements
  already exceed 64 MB.
- Mutual recursion between two objects also needs `recursive`.
