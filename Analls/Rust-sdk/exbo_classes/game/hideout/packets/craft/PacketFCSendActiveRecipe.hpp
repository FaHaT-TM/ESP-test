#pragma once
#include <cstdint>

// Java/Rust Protocol Class: exbo.stalcraft.game.hideout.packets.craft.PacketFCSendActiveRecipe
namespace stalzoner_sdk::exbo {
struct PacketFCSendActiveRecipe {
    static constexpr uint32_t RDATA_NAME_RVA = 0x4821d10u;
    static constexpr uint32_t XREF_FN_0 = 0x22b8cb0u;
};
} // namespace stalzoner_sdk::exbo
