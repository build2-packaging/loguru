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

By default, the library is built with stream logging support, but the stream
logging API (`LOG_S`, etc) is only declared if `LOGURU_WITH_STREAMS` is
defined before including the header:

```
#define LOGURU_WITH_STREAMS 1
#include <loguru.hpp>
```

Note that when using the stream logging API with the DLL, MSVC issues the
harmless warning C4251 about the `std::ostringstream` member of the exported
stream logger classes.


## Importable targets

This package provides the following importable targets:

```
lib{loguru}
```

The compiled `loguru` library.


## Configuration variables

This package provides the following configuration variables:

```
[bool] config.libloguru.streams ?= [null]
```

Stream logging support (`LOGURU_WITH_STREAMS`). If unspecified, the support is
built in and consumers opt in by defining `LOGURU_WITH_STREAMS` (see above).
If `true`, `LOGURU_WITH_STREAMS` is also exported. If `false`, the support
is not built in.

```
[bool] config.libloguru.fmt ?= false
```

If `true`, use `fmtlib` for formatting (`LOGURU_USE_FMTLIB`). This changes the
format string syntax of the printf-style logging macros (`LOG_F`, etc) from
`printf` to `fmtlib` (`LOG_F(INFO, "{}", x)`) and adds a dependency on the
`fmt` package.

```
[bool] config.libloguru.locale ?= false
```

If `true`, use the environment's locale when parsing the verbosity command
line flag (`LOGURU_USE_LOCALE`).

```
[bool] config.libloguru.fileabs ?= false
```

If `true`, reopen the log files if they are moved or deleted
(`LOGURU_WITH_FILEABS`).
