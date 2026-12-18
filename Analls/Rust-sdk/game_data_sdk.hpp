#pragma once
#include <cstdint>

namespace stalzoner_sdk::game_data {

// Tracked .data heap singletons (camera, world, render, inventory, high-xref)
namespace singletons {
    constexpr uint32_t g_4db2068 = 0x4db2068u; // xrefs=28 owner=sr-render_terrain\grass.rs
    constexpr uint32_t g_4db2758 = 0x4db2758u; // xrefs=404 owner=unknown
    constexpr uint32_t g_4db27c8 = 0x4db27c8u; // xrefs=18 owner=unknown
    constexpr uint32_t g_4db6140 = 0x4db6140u; // xrefs=14 owner=sr-client_net\regions.rs
    constexpr uint32_t g_4db89e8 = 0x4db89e8u; // xrefs=21 owner=sr-client_features\eac\mod.rs
    constexpr uint32_t g_4db8a40 = 0x4db8a40u; // xrefs=17 owner=unknown
    constexpr uint32_t g_4db8a90 = 0x4db8a90u; // xrefs=37 owner=sr-client_features\gameobjects\audio.rs
    constexpr uint32_t g_4dbc720 = 0x4dbc720u; // xrefs=16 owner=sr-client_net\regions.rs
    constexpr uint32_t g_4dbc730 = 0x4dbc730u; // xrefs=60 owner=sr-client_features\anomaly\mod.rs
    constexpr uint32_t g_4dbc7a8 = 0x4dbc7a8u; // xrefs=15 owner=unknown
    constexpr uint32_t g_4dbcd58 = 0x4dbcd58u; // xrefs=29 owner=sr-client_screens\inventory\textures.rs
    constexpr uint32_t g_4dbcd68 = 0x4dbcd68u; // xrefs=25 owner=unknown
    constexpr uint32_t g_4dbcdb0 = 0x4dbcdb0u; // xrefs=191 owner=sr-anim_graph\blend_space.rs
    constexpr uint32_t g_4dbce80 = 0x4dbce80u; // xrefs=28 owner=sr-game_controller\camera_view.rs
    constexpr uint32_t g_4dbf0c0 = 0x4dbf0c0u; // xrefs=4 owner=sr-world_gameobject\world.rs
    constexpr uint32_t g_4dcba80 = 0x4dcba80u; // xrefs=978 owner=unknown
    constexpr uint32_t g_4dcba88 = 0x4dcba88u; // xrefs=976 owner=unknown
    constexpr uint32_t g_4dcdd10 = 0x4dcdd10u; // xrefs=56 owner=sr-client_features\external_images.rs
    constexpr uint32_t g_4dcdd28 = 0x4dcdd28u; // xrefs=14 owner=sr-client_screens\inventory\stack_view.rs
    constexpr uint32_t g_4dd83a0 = 0x4dd83a0u; // xrefs=7 owner=sr-client_world\inventory\views\services.rs
    constexpr uint32_t g_4dd8440 = 0x4dd8440u; // xrefs=225 owner=sr-client_world\inventory\views\actions.rs
    constexpr uint32_t g_4dd8458 = 0x4dd8458u; // xrefs=5 owner=sr-render_scene\sun_shadow_cache.rs
    constexpr uint32_t g_4dd8460 = 0x4dd8460u; // xrefs=1 owner=sr-render_scene\sun_shadow_cache.rs
    constexpr uint32_t g_4dd8468 = 0x4dd8468u; // xrefs=5 owner=sr-render_scene\sun_shadow_cache.rs
    constexpr uint32_t g_4dd8470 = 0x4dd8470u; // xrefs=10 owner=sr-client_app\startup_display.rs
    constexpr uint32_t g_4dd8490 = 0x4dd8490u; // xrefs=111 owner=sr-world_gameobject\behaviour\mod.rs
    constexpr uint32_t g_4ddb600 = 0x4ddb600u; // xrefs=20 owner=unknown
}
} // namespace stalzoner_sdk::game_data
