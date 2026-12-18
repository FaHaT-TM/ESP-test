#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\security\totp.rs
namespace stalzoner_sdk::sr_client_features_security_totp {

struct FeaturesSecurityTotp {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
};

// Functions
constexpr uint32_t fn_17ebff0 = 0x17ebff0u; // size=407 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 49 89 D6 48 89 CE 0F B7 42 22 8D 0C 45 09 00 00

} // namespace stalzoner_sdk::sr_client_features_security_totp
