#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\hud\world_event_status\airdrop\team.rs
namespace stalzoner_sdk::sr_client_screens_hud_world_event_status_airdrop_team {

struct ScreensHudWorldEventStatusAirdropTeam {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0xc]; // +0x4
    uint64_t f_10; // +0x10
    uint8_t pad_02[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint8_t pad_03[0x8]; // +0x30
    vec128 f_38; // +0x38
    uint8_t pad_04[0x78]; // +0x48
    vec128 f_c0; // +0xc0
    uint8_t pad_05[0x20]; // +0xd0
    vec128 f_f0; // +0xf0
    uint8_t pad_06[0x3b8]; // +0x100
    uint8_t f_4b8; // +0x4b8
};

// Functions
constexpr uint32_t fn_27b4b80 = 0x27b4b80u; // size=2190 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 0F 00 00 44 0F 29 84 24 A0 0F 00 00 0F 29 BC 24
constexpr uint32_t fn_27b6010 = 0x27b6010u; // size=1599 AOB: 41 57 41 56 56 57 55 53 48 81 EC D8 08 00 00 44 89 C7 48 89 CE 66 0F 7E C8 89 C1 81 E1 FF FF FF

} // namespace stalzoner_sdk::sr_client_screens_hud_world_event_status_airdrop_team
