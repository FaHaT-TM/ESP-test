#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\motif.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_motif {

struct ScreensItemInspectorMotif {
    uint8_t pad_00[0x8]; // +0x0
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint8_t pad_01[0x8]; // +0x18
    vec128 f_20; // +0x20
    uint32_t f_30; // +0x30
    float f_34; // +0x34
    uint8_t pad_02[0x670]; // +0x38
    uint32_t f_6a8; // +0x6a8
    vec128 f_6ac; // +0x6ac
    uint8_t pad_03[0x164]; // +0x6bc
    uint64_t f_820; // +0x820
    uint8_t pad_04[0x9b8]; // +0x828
    uint64_t f_11e0; // +0x11e0
    uint64_t f_11e8; // +0x11e8
    uint64_t f_11f0; // +0x11f0
    uint8_t pad_05[0x8]; // +0x11f8
    uint64_t f_1200; // +0x1200
    uint8_t pad_06[0x30]; // +0x1208
    uint64_t f_1238; // +0x1238
    uint8_t pad_07[0x11d0]; // +0x1240
    uint64_t f_2410; // +0x2410
    uint64_t f_2418; // +0x2418
    uint64_t f_2420; // +0x2420
    uint8_t pad_08[0xd38]; // +0x2428
    vec128 f_3160; // +0x3160
    vec128 f_3170; // +0x3170
    vec128 f_3180; // +0x3180
    uint64_t f_3190; // +0x3190
};

// Functions
constexpr uint32_t fn_2729d00 = 0x2729d00u; // size=406 AOB: 56 48 83 EC 40 41 83 F8 01 0F 85 ?? ?? ?? ?? 48 8B 02 48 8B 50 10 49 B8 FF FF FF FF FF FF FF 7F
constexpr uint32_t fn_2729ea0 = 0x2729ea0u; // size=962 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 44 89 C3 49 89
constexpr uint32_t fn_272a270 = 0x272a270u; // size=811 AOB: 41 57 41 56 56 57 55 53 48 81 EC 18 01 00 00 0F 29 B4 24 00 01 00 00 48 89 CE 4C 8B B2 E8 11 00

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_motif
