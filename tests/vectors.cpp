import std;
import farnaherry.mwrap.blake3;

namespace b3m = farnaherry::mwrap::blake3::macros;

int main() {
    blake3_hasher hasher;
    blake3_hasher_init(&hasher);
    std::array<std::uint8_t, b3m::BLAKE3_OUT_LEN> out{};
    blake3_hasher_finalize(&hasher, out.data(), out.size());
    std::string hex;
    for (std::uint8_t b : out) hex += std::format("{:02x}", b);
    if (hex != "af1349b9f5f9a1a6a0404dea36dcc9499bcb25c9adc112b7cc9a93cae41f3262") return 1;
    return std::string_view(blake3_version()) == b3m::BLAKE3_VERSION_STRING ? 0 : 2;
}
