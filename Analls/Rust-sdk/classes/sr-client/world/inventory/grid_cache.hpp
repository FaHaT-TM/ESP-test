#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\world\inventory\grid_cache.rs
namespace stalzoner_sdk::sr_client_world_inventory_grid_cache {

struct WorldInventoryGridCache {
    uint8_t pad_00[0x2]; // +0x0
    uint32_t f_2; // +0x2
    uint8_t pad_01[0x2]; // +0x6
    uint64_t f_8; // +0x8
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    uint64_t f_20; // +0x20
    uint64_t f_28; // +0x28
    uint64_t f_30; // +0x30
    uint8_t pad_02[0x9]; // +0x38
    uint32_t f_41; // +0x41
    uint8_t pad_03[0xb]; // +0x45
    uint64_t f_50; // +0x50
    uint64_t f_58; // +0x58
    uint8_t pad_04[0x8]; // +0x60
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint8_t pad_05[0x8]; // +0x88
    uint32_t f_90; // +0x90
    uint32_t f_94; // +0x94
    uint64_t f_98; // +0x98
    uint64_t f_a0; // +0xa0
    uint8_t pad_06[0x40]; // +0xa8
    uint64_t f_e8; // +0xe8
    uint8_t pad_07[0x120]; // +0xf0
    uint64_t f_210; // +0x210
    uint8_t pad_08[0x30]; // +0x218
    uint64_t f_248; // +0x248
};

// Functions
constexpr uint32_t fn_b8bb60 = 0xb8bb60u; // size=2359 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC B8 00 00 00 4C 8B A9 E8 ?? ?? ?? ?? 85 ED 0F 84 CE
constexpr uint32_t fn_1f44c30 = 0x1f44c30u; // size=674 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 58 4D 89 C6 89 D6 48 89 CF 89 54 24 2C 48 8B 49 78
constexpr uint32_t fn_1f44ee0 = 0x1f44ee0u; // size=2523 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 7F BC 24 50 01 00 00 66 44 0F
constexpr uint32_t fn_1f458c0 = 0x1f458c0u; // size=2539 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 66 44 0F 7F BC 24 50 01 00 00 66 44 0F
constexpr uint32_t fn_204c8b0 = 0x204c8b0u; // size=2068 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 58 01 00 00 66 44 0F 7F BC 24 40 01 00 00 66 44 0F
constexpr uint32_t fn_204d0d0 = 0x204d0d0u; // size=1917 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 48 01 00 00 66 44 0F 7F BC 24 30 01 00 00 66 44 0F
constexpr uint32_t fn_204d850 = 0x204d850u; // size=955 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 88 00 00 00 66 0F 7F 74 24 70 44 8B A1 90 00 00 00

} // namespace stalzoner_sdk::sr_client_world_inventory_grid_cache
