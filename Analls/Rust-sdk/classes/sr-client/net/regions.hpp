#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\net\regions.rs
namespace stalzoner_sdk::sr_client_net_regions {

struct NetRegions {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint64_t f_6; // +0x6
    uint64_t f_e; // +0xe
    uint8_t pad_01[0x2]; // +0x16
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint64_t f_38; // +0x38
    uint64_t f_40; // +0x40
    uint64_t f_48; // +0x48
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint64_t f_60; // +0x60
    vec128 f_68; // +0x68
    vec128 f_78; // +0x78
    uint64_t f_88; // +0x88
    uint32_t f_90; // +0x90
    uint8_t f_94; // +0x94
    uint8_t pad_02[0xb]; // +0x95
    uint64_t f_a0; // +0xa0
    uint64_t f_a8; // +0xa8
    uint8_t pad_03[0x2e0]; // +0xb0
    uint64_t f_390; // +0x390
    uint64_t f_398; // +0x398
    uint8_t pad_04[0x8]; // +0x3a0
    uint64_t f_3a8; // +0x3a8
    uint64_t f_3b0; // +0x3b0
    uint8_t pad_05[0xd0]; // +0x3b8
    uint64_t f_488; // +0x488
    uint64_t f_490; // +0x490
    uint8_t pad_06[0x20]; // +0x498
    uint64_t f_4b8; // +0x4b8
    uint64_t f_4c0; // +0x4c0
    uint8_t pad_07[0x11a8]; // +0x4c8
    uint8_t f_1670; // +0x1670
    uint8_t pad_08[0x10cf]; // +0x1671
    uint64_t f_2740; // +0x2740
    uint64_t f_2748; // +0x2748
    uint64_t f_2750; // +0x2750
    uint8_t pad_09[0x658]; // +0x2758
    uint64_t f_2db0; // +0x2db0
};

// Heap globals
constexpr uint32_t g_ptr_4db3f60 = 0x4db3f60u; // val=0x1caa6150200 xrefs=9
constexpr uint32_t g_ptr_4db6140 = 0x4db6140u; // val=0x1caa6110520 xrefs=14
constexpr uint32_t g_ptr_4db6158 = 0x4db6158u; // val=0x1caa6141840 xrefs=2
constexpr uint32_t g_ptr_4dba468 = 0x4dba468u; // val=0x1cae4022400 xrefs=3
constexpr uint32_t g_ptr_4dbc720 = 0x4dbc720u; // val=0x1caabf10000 xrefs=16

// Functions
constexpr uint32_t fn_13aa560 = 0x13aa560u; // size=2587 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 49 89 CE 48 8B 71 10 4C 8B 61 18 48 8B
constexpr uint32_t fn_175b5b0 = 0x175b5b0u; // size=727 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 54 24 30 48 89 CF 48 8B 05 ?? ?? ?? ?? 89
constexpr uint32_t fn_175b890 = 0x175b890u; // size=770 AOB: 41 57 41 56 56 57 53 48 81 EC C0 00 00 00 48 89 D6 48 89 CF B9 08 00 00 00 31 C0 F0 48 0F B1 0D
constexpr uint32_t fn_175bba0 = 0x175bba0u; // size=759 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 38 48 89 54 24 30 48 89 CF 48 8B 05 ?? ?? ?? ?? 89
constexpr uint32_t fn_175bea0 = 0x175bea0u; // size=9572 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 02 00 00 48 89 CD 80 B9 8F 06 00 00 00 74 61 48
constexpr uint32_t fn_1ef3d70 = 0x1ef3d70u; // size=1596 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC E0 04 00 00 0F 29 B4 24 D0 04 00 00 48 89 CE 41 80 78
constexpr uint32_t fn_2eb96f0 = 0x2eb96f0u; // size=1671 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 28 05 00 00 4C 89 CB 4D 89 C6 48 89 D5 49 89 CD 48

} // namespace stalzoner_sdk::sr_client_net_regions
