#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\fingerprint\mod.rs
namespace stalzoner_sdk::sr_client_features_fingerprint_mod {

struct FeaturesFingerprintMod {
    uint8_t pad_00[0x5]; // +0x0
    uint64_t f_5; // +0x5
    uint8_t pad_01[0x3]; // +0xd
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x38]; // +0x18
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_03[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint8_t pad_04[0x8]; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_05[0x80]; // +0x98
    vec128 f_118; // +0x118
};

// Functions
constexpr uint32_t fn_2e3f820 = 0x2e3f820u; // size=3442 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 02 00 00 48 89 D7 49 89 CD 8B 05 E5 E4 12 02 65
constexpr uint32_t fn_2fd8b60 = 0x2fd8b60u; // size=915 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 CB 4D 89 C6 48 89 CE 48 C7 44 24
constexpr uint32_t fn_304b640 = 0x304b640u; // size=1324 AOB: 41 57 41 56 41 54 56 57 53 48 81 EC 08 01 00 00 48 89 CE 83 B9 08 37 01 00 FE 74 35 66 83 BE 18

} // namespace stalzoner_sdk::sr_client_features_fingerprint_mod
