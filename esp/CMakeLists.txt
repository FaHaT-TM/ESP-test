cmake_minimum_required(VERSION 3.20)
project(ofx_esp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if (MSVC)
    add_compile_options(/W4 /permissive- /utf-8 /EHsc)
    add_compile_definitions(_CRT_SECURE_NO_WARNINGS NOMINMAX WIN32_LEAN_AND_MEAN UNICODE _UNICODE)
else()
    add_compile_options(-Wall -Wextra)
endif()

set(IMGUI_DIR ${CMAKE_CURRENT_SOURCE_DIR}/third_party/imgui)
if (NOT EXISTS ${IMGUI_DIR}/imgui.cpp)
    message(FATAL_ERROR "ImGui missing. Run esp\\get_deps.ps1 once.")
endif()

add_executable(esp
    src/main.cpp
    src/overlay.cpp
    src/stealth.cpp
    src/esp.cpp
    src/config.cpp
    src/shm.cpp
    ${IMGUI_DIR}/imgui.cpp
    ${IMGUI_DIR}/imgui_draw.cpp
    ${IMGUI_DIR}/imgui_tables.cpp
    ${IMGUI_DIR}/imgui_widgets.cpp
    ${IMGUI_DIR}/backends/imgui_impl_win32.cpp
    ${IMGUI_DIR}/backends/imgui_impl_dx11.cpp)

target_include_directories(esp PRIVATE
    src
    ${IMGUI_DIR}
    ${IMGUI_DIR}/backends)

# ImGui is third-party code; do not drown our warnings in its /W4 noise.
if (MSVC)
    set_source_files_properties(
        ${IMGUI_DIR}/imgui.cpp ${IMGUI_DIR}/imgui_draw.cpp
        ${IMGUI_DIR}/imgui_tables.cpp ${IMGUI_DIR}/imgui_widgets.cpp
        ${IMGUI_DIR}/backends/imgui_impl_win32.cpp
        ${IMGUI_DIR}/backends/imgui_impl_dx11.cpp
        PROPERTIES COMPILE_OPTIONS "/W0")
endif()

target_link_libraries(esp PRIVATE d3d11 dxgi dcomp dwmapi imm32)

# GUI subsystem: a console-subsystem binary gets a ConsoleWindowClass window
# sitting on top of the game, and it both swallows clicks in its rectangle and
# takes foreground when clicked.  main() stays the entry point via
# /ENTRY:mainCRTStartup; --selftest reattaches to the parent console itself.
if (MSVC)
    target_link_options(esp PRIVATE /SUBSYSTEM:WINDOWS /ENTRY:mainCRTStartup)
endif()
