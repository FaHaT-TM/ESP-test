#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\friends\events.rs
namespace stalzoner_sdk::sr_client_screens_social_friends_events {

struct ScreensSocialFriendsEvents {
    uint8_t pad_00[0x10]; // +0x0
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x1b]; // +0x28
    uint32_t f_43; // +0x43
    uint8_t pad_03[0x1]; // +0x47
    uint32_t f_48; // +0x48
    uint8_t pad_04[0x1c]; // +0x4c
    uint64_t f_68; // +0x68
    uint32_t f_70; // +0x70
    uint8_t pad_05[0x44]; // +0x74
    vec128 f_b8; // +0xb8
    vec128 f_c8; // +0xc8
    vec128 f_d8; // +0xd8
    vec128 f_e8; // +0xe8
    uint8_t pad_06[0x238]; // +0xf8
    uint64_t f_330; // +0x330
    uint8_t pad_07[0x3c]; // +0x338
    float f_374; // +0x374
    uint8_t pad_08[0x2a38]; // +0x378
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1248880 = 0x1248880u; // size=8337 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 68 27 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 84 24 50 27

} // namespace stalzoner_sdk::sr_client_screens_social_friends_events
