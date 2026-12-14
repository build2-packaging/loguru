# libloguru - Logging C++ library

This is a `build2` package for the [`loguru`](https://github.com/emilk/loguru)
C++ library. It provides printf-style logging with verbosity levels, log
scopes, error contexts, `CHECK` macros, file and callback sinks, and stack
traces on crashes.


## Usage

To start using `libloguru` in your project, add the following `depends`
value to your `manifest`, adjusting the version constraint as appropriate:

```
depends: libloguru ^2.2.0
```

Then import the library in your `buildfile`:

```
import libs = libloguru%lib{loguru}
```

Both the upstream-documented and the prefixed inclusion forms work:

```
#include <loguru.hpp>
#include <loguru/loguru.hpp>
```

The library is built with the upstream defaults. In particular, the
`std::ostream`-style logging (`LOGURU_WITH_STREAMS`) and `fmtlib` support
(`LOGURU_USE_FMTLIB`) are disabled and enabling them in the consuming code
is not supported.


## Importable targets

This package provides the following importable targets:

```
lib{loguru}
```

The compiled `loguru` library.


## Configuration variables

This package provides no configuration variables.
