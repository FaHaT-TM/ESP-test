#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\event_hub\episodes\popup\bureau.rs
namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_bureau {

struct ScreensEventHubEpisodesPopupBureau {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_01[0x8]; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint64_t f_88; // +0x88
    uint8_t pad_02[0x138]; // +0x90
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_03[0x10]; // +0x1d0
    uint32_t f_1e0; // +0x1e0
    uint8_t pad_04[0xc]; // +0x1e4
    uint64_t f_1f0; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint32_t f_200; // +0x200
    uint32_t f_204; // +0x204
    uint8_t pad_05[0xb0]; // +0x208
    uint64_t f_2b8; // +0x2b8
    uint8_t pad_06[0x28]; // +0x2c0
    uint64_t f_2e8; // +0x2e8
    uint32_t f_2f0; // +0x2f0
};

// Functions
constexpr uint32_t fn_1d61a20 = 0x1d61a20u; // size=1644 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 8B A9 E0 01 00 00 48 8B 45 10 49 B9
constexpr uint32_t fn_1d62090 = 0x1d62090u; // size=1227 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 48 89 CF 4C 8B B9 E0 01 00 00 49 8B 47
constexpr uint32_t fn_1d62bb0 = 0x1d62bb0u; // size=775 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 48 89 CE 4C 8B A2 E0 01 00 00 49 8B 44 24 10 48
constexpr uint32_t fn_1e08d40 = 0x1e08d40u; // size=1364 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4D 89 C4 49 89 D7 48 89 CE 4C 8D B2 C0

} // namespace stalzoner_sdk::sr_client_screens_event_hub_episodes_popup_bureau
