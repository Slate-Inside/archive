# Slate Archive

> **SlateOS is a fork of [Raye Linux](https://github.com/Raye-Linux) 2.0.** This repository comes from [Raye-Linux/archive](https://github.com/Raye-Linux/archive), renamed and restyled for SlateOS (grey accent, SlateOS logo). Raye Linux's copyright notices and licences are kept as they were; SlateOS's own changes are under the same licences.

The archive engine of SlateOS: a C++ library (`libslate-archive`) and a
command line tool (`slate-archive`) that open, test and extract almost any
archive, and create 7z, ZIP and tar archives.

Detection reads the content, not the file name, so an archive with no
extension or a self-extracting `.exe` still opens.

## Build

    cmake -S . -B build -G Ninja
    cmake --build build

## Test

    ctest --test-dir build --output-on-failure

`tests/` has the unit tests, the fixtures and a corpus; `fuzz/` has fuzz
targets and `bench/` a few benchmarks.

`slate-archive --help` lists what the tool does.

## License

GPL-3.0-or-later (`LICENSE`). A few imported files are BSD-2-Clause or
ISC; `debian/copyright` lists them.

## Links

- Website: https://slateinside.com
- Discord: https://www.slateinside.com/discord (questions, bug reports, news)
