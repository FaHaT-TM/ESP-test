#pragma once
#include <cstdint>
#include <cstddef>

// Portable AoB-resolved singletons & offset chains for stalzoner.exe
namespace stalzoner_sdk::permanent {

struct RipPattern {
    const char* name;
    const char* owner;
    const char* aob;
    uint32_t disp_offset;
    uint32_t insn_len;
    uint32_t fallback_rva;
    bool unique;
};

inline uint64_t ResolveRipTarget(uint64_t match_addr, uint32_t disp_offset, uint32_t insn_len, int32_t disp32) {
    return match_addr + insn_len + static_cast<int64_t>(disp32);
}

inline constexpr RipPattern SINGLETONS[] = {
    { "g_4db2068", "crates/sr-render/src/terrain/grass.rs", "48 8D 0D ?? ?? ?? ?? E8 ?? ?? ?? ?? 48 8B 88 18 08 00 00 48 8B 90 20 08 00 00 4C 8D 42 FF 4C 89", 3, 7, 0x4db2068u, false },
    { "g_4db2758", "unknown", "48 8B 0D ?? ?? ?? ?? 48 8D 15 ?? ?? ?? ?? 48 0F 45 CA 48 8D 54 24 58 FF 50 20 48 8B B4 24 C0 00", 3, 7, 0x4db2758u, true },
    { "g_4db27c8", "unknown", "48 8B 05 ?? ?? ?? ?? 48 85 C0 0F 84 CD 02 00 00 49 8B 4C 24 40 48 89 8C", 3, 7, 0x4db27c8u, true },
    { "g_4db6140", "crates/sr-client/src/net/regions.rs", "48 8B 05 ?? ?? ?? ?? 48 8B 14 C8 F0 48 FF 02 0F 8E 41 04 00 00 48 8B 3C", 3, 7, 0x4db6140u, true },
    { "g_4db89e8", "crates/sr-client/src/features/eac/mod.rs", "48 8B 0D ?? ?? ?? ?? 48 85 C9 74 1E F0 48 FF 09 75 18 48 8D 0D ?? ?? ?? ??", 3, 7, 0x4db89e8u, true },
    { "g_4db8a40", "unknown", "48 8D 0D ?? ?? ?? ?? E8 ?? ?? ?? ?? 48 8B 05 ?? ?? ?? ?? 48 D1 E0 48 85 C0 0F 84 55 FF FF FF E8 ?? ?? ?? ??", 3, 7, 0x4db8a40u, true },
    { "g_4db8a90", "crates/sr-client/src/features/gameobjects/audio.rs", "48 8B 05 ?? ?? ?? ?? C1 E7 04 F6 44 38 05 20 74 B2 E9 ?? ?? ?? ?? 48 89", 3, 7, 0x4db8a90u, true },
    { "g_4dbc720", "crates/sr-client/src/net/regions.rs", "48 8B 05 ?? ?? ?? ?? 48 85 C0 0F 84 94 00 00 00 F0 48 FF 00 0F 8E 05 03", 3, 7, 0x4dbc720u, true },
    { "g_4dbc730", "crates/sr-client/src/features/anomaly/mod.rs", "48 8D 1D ?? ?? ?? ?? 4C 8D B4 24 18 01 00 00 0F 1F 44 00 00 48 8D 72 48", 3, 7, 0x4dbc730u, true },
    { "g_4dbc7a8", "unknown", "48 8B 05 ?? ?? ?? ?? F0 48 FF 00 0F 8E 9D 02 00 00 4C 8B 35 ?? ?? ?? ??", 3, 7, 0x4dbc7a8u, true },
    { "g_4dbcd58", "crates/sr-client/src/screens/inventory/textures.rs", "48 8D 0D ?? ?? ?? ?? E8 ?? ?? ?? ?? 48 83 3D 70 22 3C 04 00 0F 85 DD FD", 3, 7, 0x4dbcd58u, true },
    { "g_4dbcd68", "unknown", "48 8B 05 ?? ?? ?? ?? F0 48 FF 00 0F 8E C2 01 00 00 4C 8B 25 ?? ?? ?? ??", 3, 7, 0x4dbcd68u, true },
    { "g_4dbcdb0", "crates/sr-anim/src/graph/blend_space.rs", "48 8D 1D ?? ?? ?? ?? 0F 57 FF EB 55 0F 1F 84 00 00 00 00 00 45 0F 58 DA", 3, 7, 0x4dbcdb0u, true },
    { "g_4dbce80", "crates/sr-game/src/controller/camera_view.rs", "48 8B 05 ?? ?? ?? ?? F3 0F 10 34 88 31 F6 0F 2E C0 41 0F 4B F0 8B 05 EA", 3, 7, 0x4dbce80u, true },
    { "g_4dbf0c0", "crates/sr-world/src/gameobject/world.rs", "48 8B 05 ?? ?? ?? ?? F0 48 FF 00 0F 8E 66 07 00 00 4C 8B 0D ?? ?? ?? ??", 3, 7, 0x4dbf0c0u, true },
    { "g_4dcba80", "unknown", "48 8B 05 ?? ?? ?? ?? 48 85 C0 0F 84 F9 12 00 00 4C 89 AC 24 B0 00 00 00", 3, 7, 0x4dcba80u, true },
    { "g_4dcba88", "unknown", "48 8B 3D ?? ?? ?? ?? 48 85 FF 0F 84 E3 12 00 00 FF 56 18 48 33 47 08 49", 3, 7, 0x4dcba88u, true },
    { "g_4dcdd10", "crates/sr-client/src/features/external_images.rs", "4C 8B 25 ?? ?? ?? ?? 4D 85 E4 74 6B 31 C9 41 2A 4C 24 18 49 89 F1 49 D3", 3, 7, 0x4dcdd10u, true },
    { "g_4dcdd28", "crates/sr-client/src/screens/inventory/stack_view.rs", "4C 89 35 ?? ?? ?? ?? 48 C7 C3 FF FF FF FF 48 8D 3D ?? ?? ?? ?? 83 3E 02", 3, 7, 0x4dcdd28u, true },
    { "g_4dd83a0", "crates/sr-client/src/world/inventory/views/services.rs", "48 8D 0D ?? ?? ?? ?? E8 ?? ?? ?? ?? 48 89 3D ?? ?? ?? ?? 0F 28 84 24 80", 3, 7, 0x4dd83a0u, true },
    { "g_4dd8440", "crates/sr-client/src/world/inventory/views/actions.rs", "48 8B 3D ?? ?? ?? ?? 48 85 FF 75 15 8B 0D FB 72 3F 04 48 8D 3D ?? ?? ?? ??", 3, 7, 0x4dd8440u, true },
    { "g_4dd8458", "crates/sr-render/src/scene/sun_shadow_cache.rs", "48 8B 0D ?? ?? ?? ?? 4D 8B 20 48 85 C9 74 6B 4C 39 E1 75 66 48 39 3D ?? ?? ?? ??", 3, 7, 0x4dd8458u, true },
    { "g_4dd8460", "crates/sr-render/src/scene/sun_shadow_cache.rs", "48 89 3D ?? ?? ?? ?? 4C 89 35 ?? ?? ?? ?? 40 84 ED 75 13 48 8B 05 ?? ?? ?? ??", 3, 7, 0x4dd8460u, true },
    { "g_4dd8468", "crates/sr-render/src/scene/sun_shadow_cache.rs", "48 8B 0D ?? ?? ?? ?? F0 48 FF 01 0F 8E 25 06 00 00 48 8B 0D ?? ?? ?? ??", 3, 7, 0x4dd8468u, true },
    { "g_4dd8470", "crates/sr-client/src/app/startup_display.rs", "48 8D 0D ?? ?? ?? ?? E8 ?? ?? ?? ?? EB 3D 31 C0 48 89 84 24 B8 01 00 00", 3, 7, 0x4dd8470u, true },
    { "g_4dd8490", "crates/sr-world/src/gameobject/behaviour/mod.rs", "48 8B 0D ?? ?? ?? ?? 48 85 C9 75 15 8B 05 F3 97 3A 04 48 8D 0D ?? ?? ?? ??", 3, 7, 0x4dd8490u, true },
    { "g_4ddb600", "unknown", "48 89 05 ?? ?? ?? ?? B9 0C 00 00 00 E8 ?? ?? ?? ?? 32 C0 E9 ?? ?? ?? ??", 3, 7, 0x4ddb600u, true },
};

// Verified permanent offset chains (from base singleton -> heap offsets)
namespace chains {
    inline constexpr uint32_t g_4db2758_rust_vec_0[] = { 0x0, 0x2a8 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_1[] = { 0x0, 0x308 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_2[] = { 0x0, 0x388 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_3[] = { 0x0, 0x3a8 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_4[] = { 0x0, 0x38, 0x30 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_5[] = { 0x0, 0x108, 0x0 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_6[] = { 0x0, 0x108, 0x28 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_7[] = { 0x0, 0x108, 0xe0 }; // unknown
    inline constexpr uint32_t g_4db2758_rust_vec_8[] = { 0x0, 0x108, 0x108 }; // unknown
    inline constexpr uint32_t g_4db27c8_rust_vec_0[] = { 0x0, 0x40 }; // unknown
    inline constexpr uint32_t g_4db27c8_rust_vec_1[] = { 0x0, 0x60 }; // unknown
    inline constexpr uint32_t g_4db27c8_rust_vec_2[] = { 0x0, 0x230 }; // unknown
    inline constexpr uint32_t g_4db27c8_rust_vec_3[] = { 0x0, 0x60, 0x58 }; // unknown
    inline constexpr uint32_t g_4db27c8_rust_vec_4[] = { 0x0, 0x60, 0x198 }; // unknown
    inline constexpr uint32_t g_4db27c8_mat4_5[] = { 0x0, 0x60, 0x104 }; // unknown
    inline constexpr uint32_t g_4db27c8_mat4_6[] = { 0x0, 0x60, 0x10c }; // unknown
    inline constexpr uint32_t g_4db27c8_mat4_7[] = { 0x0, 0x60, 0x114 }; // unknown
    inline constexpr uint32_t g_4db27c8_rust_vec_8[] = { 0x0, 0x80, 0xf0 }; // unknown
    inline constexpr uint32_t g_4db6140_rust_vec_0[] = { 0x0, 0x220 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4db6140_rust_vec_1[] = { 0x0, 0x300 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_rust_vec_0[] = { 0x0, 0x1f0 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_mat4_1[] = { 0x0, 0x70, 0x60 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_mat4_2[] = { 0x0, 0x70, 0x68 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_mat4_3[] = { 0x0, 0x70, 0x6c }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_mat4_4[] = { 0x0, 0x70, 0x70 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_rust_vec_5[] = { 0x0, 0xe8, 0x38 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_rust_vec_6[] = { 0x0, 0xe8, 0x98 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc720_rust_vec_7[] = { 0x0, 0xe8, 0x138 }; // crates\sr-client\src\net\regions.rs
    inline constexpr uint32_t g_4dbc730_rust_vec_0[] = { 0x0, 0x40 }; // crates\sr-client\src\features\anomaly\mod.rs
    inline constexpr uint32_t g_4dbc730_rust_vec_1[] = { 0x0, 0x350 }; // crates\sr-client\src\features\anomaly\mod.rs
    inline constexpr uint32_t g_4dbc730_rust_vec_2[] = { 0x0, 0xa8, 0xf8 }; // crates\sr-client\src\features\anomaly\mod.rs
    inline constexpr uint32_t g_4dbc730_rust_vec_3[] = { 0x0, 0x128, 0x1e0 }; // crates\sr-client\src\features\anomaly\mod.rs
    inline constexpr uint32_t g_4dbc730_rust_vec_4[] = { 0x0, 0x150, 0x1c8 }; // crates\sr-client\src\features\anomaly\mod.rs
    inline constexpr uint32_t g_4dbc7a8_rust_vec_0[] = { 0x0, 0x20 }; // unknown
    inline constexpr uint32_t g_4dbc7a8_rust_vec_1[] = { 0x0, 0xe0 }; // unknown
    inline constexpr uint32_t g_4dbc7a8_rust_vec_2[] = { 0x0, 0x278 }; // unknown
    inline constexpr uint32_t g_4dbc7a8_rust_vec_3[] = { 0x0, 0x290 }; // unknown
    inline constexpr uint32_t g_4dbc7a8_rust_vec_4[] = { 0x0, 0x380 }; // unknown
    inline constexpr uint32_t g_4dbc7a8_rust_vec_5[] = { 0x0, 0xd0, 0x18 }; // unknown
    inline constexpr uint32_t g_4dbc7a8_rust_vec_6[] = { 0x0, 0xe0, 0x18 }; // unknown
    inline constexpr uint32_t g_4dbc7a8_rust_vec_7[] = { 0x0, 0xe0, 0xe8 }; // unknown
    inline constexpr uint32_t g_4dbcd58_rust_vec_0[] = { 0x0, 0x18 }; // crates\sr-client\src\screens\inventory\textures.rs
    inline constexpr uint32_t g_4dbcd58_rust_vec_1[] = { 0x0, 0x60 }; // crates\sr-client\src\screens\inventory\textures.rs
    inline constexpr uint32_t g_4dbcd58_rust_vec_2[] = { 0x0, 0xa8 }; // crates\sr-client\src\screens\inventory\textures.rs
    inline constexpr uint32_t g_4dbcd58_rust_vec_3[] = { 0x0, 0x138 }; // crates\sr-client\src\screens\inventory\textures.rs
    inline constexpr uint32_t g_4dbcd58_rust_vec_4[] = { 0x0, 0x200 }; // crates\sr-client\src\screens\inventory\textures.rs
    inline constexpr uint32_t g_4dbcd68_rust_vec_0[] = { 0x0, 0x158 }; // unknown
    inline constexpr uint32_t g_4dbf0c0_rust_vec_0[] = { 0x0, 0x18 }; // crates\sr-world\src\gameobject\world.rs
    inline constexpr uint32_t g_4dbf0c0_rust_vec_1[] = { 0x0, 0x98 }; // crates\sr-world\src\gameobject\world.rs
    inline constexpr uint32_t g_4dcba80_mat4_0[] = { 0x0, 0x2f0 }; // unknown
    inline constexpr uint32_t g_4dcba80_mat4_1[] = { 0x0, 0x360 }; // unknown
    inline constexpr uint32_t g_4dcba80_mat4_2[] = { 0x0, 0x368 }; // unknown
    inline constexpr uint32_t g_4dcba80_mat4_3[] = { 0x0, 0x370 }; // unknown
    inline constexpr uint32_t g_4dcba80_mat4_4[] = { 0x0, 0x0, 0xc }; // unknown
    inline constexpr uint32_t g_4dcba80_mat4_5[] = { 0x0, 0x0, 0x10 }; // unknown
    inline constexpr uint32_t g_4dcdd10_rust_vec_0[] = { 0x0, 0x298 }; // crates\sr-client\src\features\external_images.rs
    inline constexpr uint32_t g_4dcdd28_rust_vec_0[] = { 0x0, 0x190, 0x120 }; // crates\sr-client\src\screens\inventory\stack_view.rs
    inline constexpr uint32_t g_4dcdd28_rust_vec_1[] = { 0x0, 0x200, 0x158 }; // crates\sr-client\src\screens\inventory\stack_view.rs
    inline constexpr uint32_t g_4dcdd28_rust_vec_2[] = { 0x0, 0x200, 0x170 }; // crates\sr-client\src\screens\inventory\stack_view.rs
    inline constexpr uint32_t g_4dcdd28_rust_vec_3[] = { 0x0, 0x200, 0x188 }; // crates\sr-client\src\screens\inventory\stack_view.rs
    inline constexpr uint32_t g_4dcdd28_rust_vec_4[] = { 0x0, 0x200, 0x1a0 }; // crates\sr-client\src\screens\inventory\stack_view.rs
    inline constexpr uint32_t g_4dcdd28_rust_vec_5[] = { 0x0, 0x200, 0x1b8 }; // crates\sr-client\src\screens\inventory\stack_view.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_0[] = { 0x0, 0x8 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_1[] = { 0x0, 0x30 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_2[] = { 0x0, 0xa0 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_3[] = { 0x0, 0xb8 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_4[] = { 0x0, 0x1a0 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_5[] = { 0x0, 0x1b8 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_6[] = { 0x0, 0x208 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_7[] = { 0x0, 0x220 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_8[] = { 0x0, 0x238 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8440_rust_vec_9[] = { 0x0, 0x250 }; // crates\sr-client\src\world\inventory\views\actions.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_0[] = { 0x0, 0x18 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_1[] = { 0x0, 0x30 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_2[] = { 0x0, 0x48 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_3[] = { 0x0, 0x60 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_4[] = { 0x0, 0x78 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_5[] = { 0x0, 0x170 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_6[] = { 0x0, 0x78, 0x8 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_7[] = { 0x0, 0x78, 0x50 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_8[] = { 0x0, 0x78, 0x98 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_9[] = { 0x0, 0x78, 0xe0 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_10[] = { 0x0, 0x78, 0x128 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_11[] = { 0x0, 0x78, 0x170 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_12[] = { 0x0, 0x78, 0x1b8 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_13[] = { 0x0, 0x90, 0x8 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_14[] = { 0x0, 0x90, 0x20 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8458_rust_vec_15[] = { 0x0, 0x90, 0x38 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_0[] = { 0x0, 0x40 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_1[] = { 0x0, 0x298 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_2[] = { 0x0, 0x2d0 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_mat4_3[] = { 0x0, 0x18, 0x50 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_mat4_4[] = { 0x0, 0x18, 0x58 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_mat4_5[] = { 0x0, 0x18, 0x68 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_mat4_6[] = { 0x0, 0x18, 0x128 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_7[] = { 0x0, 0x78, 0x40 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_8[] = { 0x0, 0x78, 0x70 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_9[] = { 0x0, 0x78, 0xa0 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_10[] = { 0x0, 0x78, 0x150 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8460_rust_vec_11[] = { 0x0, 0x78, 0x180 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8468_rust_vec_0[] = { 0x0, 0x18 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8468_rust_vec_1[] = { 0x0, 0x2e8 }; // crates\sr-render\src\scene\sun_shadow_cache.rs
    inline constexpr uint32_t g_4dd8490_rust_vec_0[] = { 0x0, 0x0 }; // crates\sr-world\src\gameobject\behaviour\mod.rs
    inline constexpr uint32_t g_4dd8490_rust_vec_1[] = { 0x0, 0x40 }; // crates\sr-world\src\gameobject\behaviour\mod.rs
    inline constexpr uint32_t g_4dd8490_rust_vec_2[] = { 0x0, 0x220 }; // crates\sr-world\src\gameobject\behaviour\mod.rs
}
} // namespace stalzoner_sdk::permanent
