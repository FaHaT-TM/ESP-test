#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\features\event_hub\clients\runtime.rs
namespace stalzoner_sdk::sr_client_features_event_hub_clients_runtime {

struct FeaturesEventHubClientsRuntime {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    uint8_t pad_02[0x28]; // +0x48
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    vec128 f_80; // +0x80
    uint8_t pad_03[0x8]; // +0x90
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_04[0x70]; // +0xa8
    vec128 f_118; // +0x118
    uint8_t pad_05[0x88]; // +0x128
    uint64_t f_1b0; // +0x1b0
    uint8_t pad_06[0x10]; // +0x1b8
    uint64_t f_1c8; // +0x1c8
    uint8_t pad_07[0x10]; // +0x1d0
    uint64_t f_1e0; // +0x1e0
    uint64_t f_1e8; // +0x1e8
    uint8_t pad_08[0x8]; // +0x1f0
    uint64_t f_1f8; // +0x1f8
    uint64_t f_200; // +0x200
    uint64_t f_208; // +0x208
    uint64_t f_210; // +0x210
    uint64_t f_218; // +0x218
    uint64_t f_220; // +0x220
    uint64_t f_228; // +0x228
    uint64_t f_230; // +0x230
    uint8_t pad_09[0x8]; // +0x238
    uint64_t f_240; // +0x240
    uint64_t f_248; // +0x248
    uint64_t f_250; // +0x250
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint64_t f_268; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    uint8_t pad_10[0x10]; // +0x280
    uint64_t f_290; // +0x290
    uint64_t f_298; // +0x298
    uint8_t pad_11[0x9]; // +0x2a0
    uint8_t f_2a9; // +0x2a9
    uint8_t f_2aa; // +0x2aa
    uint8_t pad_12[0x55]; // +0x2ab
    uint64_t f_300; // +0x300
    uint64_t f_308; // +0x308
    uint8_t pad_13[0x20]; // +0x310
    uint64_t f_330; // +0x330
    uint8_t pad_14[0x358]; // +0x338
    uint64_t f_690; // +0x690
    uint64_t f_698; // +0x698
    uint8_t pad_15[0x8]; // +0x6a0
    uint64_t f_6a8; // +0x6a8
    uint64_t f_6b0; // +0x6b0
    uint8_t pad_16[0x3160]; // +0x6b8
    uint64_t f_3818; // +0x3818
};

// Functions
constexpr uint32_t fn_11d44e0 = 0x11d44e0u; // size=1232 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 48 89 CF 48 8D B1 08 37 01 00 83 B9 08 37 01 00 FE 0F 84 BE
constexpr uint32_t fn_11efb80 = 0x11efb80u; // size=1263 AOB: 41 57 41 56 56 57 53 48 81 EC 60 03 00 00 48 89 CE 4C 8B B9 68 DC 00 00 49 83 FF FF 74 34 4C 8B
constexpr uint32_t fn_11f0070 = 0x11f0070u; // size=16790 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 04 00 00 44 0F 29 94 24 00 04 00 00 44 0F 29 8C

} // namespace stalzoner_sdk::sr_client_features_event_hub_clients_runtime
