#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\resource.rs
namespace stalzoner_sdk::sr_core_resource {

struct Resource {
    uint8_t pad_00[0x1]; // +0x0
    uint8_t f_1; // +0x1
    uint8_t pad_01[0x1]; // +0x2
    uint32_t f_3; // +0x3
    uint64_t f_7; // +0x7
    uint8_t pad_02[0x1]; // +0xf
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
};

// Vtables
constexpr uint32_t VTABLE_0 = 0x4698980u; // size=24 align=8 drop=0x288a0 methods=2
constexpr uint32_t VTABLE_1 = 0x46b1c18u; // size=24 align=8 drop=0x288a0 methods=2
constexpr uint32_t VTABLE_2 = 0x48f6360u; // size=96 align=8 drop=0x308b4e0 methods=2
constexpr uint32_t VTABLE_3 = 0x4a10a00u; // size=24 align=8 drop=0x288a0 methods=2
constexpr uint32_t VTABLE_4 = 0x4b0f318u; // size=24 align=8 drop=0x288a0 methods=2

// Functions
constexpr uint32_t fn_6724e0 = 0x6724e0u; // size=1641 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 66 44 0F 7F 9C 24 A0 00 00 00 66 44 0F
constexpr uint32_t fn_6b22b0 = 0x6b22b0u; // size=9732 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 06 00 00 66 44 0F 7F 8C 24 20 06 00 00 66 44 0F
constexpr uint32_t fn_6b8a30 = 0x6b8a30u; // size=2979 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 38 02 00 00 4C 89 CD 4D 89 C4 48 89 D3 48 89 CE 48
constexpr uint32_t fn_774b20 = 0x774b20u; // size=239 AOB: 56 57 48 83 EC 28 48 8B 31 48 8B 51 08 48 83 C6 10 44 0F B7 49 10 4D 8D 41 01 48 89 D7 4C 29 C7
constexpr uint32_t fn_77ffb0 = 0x77ffb0u; // size=22125 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F 8C 24 D0 0C 00 00 66 44 0F
constexpr uint32_t fn_797b70 = 0x797b70u; // size=431 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 78 48 89 CE 48 8D 4C 24 28 E8 ?? ?? ?? ?? 48 8B 5C
constexpr uint32_t fn_79c140 = 0x79c140u; // size=380 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CF 48 8B 02 4C 8B 6A 08 48 8D 58 10 44 0F
constexpr uint32_t fn_7ea4a0 = 0x7ea4a0u; // size=2532 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 66 44 0F 7F 8C 24 80 01 00 00 66 44 0F
constexpr uint32_t fn_e8a5f0 = 0xe8a5f0u; // size=10831 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 CB 4D 89 C6 49 89 D7 49 89 CD 4C
constexpr uint32_t fn_ece320 = 0xece320u; // size=972 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 0F 29 74 24 70 48 89 D7 48 89 CE 80 BA
constexpr uint32_t fn_ed44d0 = 0xed44d0u; // size=284 AOB: 41 57 41 56 41 54 56 57 53 48 83 EC 68 48 89 D7 48 89 CE 4C 8B 22 48 8B 52 08 49 8D 5C 24 10 44
constexpr uint32_t fn_f76000 = 0xf76000u; // size=400 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 48 89 CE 4C 8B 7A 10 4C 8B 22 48 8B 7A 08 48 8B
constexpr uint32_t fn_f8aa50 = 0xf8aa50u; // size=281 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 CE 4C 8B 79 08 4C 8B 61 18 4D 39 E7 0F 84
constexpr uint32_t fn_108e6f0 = 0x108e6f0u; // size=446 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 44 88 4C 24 2F 44 89 44 24 3C 49 89 D6
constexpr uint32_t fn_17444c0 = 0x17444c0u; // size=2101 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 66 44 0F 7F 84 24 70 01 00 00 66 0F 7F
constexpr uint32_t fn_17adbf0 = 0x17adbf0u; // size=977 AOB: 41 57 41 56 41 55 41 54 56 57 53 48 81 EC 90 00 00 00 48 89 D3 48 89 CE 48 8B 84 24 F0 00 00 00
constexpr uint32_t fn_20e8250 = 0x20e8250u; // size=288 AOB: 56 57 48 83 EC 48 48 89 CF 48 8B 71 18 44 0F B7 49 28 4D 85 C9 0F 84 ?? ?? ?? ?? 48 8B 57 20 4C
constexpr uint32_t fn_20e8a90 = 0x20e8a90u; // size=26373 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 44 0F 7F BC 24 D0 05 00 00 66 44 0F
constexpr uint32_t fn_23f0f60 = 0x23f0f60u; // size=3170 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 02 00 00 4D 89 CE 4C 89 C6 48 89 54 24 68 49 8B
constexpr uint32_t fn_23ff850 = 0x23ff850u; // size=646 AOB: 56 57 53 48 83 EC 30 48 89 D0 48 83 B9 38 1E 00 00 FF 0F 84 ?? ?? ?? ?? 48 3B 81 90 1E 00 00 0F
constexpr uint32_t fn_2413060 = 0x2413060u; // size=5229 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 02 00 00 66 44 0F 7F B4 24 80 02 00 00 66 44 0F
constexpr uint32_t fn_241aa10 = 0x241aa10u; // size=14792 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 78 02 00 00 44 0F 29 BC 24 60 02 00 00 44 0F 29 B4
constexpr uint32_t fn_2480120 = 0x2480120u; // size=5999 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 05 00 00 4C 89 C3 48 89 D7 48 89 CD 48 8B 05 75
constexpr uint32_t fn_273a5b0 = 0x273a5b0u; // size=1557 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 0B 00 00 66 0F 7F B4 24 F0 0A 00 00 44 89 CD 4C
constexpr uint32_t fn_2912590 = 0x2912590u; // size=534 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 4C 8B 31 48 8B 41 08 4C 8B 02 4C 89 44
constexpr uint32_t fn_29b3ee0 = 0x29b3ee0u; // size=390 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 48 89 CE 48 8B 7A 18 48 85 FF 74 26 4C 8B 6A 20
constexpr uint32_t fn_2cd3fe0 = 0x2cd3fe0u; // size=1178 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 08 01 00 00 49 83 F8 3F 0F 87 ?? ?? ?? ?? 4C 89 C6
constexpr uint32_t fn_331c0d0 = 0x331c0d0u; // size=3953 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC C8 01 00 00 4C 89 CE 4C 89 C3 48 89 D7 48 89 CD 48
constexpr uint32_t fn_34d4020 = 0x34d4020u; // size=2630 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 4C 89 CB 49 89 D5 49 89 CC 48 8B 94 24
constexpr uint32_t fn_34d64a0 = 0x34d64a0u; // size=1422 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 01 00 00 4C 89 CF 48 89 54 24 78 48 89 CE 48 8B
constexpr uint32_t fn_34d71d0 = 0x34d71d0u; // size=749 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 C4 48 89 CE 49 8B 80 D8 01 00 00
constexpr uint32_t fn_357e830 = 0x357e830u; // size=1144 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 CE 48 8B 02 4C 8B 30 49 83 BE A8
constexpr uint32_t fn_35ef650 = 0x35ef650u; // size=738 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 89 D6 48 89 CF 49 8B 10 49 8B 40 08
constexpr uint32_t fn_35f03c0 = 0x35f03c0u; // size=3018 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 84 24 40 01 00 00 66 0F 7F
constexpr uint32_t fn_35f0f90 = 0x35f0f90u; // size=1678 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 89 84 24
constexpr uint32_t fn_35f3310 = 0x35f3310u; // size=1631 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 C3 48 89 D7 48 89 CE 4C 89 84 24
constexpr uint32_t fn_35f3970 = 0x35f3970u; // size=386 AOB: 41 56 56 57 53 48 83 EC 68 49 89 D0 48 89 CE 44 0F B7 4A 10 4D 85 C9 0F 84 ?? ?? ?? ?? 49 8B 08
constexpr uint32_t fn_35f4130 = 0x35f4130u; // size=512 AOB: 41 56 56 57 53 48 81 EC 98 00 00 00 0F 29 B4 24 80 00 00 00 48 89 CE 45 0F B7 48 10 4D 85 C9 0F
constexpr uint32_t fn_35f6d40 = 0x35f6d40u; // size=716 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4C 89 CF 48 89 CE 45 0F B7 49 10 4D 85 C9 0F 84
constexpr uint32_t fn_35fea50 = 0x35fea50u; // size=3901 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 7F B4 24 D0 08 00 00 4C 89 CF 4D
constexpr uint32_t fn_3603970 = 0x3603970u; // size=766 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 48 89 D7 48 89 CE 48 8B 0A 48 8B 52 08 48 83 C1 10 44 0F B7
constexpr uint32_t fn_362cb40 = 0x362cb40u; // size=5322 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 29 B4 24 D0 01 00 00 4D 89 C6 49 89
constexpr uint32_t fn_3634430 = 0x3634430u; // size=202 AOB: 56 48 83 EC 70 48 89 D0 48 89 CE 48 8B 0A 48 8B 52 08 48 83 C1 10 44 0F B7 48 10 4D 85 C9 74 24
constexpr uint32_t fn_3634500 = 0x3634500u; // size=918 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4D 89 CE 48 8B 1A 48 8B 7A 08 48 83 C3
constexpr uint32_t fn_36348a0 = 0x36348a0u; // size=1816 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC D8 00 00 00 4C 89 4C 24 50 4C 89 44 24 48 48 89 4C
constexpr uint32_t fn_3635140 = 0x3635140u; // size=76 AOB: 48 83 EC 28 48 8B 01 48 8B 51 08 48 83 C0 10 44 0F B7 41 10 49 FF C0 48 89 D1 4C 29 C1 76 20 42
constexpr uint32_t fn_3635190 = 0x3635190u; // size=1419 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 48 89 CE 31 DB 49 B9 C5 C5 C5 C5 C5 C5
constexpr uint32_t fn_3635720 = 0x3635720u; // size=72 AOB: 48 83 EC 28 48 8B 01 48 83 C0 10 44 0F B7 49 10 4D 85 C9 74 2B 48 8B 51 08 4C 39 CA 76 20 42 80
constexpr uint32_t fn_3635770 = 0x3635770u; // size=272 AOB: 56 57 53 48 83 EC 70 48 8B 31 48 8B 51 08 48 83 C6 10 44 0F B7 41 10 49 FF C0 48 89 D3 4C 29 C3
constexpr uint32_t fn_3635880 = 0x3635880u; // size=423 AOB: 41 57 41 56 56 57 53 48 81 EC 80 00 00 00 48 89 CE 0F B7 42 10 48 85 C0 74 1F 48 8B 0A 48 8B 52
constexpr uint32_t fn_363a840 = 0x363a840u; // size=383 AOB: 41 57 41 56 56 57 53 48 83 EC 30 48 89 D7 48 8B 31 4C 8B 71 08 48 83 C6 10 0F B7 59 10 48 85 DB
constexpr uint32_t fn_3a62700 = 0x3a62700u; // size=8731 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 04 00 00 4C 89 CB 4D 89 C6 49 89 D5 48 89 CE 48
constexpr uint32_t fn_3a85030 = 0x3a85030u; // size=3983 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC E8 ?? ?? ?? ?? 0F 7F B4 24 D0 08 00 00 4C 89 CF 4D
constexpr uint32_t fn_3b79850 = 0x3b79850u; // size=589 AOB: 41 56 56 57 53 48 81 EC A8 00 00 00 44 89 CB 48 89 D7 48 89 CE 44 8B 8C 24 F0 00 00 00 48 8D 4C
constexpr uint32_t fn_3b91b10 = 0x3b91b10u; // size=2684 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F 84 24 40 01 00 00 66 0F 7F
constexpr uint32_t fn_3bac950 = 0x3bac950u; // size=359 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 70 48 89 CE 48 8B 1A 48 8B 7A 08 48 83 C3 10 0F B7 6A 10
constexpr uint32_t fn_3bacac0 = 0x3bacac0u; // size=373 AOB: 41 57 41 56 41 54 56 57 55 53 48 83 EC 60 48 89 CE 48 8B 3A 4C 8B 72 08 48 83 C7 10 0F B7 6A 10
constexpr uint32_t fn_3baec20 = 0x3baec20u; // size=453 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC A8 00 00 00 48 89 CB 4C 89 44 24 30 4C 89 4C 24 38

} // namespace stalzoner_sdk::sr_core_resource
