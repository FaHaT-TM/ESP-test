#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-client\src\screens\item_inspector\weapon_customization\collision.rs
namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_collision {

struct ScreensItemInspectorWeaponCustomizationCollision {
    uint8_t pad_00[0x3]; // +0x0
    uint64_t f_3; // +0x3
    uint8_t pad_01[0x1]; // +0xb
    float f_c; // +0xc
    uint64_t f_10; // +0x10
    uint64_t f_18; // +0x18
    vec128 f_20; // +0x20
    vec128 f_30; // +0x30
    vec128 f_40; // +0x40
    uint8_t pad_02[0x18]; // +0x50
    uint64_t f_68; // +0x68
    uint64_t f_70; // +0x70
    uint64_t f_78; // +0x78
    uint64_t f_80; // +0x80
    uint32_t f_88; // +0x88
};

// Functions
constexpr uint32_t fn_810490 = 0x810490u; // size=325 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 83 EC 68 4C 8B 32 4C 8B 7A 08 4D 39 FE 0F 84 ?? ?? ?? ??
constexpr uint32_t fn_e8fdd0 = 0xe8fdd0u; // size=2038 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 00 00 00 4D 89 CD 4C 89 C3 49 89 D6 48 89 CF 48
constexpr uint32_t fn_e90af0 = 0xe90af0u; // size=3209 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 44 0F 29 AC 24 80 01 00 00 44 0F 29 A4
constexpr uint32_t fn_e91780 = 0xe91780u; // size=1420 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 98 01 00 00 4C 89 44 24 58 49 8B 00 F0 48 FF 00 0F
constexpr uint32_t fn_e91d10 = 0xe91d10u; // size=2114 AOB: 41 57 41 56 41 55 41 54 56 57 55 53 48 81 EC 68 01 00 00 44 0F 29 9C 24 50 01 00 00 44 0F 29 94

} // namespace stalzoner_sdk::sr_client_screens_item_inspector_weapon_customization_collision
