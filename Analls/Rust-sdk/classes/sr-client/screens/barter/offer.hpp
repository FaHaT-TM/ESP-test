#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\barter\offer.rs
namespace stalzoner_sdk::sr_client_screens_barter_offer {

struct ScreensBarterOffer {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t f_18; // +0x18
    uint8_t pad_01[0x77]; // +0x19
    uint32_t f_90; // +0x90
};

// Functions
constexpr uint32_t fn_13f6b90 = 0x13f6b90u; // size=1020 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC E0 00 00 00 83 BA 08 37 01 00 FE 75 3A 49 83 38 00 0F
constexpr uint32_t fn_14f9b70 = 0x14f9b70u; // size=237 AOB: 41 56 56 57 55 53 48 83 EC 20 4C 8B 32 48 B8 FF FF FF FF FF FF FF 7F 49 39 46 10 0F 83 B0 00 00

} // namespace stalzoner_sdk::sr_client_screens_barter_offer
