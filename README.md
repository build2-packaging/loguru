# loguru - Logging C++ library

This is a `build2` package repository for [`loguru`](https://github.com/emilk/loguru),
a C++ logging library with verbosity levels, log scopes, and crash stack
traces.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`loguru` in your `build2`-based project, then instead see the accompanying
[`PACKAGE-README.md`](libloguru/PACKAGE-README.md) file.

The development setup for `loguru` uses the standard `bdep`-based workflow.
For example:

```
git clone --recursive .../loguru.git
cd loguru

bdep init -C @gcc cc config.cxx=g++
bdep update
bdep test
```
