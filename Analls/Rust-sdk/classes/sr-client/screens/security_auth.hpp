#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\security_auth.rs
namespace stalzoner_sdk::sr_client_screens_security_auth {

struct ScreensSecurityAuth {
    uint8_t pad_00[0x8]; // +0x0
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
};

// Functions
constexpr uint32_t fn_2e2b270 = 0x2e2b270u; // size=603 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC A0 00 00 00 4C 89 CE 48 8B 81 C8 79 09 00 48 85 C0 0F

} // namespace stalzoner_sdk::sr_client_screens_security_auth
