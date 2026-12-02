# blake3-m

> 通过 C++23 模块提供 BLAKE3 1.8.9 密码学哈希函数 API。

[English](README.md) · **简体中文** · [Upstream](https://github.com/BLAKE3-team/BLAKE3) · [Releases](https://github.com/FarnaHerry/blake3-m/releases) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)

原样保留上游 C API，底层依赖 `compat.blake3` 1.8.9 图内便携纯 C 静态构建，支持 Linux（glibc/musl）、macOS、Windows、Android 与 iOS 跨平台编译。

## Modules

- `import farnaherry.mwrap.blake3;`：`blake3_hasher`、标准哈希、密钥哈希、KDF、XOF seek 及重导出的宏映射
- `import farnaherry.mwrap.blake3.macros;`：`BLAKE3_VERSION_STRING`、`BLAKE3_KEY_LEN`、`BLAKE3_OUT_LEN`、`BLAKE3_BLOCK_LEN`、`BLAKE3_CHUNK_LEN`、`BLAKE3_MAX_DEPTH`（位于 `farnaherry::mwrap::blake3::macros`）

> More Modules API -> [模块与 API](docs/usage.md)

## 快速开始

```sh
mcpp new blake3-demo --template farnaherry.mwrap.blake3@1.8.9
cd blake3-demo
mcpp run
```

```toml
[dependencies]
farnaherry.mwrap.blake3 = "1.8.9"
```

同一翻译单元同时 `#include <mwrap/blake3/macros.hpp>` 与 `import farnaherry.mwrap.blake3;` 时，须将所有 `#include` 置于首个 `import` 之前。

## 许可

封装层采用 [Apache-2.0](LICENSE)（归属 mcpp-community，见 [NOTICE](NOTICE)）。BLAKE3 上游保留 CC0-1.0 / Apache-2.0 / Apache-2.0 WITH LLVM-exception 许可（[upstream/blake3/LICENSE_A2](upstream/blake3/LICENSE_A2)、[LICENSE_CC0](upstream/blake3/LICENSE_CC0)、[README](upstream/blake3/README.md)）。
