#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\quests\tracker.rs
namespace stalzoner_sdk::sr_client_features_quests_tracker {

struct FeaturesQuestsTracker {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x5]; // +0xb
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint8_t f_20; // +0x20
    uint8_t pad_02[0x7]; // +0x21
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint8_t f_40; // +0x40
    uint8_t pad_03[0x3]; // +0x41
    uint32_t f_44; // +0x44
    uint32_t f_48; // +0x48
    uint8_t pad_04[0x4]; // +0x4c
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_05[0x10]; // +0x60
    uint32_t f_70; // +0x70
    uint8_t pad_06[0x34]; // +0x74
    uint64_t f_a8; // +0xa8
    uint8_t pad_07[0x18]; // +0xb0
    uint64_t f_c8; // +0xc8
    uint8_t pad_08[0xf8]; // +0xd0
    uint64_t f_1c8; // +0x1c8
    uint64_t f_1d0; // +0x1d0
    uint8_t pad_09[0x100]; // +0x1d8
    uint64_t f_2d8; // +0x2d8
    uint64_t f_2e0; // +0x2e0
    uint8_t pad_10[0x3a8]; // +0x2e8
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_11[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_12[0xc8]; // +0x6b8
    uint64_t f_780; // +0x780
    uint8_t pad_13[0x2660]; // +0x788
    uint64_t f_2de8; // +0x2de8
    uint32_t f_2df0; // +0x2df0
    uint8_t pad_14[0xc]; // +0x2df4
    uint64_t f_2e00; // +0x2e00
    uint64_t f_2e08; // +0x2e08
    uint8_t pad_15[0x2b8]; // +0x2e10
    uint64_t f_30c8; // +0x30c8
    uint64_t f_30d0; // +0x30d0
    uint8_t pad_16[0x10]; // +0x30d8
    uint64_t f_30e8; // +0x30e8
    uint8_t pad_17[0x80]; // +0x30f0
    uint64_t f_3170; // +0x3170
    uint64_t f_3178; // +0x3178
};

// Functions
constexpr uint32_t fn_2abc580 = 0x2abc580u; // size=659 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 4C 89 CB 4D 89 C7 49 89
constexpr uint32_t fn_2e5c420 = 0x2e5c420u; // size=267 AOB: 41 56 56 57 53 48 83 EC 28 4C 89 C6 48 8B 41 28 48 8B 59 30 48 39 C3 75 54 48 3B 59 18 75 18 48
constexpr uint32_t fn_2fc0540 = 0x2fc0540u; // size=2310 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 0F 29 7C 24 70 0F 29 74 24 60 48 89
constexpr uint32_t fn_2fc0e50 = 0x2fc0e50u; // size=3123 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 01 00 00 66 44 0F 7F 8C 24 A0 01 00 00 66 44 0F
constexpr uint32_t fn_2fc1a90 = 0x2fc1a90u; // size=16481 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 03 00 00 66 0F 7F B4 24 30 03 00 00 4C 89 C6 49
constexpr uint32_t fn_2fc9fe0 = 0x2fc9fe0u; // size=613 AOB: 41 57 41 56 41 54 56 57 55 53 48 81 EC A0 00 00 00 4D 89 CE 44 89 C5 48 89 D3 48 89 CF B9 01 00
constexpr uint32_t fn_2fca250 = 0x2fca250u; // size=4522 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 0F 29 B4 24 70 01 00 00 48 89 D3 48 8B
constexpr uint32_t fn_2fcb400 = 0x2fcb400u; // size=1267 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 0F 29 B4 24 F0 00 00 00 48 8B 39 48 83
constexpr uint32_t fn_34d91a0 = 0x34d91a0u; // size=5644 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 44 0F 29 BC 24 70 02 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_features_quests_tracker
