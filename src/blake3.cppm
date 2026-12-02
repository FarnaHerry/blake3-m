// farnaherry.mwrap.blake3 --- BLAKE3 1.8.9 as a C++23 module over compat.blake3.
module;
#include <blake3.h>

export module farnaherry.mwrap.blake3;

export import farnaherry.mwrap.blake3.macros;

export {
using ::blake3_chunk_state;
using ::blake3_hasher;
using ::blake3_version;
using ::blake3_hasher_init;
using ::blake3_hasher_init_keyed;
using ::blake3_hasher_init_derive_key;
using ::blake3_hasher_init_derive_key_raw;
using ::blake3_hasher_update;
using ::blake3_hasher_finalize;
using ::blake3_hasher_finalize_seek;
using ::blake3_hasher_reset;
}
