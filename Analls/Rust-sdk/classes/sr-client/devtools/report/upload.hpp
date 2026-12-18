#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\devtools\report\upload.rs
namespace stalzoner_sdk::sr_client_devtools_report_upload {

struct DevtoolsReportUpload {
    uint8_t pad_00[0x2]; // +0x0
    uint8_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x3
    uint64_t f_5; // +0x5
    uint8_t pad_02[0x3]; // +0xd
    uint64_t f_10; // +0x10
    vec128 f_18; // +0x18
    vec128 f_28; // +0x28
    vec128 f_38; // +0x38
    vec128 f_48; // +0x48
    uint64_t f_58; // +0x58
    vec128 f_60; // +0x60
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint8_t pad_03[0xf0]; // +0x80
    uint64_t f_170; // +0x170
    uint64_t f_178; // +0x178
    uint8_t pad_04[0x8]; // +0x180
    uint64_t f_188; // +0x188
    uint64_t f_190; // +0x190
    uint8_t pad_05[0xa0]; // +0x198
    uint64_t f_238; // +0x238
    uint64_t f_240; // +0x240
    uint8_t pad_06[0x10]; // +0x248
    uint64_t f_258; // +0x258
    uint64_t f_260; // +0x260
    uint8_t pad_07[0x8]; // +0x268
    uint64_t f_270; // +0x270
    uint64_t f_278; // +0x278
    vec128 f_280; // +0x280
    vec128 f_290; // +0x290
    vec128 f_2a0; // +0x2a0
    vec128 f_2b0; // +0x2b0
    uint64_t f_2c0; // +0x2c0
};

// Heap globals
constexpr uint32_t g_ptr_4db6a98 = 0x4db6a98u; // val=0x1cac8b20f00 xrefs=3
constexpr uint32_t g_ptr_4dba420 = 0x4dba420u; // val=0x1cae4617920 xrefs=3

// Functions
constexpr uint32_t fn_f7c440 = 0xf7c440u; // size=1181 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 49 89 CF 4D 85 C0 0F 84 ?? ?? ?? ?? 4C
constexpr uint32_t fn_11ac6e0 = 0x11ac6e0u; // size=8936 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 18 03 00 00 0F 29 BC 24 00 03 00 00 0F 29 B4 24 F0
constexpr uint32_t fn_4361680 = 0x4361680u; // size=17929 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 0D 00 00 0F 29 BC 24 40 0D 00 00 0F 29 B4 24 30

} // namespace stalzoner_sdk::sr_client_devtools_report_upload
