#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\security\runtime.rs
namespace stalzoner_sdk::sr_client_features_security_runtime {

struct FeaturesSecurityRuntime {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t f_18; // +0x18
    uint8_t pad_01[0x1]; // +0x19
    uint32_t f_1a; // +0x1a
    uint8_t pad_02[0xa]; // +0x1e
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
};

// Functions
constexpr uint32_t fn_2bcb7b0 = 0x2bcb7b0u; // size=512 AOB: 41 57 41 56 56 57 55 53 48 81 EC 88 00 00 00 48 B8 FF FF FF FF FF FF FF 7F 49 39 40 10 0F 83 BE
constexpr uint32_t fn_2cd8dc0 = 0x2cd8dc0u; // size=2590 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 01 00 00 0F 29 BC 24 20 01 00 00 66 0F 7F B4 24
constexpr uint32_t fn_2e2bae0 = 0x2e2bae0u; // size=737 AOB: 41 56 56 57 55 53 48 83 EC 40 4C 8B 91 20 77 09 00 4D 85 D2 0F 84 ?? ?? ?? ?? 48 8B 81 28 77 09

} // namespace stalzoner_sdk::sr_client_features_security_runtime
