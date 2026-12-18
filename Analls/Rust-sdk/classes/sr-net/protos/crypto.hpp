#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-net\src\protos\crypto.rs
namespace stalzoner_sdk::sr_net_protos_crypto {

struct ProtosCrypto {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_38e6170 = 0x38e6170u; // size=826 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 20 06 00 00 4D 89 CE 4D 89 C7 49 89 D5 48 89 CB 48 8B
constexpr uint32_t fn_38e6590 = 0x38e6590u; // size=808 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 06 00 00 49 83 F8 14 73 07 31 C0 E9 ?? ?? ?? ??
constexpr uint32_t fn_38e8920 = 0x38e8920u; // size=2504 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 03 00 00 0F 29 B4 24 F0 02 00 00 4C 89 C3 48 89

} // namespace stalzoner_sdk::sr_net_protos_crypto
