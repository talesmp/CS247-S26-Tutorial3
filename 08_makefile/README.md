# 08 — Automated builds with `make`

**Section:** §9

A small 2-`.cc` project (`main.cc`, `vec.cc`) plus `vec.h`. The `Makefile` is the generalized, dependency-deriving one from the tutorial (typos fixed, `-std=c++17`).

## First build
```bash
make
```
You'll see `make` use its **built-in implicit rule** to build each `.o` from its `.cc`, then link:
```
g++ -std=c++17 -Wall -g -MMD  -c -o main.o main.cc
g++ -std=c++17 -Wall -g -MMD  -c -o vec.o vec.cc
g++ main.o vec.o -o vecdemo
```
```bash
./vecdemo        # -> (4, 6)
```

## See the auto-derived dependencies (`-MMD`)
```bash
cat main.d
```
```
main.o: main.cc vec.h
```
The compiler wrote this Makefile rule itself; `-include ${DEPENDS}` pulls it in, so `make` now knows `main.o` depends on `vec.h`.

## Incremental rebuilds — the whole point (run these live)
```bash
make                 # "make: 'vecdemo' is up to date."  (nothing to do)

touch vec.cc         # pretend we edited only vec.cc's body
make                 # rebuilds ONLY vec.o, then relinks  (main.o reused)

touch vec.h          # pretend we edited the header
make                 # rebuilds BOTH main.o AND vec.o (both depend on vec.h), then relinks
```
This is the §7 "blast radius" computed automatically from timestamps + the `.d` files.

## Clean up
```bash
make clean           # rm -f vecdemo *.o *.d   (a .PHONY target — not a real file)
```

## The classic TAB bug (run this together)
```bash
make -f Makefile.broken
```
```
Makefile.broken:10: *** missing separator.  Stop.
```
The recipe line is indented with **spaces**. `make` demands a real **TAB** to start a recipe. Fix: replace the leading spaces with a tab. (In most editors, `cat -A Makefile` shows `^I` for tabs vs spaces.)
