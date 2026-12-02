# Usage and API

`import farnaherry.mwrap.blake3;` exports the complete BLAKE3 1.8.9 C API (`blake3.h`) in the global namespace and re-exports `farnaherry.mwrap.blake3.macros`.

When mixing `#include <blake3.h>` or `#include <mwrap/blake3/macros.hpp>` with `import farnaherry.mwrap.blake3;` in the same translation unit, place all `#include` directives before the first `import`.
