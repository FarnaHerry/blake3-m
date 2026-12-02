# blake3-m

> BLAKE3 1.8.9 cryptographic hash function through C++23 modules.

**English** · [简体中文](README.zh.md) · [Upstream](https://github.com/BLAKE3-team/BLAKE3) · [Releases](https://github.com/FarnaHerry/blake3-m/releases) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)

The upstream C API is preserved unchanged over `compat.blake3` 1.8.9, compiled in-graph as a portable static C library across Linux (glibc/musl), macOS, Windows, Android, and iOS.

## Modules

- `import farnaherry.mwrap.blake3;`: `blake3_hasher`, standard hash, keyed hash, KDF, XOF seek, and re-exported macros
- `import farnaherry.mwrap.blake3.macros;`: `BLAKE3_VERSION_STRING`, `BLAKE3_KEY_LEN`, `BLAKE3_OUT_LEN`, `BLAKE3_BLOCK_LEN`, `BLAKE3_CHUNK_LEN`, `BLAKE3_MAX_DEPTH` in `farnaherry::mwrap::blake3::macros`

> More Modules API -> [Usage and API](docs/usage.md)

## Getting started

```sh
mcpp new blake3-demo --template farnaherry.mwrap.blake3@1.8.9
cd blake3-demo
mcpp run
```

```toml
[dependencies]
farnaherry.mwrap.blake3 = "1.8.9"
```

When mixing `#include <mwrap/blake3/macros.hpp>` with `import farnaherry.mwrap.blake3;`, place all `#include` directives before the first `import`.

## License

[Apache-2.0](LICENSE) for the wrapper, by mcpp-community ([NOTICE](NOTICE)). BLAKE3 remains under CC0-1.0 / Apache-2.0 / Apache-2.0 WITH LLVM-exception ([upstream/blake3/LICENSE_A2](upstream/blake3/LICENSE_A2), [LICENSE_CC0](upstream/blake3/LICENSE_CC0), [README](upstream/blake3/README.md)).
