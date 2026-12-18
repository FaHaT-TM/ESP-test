#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\social\friends\list.rs
namespace stalzoner_sdk::sr_client_screens_social_friends_list {

struct ScreensSocialFriendsList {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    uint64_t f_20; // +0x20
    uint8_t pad_02[0x8]; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_03[0x8]; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint8_t pad_04[0x9]; // +0x50
    vec128 f_59; // +0x59
    vec128 f_69; // +0x69
    vec128 f_79; // +0x79
    vec128 f_89; // +0x89
    uint8_t pad_05[0x17]; // +0x99
    uint64_t f_b0; // +0xb0
    vec128 f_b8; // +0xb8
    uint64_t f_c8; // +0xc8
    uint8_t pad_06[0x1]; // +0xd0
    vec128 f_d1; // +0xd1
    vec128 f_e1; // +0xe1
    uint8_t pad_07[0x9c]; // +0xf1
    vec128 f_18d; // +0x18d
    vec128 f_19d; // +0x19d
    vec128 f_1ad; // +0x1ad
    vec128 f_1bd; // +0x1bd
    uint8_t pad_08[0x2be3]; // +0x1cd
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_10b2750 = 0x10b2750u; // size=31184 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 4A 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F A4 24 90
constexpr uint32_t fn_10ba2d0 = 0x10ba2d0u; // size=1267 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 0B 00 00 48 83 BA B0 00 00 00 00 0F 85 A5 04 00

} // namespace stalzoner_sdk::sr_client_screens_social_friends_list
