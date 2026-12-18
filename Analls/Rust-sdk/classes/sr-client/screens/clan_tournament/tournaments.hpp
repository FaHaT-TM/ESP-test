#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\clan_tournament\tournaments.rs
namespace stalzoner_sdk::sr_client_screens_clan_tournament_tournaments {

struct ScreensClanTournamentTournaments {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x3]; // +0x3
    uint8_t f_6; // +0x6
    uint8_t pad_02[0x1]; // +0x7
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint32_t f_30; // +0x30
    uint8_t pad_03[0xc]; // +0x34
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x14]; // +0x60
    uint32_t f_74; // +0x74
    uint8_t pad_05[0x48]; // +0x78
    vec128 f_c0; // +0xc0
    uint8_t pad_06[0x2c]; // +0xd0
    vec128 f_fc; // +0xfc
    uint32_t f_10c; // +0x10c
    uint8_t pad_07[0x130]; // +0x110
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint8_t pad_08[0x1c8]; // +0x258
    uint64_t f_420; // +0x420
    uint64_t f_428; // +0x428
    uint8_t pad_09[0xb4]; // +0x430
    vec128 f_4e4; // +0x4e4
    uint8_t pad_10[0xac]; // +0x4f4
    uint32_t f_5a0; // +0x5a0
    uint8_t pad_11[0xc]; // +0x5a4
    uint64_t f_5b0; // +0x5b0
    uint8_t pad_12[0x70]; // +0x5b8
    uint64_t f_628; // +0x628
    uint64_t f_630; // +0x630
    uint8_t pad_13[0x8]; // +0x638
    uint64_t f_640; // +0x640
    uint8_t pad_14[0x68]; // +0x648
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_15[0x168]; // +0x6b8
    uint64_t f_820; // +0x820
    uint8_t pad_16[0x8]; // +0x828
    uint64_t f_830; // +0x830
    uint64_t f_838; // +0x838
    uint64_t f_840; // +0x840
    uint8_t pad_17[0x8]; // +0x848
    uint64_t f_850; // +0x850
    uint64_t f_858; // +0x858
    uint8_t pad_18[0x2530]; // +0x860
    uint64_t f_2d90; // +0x2d90
    uint8_t pad_19[0x18]; // +0x2d98
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_10cf240 = 0x10cf240u; // size=42658 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 4F 00 00 E8 ?? ?? ?? ?? 48 29 C4 0F 29 BC 24 90 4F 00
constexpr uint32_t fn_10e4cd0 = 0x10e4cd0u; // size=58758 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 A8 40 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 44 0F 7F BC 24 90

} // namespace stalzoner_sdk::sr_client_screens_clan_tournament_tournaments
