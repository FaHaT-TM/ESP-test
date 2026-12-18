#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\figma\behaviour.rs
namespace stalzoner_sdk::sr_client_screens_figma_behaviour {

struct ScreensFigmaBehaviour {
    uint8_t pad_00[0x1]; // +0x0
    uint32_t f_1; // +0x1
    uint8_t pad_01[0x3]; // +0x5
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    double f_70; // +0x70
    uint8_t pad_02[0x4]; // +0x78
    uint32_t f_7c; // +0x7c
    uint64_t f_80; // +0x80
    uint8_t pad_03[0x8]; // +0x88
    uint64_t f_90; // +0x90
    uint8_t pad_04[0x260]; // +0x98
    uint64_t f_2f8; // +0x2f8
    uint8_t pad_05[0x8]; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_06[0x18]; // +0x310
    uint64_t f_328; // +0x328
    uint8_t pad_07[0x10]; // +0x330
    uint64_t f_340; // +0x340
    uint64_t f_348; // +0x348
    uint8_t pad_08[0x20]; // +0x350
    uint64_t f_370; // +0x370
    uint8_t pad_09[0x440]; // +0x378
    uint64_t f_7b8; // +0x7b8
    uint8_t pad_10[0x20]; // +0x7c0
    uint64_t f_7e0; // +0x7e0
    uint64_t f_7e8; // +0x7e8
    uint64_t f_7f0; // +0x7f0
    uint8_t pad_11[0x10]; // +0x7f8
    uint32_t f_808; // +0x808
    uint32_t f_80c; // +0x80c
    uint64_t f_810; // +0x810
    uint64_t f_818; // +0x818
    uint8_t pad_12[0x9f0]; // +0x820
    uint64_t f_1210; // +0x1210
    uint8_t pad_13[0x1b98]; // +0x1218
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_23a44c0 = 0x23a44c0u; // size=13302 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 38 39 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 BC 24 20 39
constexpr uint32_t fn_27185a0 = 0x27185a0u; // size=16714 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 78 28 00 00 E8 ?? ?? ?? ?? 48 29 C4 44 0F 29 B4 24 60 28
constexpr uint32_t fn_271c6f0 = 0x271c6f0u; // size=504 AOB: 41 56 56 57 53 48 81 EC 18 01 00 00 48 89 CE 0F B6 84 24 78 01 00 00 8B 8C 24 68 01 00 00 44 8B
constexpr uint32_t fn_271cb30 = 0x271cb30u; // size=527 AOB: 41 56 56 57 53 48 81 EC 18 01 00 00 48 89 CE 8B 84 24 78 01 00 00 8B 8C 24 70 01 00 00 44 8B 94
constexpr uint32_t fn_271f2b0 = 0x271f2b0u; // size=1964 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4C 89 CB 4C 89 C7 49 89 D6 48 89 CE 48
constexpr uint32_t fn_272a650 = 0x272a650u; // size=503 AOB: 41 56 56 57 53 48 81 EC 18 01 00 00 0F B6 84 24 70 01 00 00 44 8B 94 24 60 01 00 00 48 C7 44 24
constexpr uint32_t fn_272a950 = 0x272a950u; // size=533 AOB: 41 56 56 57 53 48 81 EC 18 01 00 00 0F B6 84 24 80 01 00 00 44 8B 94 24 70 01 00 00 44 8B 9C 24
constexpr uint32_t fn_2c16b60 = 0x2c16b60u; // size=558 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 48 48 8B 41 18 4C 39 C0 0F 83 ?? ?? ?? ?? 4C 89 4C
constexpr uint32_t fn_2c16d90 = 0x2c16d90u; // size=1922 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 94 24 C0 00 00 00 44 0F 29 8C
constexpr uint32_t fn_2c79770 = 0x2c79770u; // size=365 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 4C 89 C6 48 89 D7 49 89 CE 48 B8 03 00 00 00 00 00 00 80 48
constexpr uint32_t fn_2c798e0 = 0x2c798e0u; // size=357 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 0F 29 74 24 20 48 89 D0 48 8B 51 10 48 39 D0 0F
constexpr uint32_t fn_2c79a50 = 0x2c79a50u; // size=444 AOB: 41 56 56 57 55 53 48 81 EC 80 00 00 00 45 89 C2 48 89 D0 4C 8B 41 10 4C 39 C2 0F 83 ?? ?? ?? ??
constexpr uint32_t fn_2c79c10 = 0x2c79c10u; // size=631 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 28 48 89 D6 48 8B 41 10 48 89 44 24 20 48 39 C2 0F
constexpr uint32_t fn_2c7a1b0 = 0x2c7a1b0u; // size=1982 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 44 0F 29 94 24 C0 00 00 00 44 0F 29 8C
constexpr uint32_t fn_2c7a970 = 0x2c7a970u; // size=3090 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 01 00 00 44 0F 29 8C 24 00 01 00 00 44 0F 29 84

} // namespace stalzoner_sdk::sr_client_screens_figma_behaviour
