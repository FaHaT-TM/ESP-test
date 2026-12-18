#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\bridge\corpse_frames.rs
namespace stalzoner_sdk::sr_client_devtools_bridge_corpse_frames {

struct DevtoolsBridgeCorpseFrames {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0x7
    vec128 f_8; // +0x8
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    uint64_t f_40; // +0x40
    uint8_t pad_02[0x40]; // +0x48
    uint64_t f_88; // +0x88
    uint8_t pad_03[0xa8]; // +0x90
    uint64_t f_138; // +0x138
    uint8_t pad_04[0x104]; // +0x140
    float f_244; // +0x244
    uint8_t pad_05[0x7]; // +0x248
    uint8_t f_24f; // +0x24f
    uint8_t pad_06[0x2]; // +0x250
    uint8_t f_252; // +0x252
    uint8_t pad_07[0x115]; // +0x253
    double f_368; // +0x368
    double f_370; // +0x370
    double f_378; // +0x378
    uint8_t pad_08[0x70]; // +0x380
    uint64_t f_3f0; // +0x3f0
    uint8_t pad_09[0x3b8]; // +0x3f8
    uint32_t f_7b0; // +0x7b0
};

// Functions
constexpr uint32_t fn_1512060 = 0x1512060u; // size=5783 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 04 00 00 44 0F 29 BC 24 80 04 00 00 44 0F 29 B4

} // namespace stalzoner_sdk::sr_client_devtools_bridge_corpse_frames
