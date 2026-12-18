#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\repairman\layer.rs
namespace stalzoner_sdk::sr_client_screens_repairman_layer {

struct ScreensRepairmanLayer {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint8_t pad_02[0x5]; // +0x7
    uint64_t f_c; // +0xc
    uint8_t pad_03[0x4]; // +0x14
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint8_t pad_04[0x14]; // +0x30
    float f_44; // +0x44
    uint8_t pad_05[0x10]; // +0x48
    uint64_t f_58; // +0x58
    uint8_t pad_06[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint8_t pad_07[0x2c]; // +0x70
    uint32_t f_9c; // +0x9c
    uint8_t pad_08[0x8]; // +0xa0
    vec128 f_a8; // +0xa8
    uint8_t pad_09[0x80]; // +0xb8
    uint64_t f_138; // +0x138
    uint8_t pad_10[0x1f0]; // +0x140
    double f_330; // +0x330
    uint8_t pad_11[0x178]; // +0x338
    uint64_t f_4b0; // +0x4b0
    uint64_t f_4b8; // +0x4b8
    uint8_t pad_12[0x78]; // +0x4c0
    uint64_t f_538; // +0x538
    uint8_t pad_13[0x8]; // +0x540
    uint64_t f_548; // +0x548
    uint64_t f_550; // +0x550
    uint8_t pad_14[0x60]; // +0x558
    uint64_t f_5b8; // +0x5b8
    uint64_t f_5c0; // +0x5c0
    uint8_t pad_15[0x38]; // +0x5c8
    uint64_t f_600; // +0x600
    uint64_t f_608; // +0x608
    uint8_t pad_16[0x8]; // +0x610
    uint64_t f_618; // +0x618
    uint64_t f_620; // +0x620
    uint8_t pad_17[0x8]; // +0x628
    uint64_t f_630; // +0x630
    uint64_t f_638; // +0x638
    uint8_t pad_18[0x20]; // +0x640
    uint32_t f_660; // +0x660
    float f_664; // +0x664
    uint8_t pad_19[0x8]; // +0x668
    float f_670; // +0x670
    uint8_t pad_20[0x14]; // +0x674
    double f_688; // +0x688
    uint64_t f_690; // +0x690
    uint8_t pad_21[0x8]; // +0x698
    float f_6a0; // +0x6a0
    uint8_t pad_22[0x414]; // +0x6a4
    vec128 f_ab8; // +0xab8
    uint8_t pad_23[0x8]; // +0xac8
    vec128 f_ad0; // +0xad0
    uint8_t pad_24[0x8]; // +0xae0
    vec128 f_ae8; // +0xae8
    uint8_t pad_25[0x8]; // +0xaf8
    vec128 f_b00; // +0xb00
    uint8_t pad_26[0x8]; // +0xb10
    vec128 f_b18; // +0xb18
    uint8_t pad_27[0x8]; // +0xb28
    vec128 f_b30; // +0xb30
    uint8_t pad_28[0x10]; // +0xb40
    uint64_t f_b50; // +0xb50
    uint64_t f_b58; // +0xb58
    uint32_t f_b60; // +0xb60
    uint32_t f_b64; // +0xb64
    uint32_t f_b68; // +0xb68
    uint32_t f_b6c; // +0xb6c
    uint32_t f_b70; // +0xb70
    uint32_t f_b74; // +0xb74
    uint32_t f_b78; // +0xb78
    uint64_t f_b7c; // +0xb7c
    uint8_t pad_29[0x6cc]; // +0xb84
    uint64_t f_1250; // +0x1250
    uint64_t f_1258; // +0x1258
    uint8_t pad_30[0x38]; // +0x1260
    uint64_t f_1298; // +0x1298
    uint64_t f_12a0; // +0x12a0
    uint8_t pad_31[0xd0]; // +0x12a8
    uint32_t f_1378; // +0x1378
    uint32_t f_137c; // +0x137c
    uint8_t pad_32[0x1a30]; // +0x1380
    uint64_t f_2db0; // +0x2db0
};

// Functions
constexpr uint32_t fn_1da30f0 = 0x1da30f0u; // size=1883 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 84 24 40 01 00 00 66 0F 7F
constexpr uint32_t fn_1dd6a90 = 0x1dd6a90u; // size=248 AOB: 56 57 53 48 83 EC 30 48 89 CE 48 8B 82 58 0B 00 00 48 B9 FF FF FF FF FF FF FF 7F 48 39 48 10 0F
constexpr uint32_t fn_1dd6b90 = 0x1dd6b90u; // size=883 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 0F 29 74 24 20 48 8B B1 58 0B 00 00 48 8B 56 10
constexpr uint32_t fn_1dd6f10 = 0x1dd6f10u; // size=1970 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 0B 00 00 0F 29 BC 24 70 0B 00 00 0F 29 B4 24 60
constexpr uint32_t fn_1dd76d0 = 0x1dd76d0u; // size=6315 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 B8 F8 11 00 00 E8 ?? ?? ?? ?? 48 29 C4 66 0F 7F BC 24 E0 11
constexpr uint32_t fn_1e77290 = 0x1e77290u; // size=297 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 0F 29 B4 24 A0 00 00 00 48 83 B9 B0 8B
constexpr uint32_t fn_1ee3d60 = 0x1ee3d60u; // size=837 AOB: 41 57 41 56 56 57 55 53 48 83 EC 58 0F 29 7C 24 40 0F 29 74 24 30 48 89 D6 48 8B 11 48 B8 FF FF
constexpr uint32_t fn_1ee40b0 = 0x1ee40b0u; // size=593 AOB: 41 57 41 56 56 57 53 48 83 EC 70 0F 29 74 24 60 4C 89 C6 49 89 C8 48 8B 19 48 8B 4B 10 48 B8 FF
constexpr uint32_t fn_1ee4310 = 0x1ee4310u; // size=288 AOB: 41 56 56 57 53 48 83 EC 28 0F B6 42 01 0A 02 0F 85 ?? ?? ?? ?? 48 8B 31 48 83 7E 10 00 0F 85 E1
constexpr uint32_t fn_1ef1a00 = 0x1ef1a00u; // size=1003 AOB: 41 57 41 56 56 57 55 53 48 83 EC 38 48 89 CE 48 8D 4C 24 24 48 89 F2 E8 ?? ?? ?? ?? 83 7C 24 24
constexpr uint32_t fn_1ef1ee0 = 0x1ef1ee0u; // size=394 AOB: 41 56 56 57 55 53 48 83 EC 70 0F 29 7C 24 60 0F 29 74 24 50 48 8B 81 58 0B 00 00 48 83 78 10 00
constexpr uint32_t fn_1ef2070 = 0x1ef2070u; // size=1059 AOB: 41 57 41 56 56 57 55 53 48 83 EC 58 0F 29 74 24 40 4C 89 C6 48 89 D3 48 89 CF 48 8D 4C 24 2C 48

} // namespace stalzoner_sdk::sr_client_screens_repairman_layer
