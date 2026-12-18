#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\interaction\players.rs
namespace stalzoner_sdk::sr_client_world_interaction_players {

struct WorldInteractionPlayers {
    uint8_t pad_00[0x3]; // +0x0
    uint8_t f_3; // +0x3
    uint8_t pad_01[0x4]; // +0x4
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint32_t f_20; // +0x20
    uint8_t pad_02[0x4]; // +0x24
    uint32_t f_28; // +0x28
    uint8_t pad_03[0xc]; // +0x2c
    uint32_t f_38; // +0x38
    uint8_t pad_04[0x32c]; // +0x3c
    vec128 f_368; // +0x368
    vec128 f_378; // +0x378
    uint8_t pad_05[0x2f0]; // +0x388
    uint64_t f_678; // +0x678
    uint64_t f_680; // +0x680
    uint8_t pad_06[0x8]; // +0x688
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_07[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_08[0xf8]; // +0x6b8
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_a35b10 = 0xa35b10u; // size=970 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 41 80 B9 E2 07 00 00 00 0F 85 ?? ?? ?? ?? 49 8B
constexpr uint32_t fn_bfd340 = 0xbfd340u; // size=1491 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 44 0F 29 44 24 50 0F 29 7C 24 40 0F 29 74 24 30
constexpr uint32_t fn_ce1b80 = 0xce1b80u; // size=109 AOB: 48 83 EC 28 83 B9 08 37 01 00 FE 74 41 48 8B 42 20 49 B8 2B 00 00 00 00 00 00 80 4C 39 C0 4C 0F
constexpr uint32_t fn_ce1c10 = 0xce1c10u; // size=1555 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 40 02 00 00 48 89 D7 48 89 CE 48 89 D1 48 89 F2 E8 4D
constexpr uint32_t fn_ce2230 = 0xce2230u; // size=2157 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 00 00 00 48 89 D6 48 89 CF 48 89 D1 48 89 FA E8

} // namespace stalzoner_sdk::sr_client_world_interaction_players
