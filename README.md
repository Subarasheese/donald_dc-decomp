# Disney's Donald Duck: Goin' Quackers decomp

![decomp progress](badges/progress.svg?p=100.0&b=100.0&a=72&s=0)

A decompilation of the Dreamcast **Disney's Donald Duck: Goin' Quackers**, in progress. It rebuilds the game's executable byte for byte.
A function is **done** when its C behaves like the original's code: `tools/sim/equiv.py` runs both on test cases and compares
every register and memory write the original makes. The C is not the original's bytes. The game is built from it with the
movable build (`make c`), which compiles the C, lays it out where the original code was, and keeps the original's data and
library code at their addresses. How strong each function's proof is depends on how much of its code the cases run;
`docs/equivalent.md` lists that per function.

_**This is not a traditional, human-idiomatic decompilation.** It is structured and documented for AI consumption,
and its tooling is built for the automation and scale of that paradigm.
If needed, a human-idiomatic rewrite can start from it, as a fork or a new project._

**This repository contains no game code or data.** You supply your own disc; `setup.sh` generates
everything game-derived on your machine, and `.gitignore` keeps it out of git.

## Progress

<!-- progress -->
```
TOTAL TEST COVERAGE           71.9%  the instructions the cases ran, of all instructions, over the 4391 functions that can be C; the 4394 functions that reached the check are measured, the others count 0
FUNCTIONS LEFT  (100.0% complete) 0  of the 4391 functions that can be C (20 with no C form are counted apart)
BYTES LEFT      (100.0% complete) 0  of 676958 bytes of code that can be C
FUNCTIONS                            
  unnamed                      3723  functions still called FUN_... (3723 of 4418)
  Not written C                   0  0 bytes
  Written C with errors           0  0 bytes
  Not drawn                       0  0 bytes
  Drawn with errors               0  0 bytes
  Checked with errors             0  0 bytes
  No C form                    0.5%  an instruction or a register convention with no C form
  documented                  15.5%  685 named functions in docs/*.md
SDK                                  
  with C                     100.0%  1949 of 1949
  object code only             0.0%  0 of 1949
  not done                     0.0%  0 of 1949
  no C form                    0.4%  an instruction or a register convention with no C form
```
<!-- /progress -->

Updated on every commit by `tools/hooks/pre-commit` (enable once per clone:
`git config core.hooksPath tools/hooks`).

## Build

You need: your own copy of the disc as a `.gdi` with its track files, Python 3, Docker, and a Katana SDK (its Hitachi
assembler and linker do the build; any folder layout works).

```
make setup GDI="path/to/your disc.gdi"
echo 'SDK_PATH="/path/to/katana-sdk"' > .env      # once: where your SDK is (not committed)
make
make c                                            # the executable built from the C (build/cbuild/game.bin)
make disc GDI="path/to/your disc.gdi"             # the game built from C in a copy of your disc
```

`make` (which runs `build.sh`) should end with `MATCH`. The other targets are listed at the top of the `Makefile`.

## Supported version

| | |
|---|---|
| Release | USA, T17714D50, V1.001, 2000-11-16 (Ubi Soft) |
| `1ST_READ.BIN` | 1,149,152 bytes, SHA-1 `b23f2e9bcfed713aea670919c7d76c13c21f3b14` |
| Linked at | `0x8C010000` |

Other releases are different builds: `setup.sh` refuses them rather than produce a broken split.

## What is here

| path | what |
|---|---|
| [README.md](README.md) | This file |
| [docs/equivalent.md](docs/equivalent.md) | The evidence for each Equivalent function (written by [tools/sim/equiv.py](tools/sim/equiv.py)) |
| [functions.txt](functions.txt) | Every function in the executable (address, size, name) |
| [symbols.txt](symbols.txt) | Named code and data addresses |
| [sdk.txt](sdk.txt) | SDK library address ranges |
| [src/](src/) | Decompiled C sources |
| [tests/](tests/) | Per-function equivalence test cases and [tests/equivalent.txt](tests/equivalent.txt) |
| [tools/](tools/) | Build, verification, equivalence, and analysis scripts |
| [Makefile](Makefile), [setup.sh](setup.sh), [build.sh](build.sh), [disc.sh](disc.sh) | Setup and build entry points |
