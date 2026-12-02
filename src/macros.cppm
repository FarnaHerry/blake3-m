// farnaherry.mwrap.blake3.macros --- BLAKE3's header constants in
// farnaherry::mwrap::blake3::macros.
module;
#include <blake3.h>

namespace mwrap_blake3_capture {
inline constexpr auto value_BLAKE3_VERSION_STRING = (BLAKE3_VERSION_STRING);
inline constexpr auto value_BLAKE3_KEY_LEN = (BLAKE3_KEY_LEN);
inline constexpr auto value_BLAKE3_OUT_LEN = (BLAKE3_OUT_LEN);
inline constexpr auto value_BLAKE3_BLOCK_LEN = (BLAKE3_BLOCK_LEN);
inline constexpr auto value_BLAKE3_CHUNK_LEN = (BLAKE3_CHUNK_LEN);
inline constexpr auto value_BLAKE3_MAX_DEPTH = (BLAKE3_MAX_DEPTH);
}  // namespace mwrap_blake3_capture

#undef BLAKE3_VERSION_STRING
#undef BLAKE3_KEY_LEN
#undef BLAKE3_OUT_LEN
#undef BLAKE3_BLOCK_LEN
#undef BLAKE3_CHUNK_LEN
#undef BLAKE3_MAX_DEPTH

export module farnaherry.mwrap.blake3.macros;

export namespace farnaherry::mwrap::blake3::macros {
inline constexpr auto BLAKE3_VERSION_STRING = mwrap_blake3_capture::value_BLAKE3_VERSION_STRING;
inline constexpr auto BLAKE3_KEY_LEN = mwrap_blake3_capture::value_BLAKE3_KEY_LEN;
inline constexpr auto BLAKE3_OUT_LEN = mwrap_blake3_capture::value_BLAKE3_OUT_LEN;
inline constexpr auto BLAKE3_BLOCK_LEN = mwrap_blake3_capture::value_BLAKE3_BLOCK_LEN;
inline constexpr auto BLAKE3_CHUNK_LEN = mwrap_blake3_capture::value_BLAKE3_CHUNK_LEN;
inline constexpr auto BLAKE3_MAX_DEPTH = mwrap_blake3_capture::value_BLAKE3_MAX_DEPTH;
}  // namespace farnaherry::mwrap::blake3::macros
