#pragma once
#include <cstdint>
#include <xmmintrin.h>

// Source: crates\sr-core\src\vfs\classpath.rs
namespace stalzoner_sdk::sr_core_vfs_classpath {

struct VfsClasspath {
    // No typed [reg+disp] field accesses recovered statically
};

// Functions
constexpr uint32_t fn_362f660 = 0x362f660u; // size=804 AOB: 41 56 56 57 53 48 81 EC C8 01 00 00 4C 89 C7 48 89 D3 48 89 CE 48 8D 8C 24 F8 00 00 00 E8 1E D7

} // namespace stalzoner_sdk::sr_core_vfs_classpath
