# loguru - <SUMMARY>

This is a `build2` package repository for [`loguru`](https://<UPSTREAM-URL>),
a <SUMMARY-OF-FUNCTIONALITY>.

This file contains setup instructions and other details that are more
appropriate for development rather than consumption. If you want to use
`loguru` in your `build2`-based project, then instead see the accompanying
[`PACKAGE-README.md`](<PACKAGE>/PACKAGE-README.md) file.

The development setup for `loguru` uses the standard `bdep`-based workflow.
For example:

```
git clone .../loguru.git
cd loguru

bdep init -C @gcc cc config.cxx=g++
bdep update
bdep test
```
