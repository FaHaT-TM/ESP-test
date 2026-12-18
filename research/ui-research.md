# STALCRAFT External — UI/Overlay Research Document

## 1. D3D11 Transparent Overlay Window

### Window Creation
```cpp
HWND hwnd = CreateWindowExW(
    WS_EX_TOPMOST | WS_EX_TRANSPARENT | WS_EX_LAYERED,
    wc.lpszClassName, L"Overlay", WS_POPUP,
    0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN),
    nullptr, nullptr, wc.hInstance, nullptr);

// Extend frame for transparency
MARGINS margin = { -1, -1, -1, -1 };
DwmExtendFrameIntoClientArea(hwnd, &margin);
SetLayeredWindowAttributes(hwnd, 0, 255, LWA_ALPHA);
ShowWindow(hwnd, SW_SHOW);
```

### DXGI Swap Chain Setup
```cpp
DXGI_SWAP_CHAIN_DESC sd = {};
sd.BufferCount = 2;
sd.BufferDesc.Format = DXGI_FORMAT_B8G8R8A8_UNORM;
sd.BufferDesc.Width = screenWidth;
sd.BufferDesc.Height = screenHeight;
sd.BufferUsage = DXGI_USAGE_RENDER_TARGET_OUTPUT;
sd.OutputWindow = hwnd;
sd.SampleDesc.Count = 1;
sd.Windowed = TRUE;
sd.SwapEffect = DXGI_SWAP_EFFECT_FLIP_DISCARD;  // Modern flip model
sd.Flags = DXGI_SWAP_CHAIN_FLAG_ALLOW_MODE_SWITCH;
```

### Render Loop (Clear with transparent)
```cpp
const float clear_color[4] = { 0.0f, 0.0f, 0.0f, 0.0f };  // Fully transparent
g_pd3dDeviceContext->ClearRenderTargetView(g_mainRenderTargetView, clear_color);
```

### Click-Through Toggle
```cpp
void SetClickThrough(HWND hwnd, bool clickThrough) {
    LONG_PTR exStyle = GetWindowLongPtr(hwnd, GWL_EXSTYLE);
    if (clickThrough)
        exStyle |= WS_EX_TRANSPARENT;
    else
        exStyle &= ~WS_EX_TRANSPARENT;
    SetWindowLongPtr(hwnd, GWL_EXSTYLE, exStyle);
}
// Toggle on INSERT key: menu open = interactive, menu closed = click-through
```

### Stream-Proof (WDA_EXCLUDEFROMCAPTURE)
```cpp
// Hide overlay from OBS, Discord, Snipping Tool, ShareX
// Works on Win10 v2004+, partial Win11 support
SetWindowDisplayAffinity(hwnd, WDA_EXCLUDEFROMCAPTURE);
```
- Works: OBS (window/game capture), Discord screen share, Snipping Tool, ShareX
- Inconsistent: Some Win11 builds fail with ERROR_NOT_ENOUGH_MEMORY (0x8) on WS_EX_LAYERED windows
- Fallback: If WDA fails, use a separate non-layered window with DirectComposition

### Advanced: DirectComposition Path (Best Transparency)
```cpp
// For perfect premultiplied alpha transparency:
// 1. Create swap chain via CreateSwapChainForComposition (NOT CreateSwapChainForHwnd)
// 2. Set AlphaMode = DXGI_ALPHA_MODE_PREMULTIPLIED
// 3. Bind to DComp visual tree
// 4. Modify ImGui blend state: SrcBlend = D3D11_BLEND_ONE (not SRC_ALPHA)
// 5. Premultiply in pixel shader: color.rgb *= color.a
```

---

## 2. ImGui Custom Theme (Dark Blue + Accent Blue)

### Target Colors
- Background: `#1a1a2e` (0.102, 0.102, 0.180) / `#16213e` (0.086, 0.129, 0.243)
- Accent: `#0099ff` (0.0, 0.6, 1.0)
- Text: White `#ffffff`
- Borders: Subtle gray `#2a2a3e`
- Active elements: Blue filled `#0099ff`
- Hover: Lighter blue `#33aaff`

### Complete Theme Setup
```cpp
void ApplyCustomTheme() {
    ImGuiStyle& style = ImGui::GetStyle();

    // Rounding
    style.WindowRounding    = 8.0f;
    style.FrameRounding     = 4.0f;
    style.ScrollbarRounding = 4.0f;
    style.GrabRounding      = 4.0f;
    style.TabRounding       = 4.0f;
    style.ChildRounding     = 4.0f;
    style.PopupRounding     = 4.0f;

    // Spacing & Padding
    style.WindowPadding     = ImVec2(16, 16);
    style.FramePadding      = ImVec2(8, 4);
    style.ItemSpacing       = ImVec2(8, 6);
    style.ItemInnerSpacing  = ImVec2(6, 4);
    style.ScrollbarSize     = 12.0f;
    style.GrabMinSize       = 8.0f;

    // Borders
    style.WindowBorderSize  = 1.0f;
    style.FrameBorderSize   = 0.0f;
    style.PopupBorderSize   = 1.0f;

    ImVec4* colors = style.Colors;

    // Backgrounds
    colors[ImGuiCol_WindowBg]       = ImVec4(0.102f, 0.102f, 0.180f, 0.92f);  // #1a1a2e semi-transparent
    colors[ImGuiCol_ChildBg]        = ImVec4(0.086f, 0.129f, 0.243f, 0.50f);  // #16213e
    colors[ImGuiCol_PopupBg]        = ImVec4(0.08f, 0.08f, 0.14f, 0.95f);
    colors[ImGuiCol_MenuBarBg]      = ImVec4(0.10f, 0.10f, 0.16f, 1.00f);

    // Borders
    colors[ImGuiCol_Border]         = ImVec4(0.165f, 0.165f, 0.243f, 0.60f);  // #2a2a3e
    colors[ImGuiCol_BorderShadow]   = ImVec4(0.0f, 0.0f, 0.0f, 0.0f);

    // Text
    colors[ImGuiCol_Text]           = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    colors[ImGuiCol_TextDisabled]   = ImVec4(0.5f, 0.5f, 0.55f, 1.0f);

    // Frames (inputs, sliders, combo boxes)
    colors[ImGuiCol_FrameBg]        = ImVec4(0.12f, 0.12f, 0.20f, 1.0f);
    colors[ImGuiCol_FrameBgHovered] = ImVec4(0.15f, 0.15f, 0.25f, 1.0f);
    colors[ImGuiCol_FrameBgActive]  = ImVec4(0.18f, 0.18f, 0.30f, 1.0f);

    // Tabs
    colors[ImGuiCol_Tab]            = ImVec4(0.12f, 0.12f, 0.20f, 1.0f);
    colors[ImGuiCol_TabHovered]     = ImVec4(0.0f, 0.4f, 0.8f, 0.80f);
    colors[ImGuiCol_TabActive]      = ImVec4(0.0f, 0.6f, 1.0f, 1.0f);     // #0099ff

    // Title Bar
    colors[ImGuiCol_TitleBg]        = ImVec4(0.08f, 0.08f, 0.14f, 1.0f);
    colors[ImGuiCol_TitleBgActive]  = ImVec4(0.10f, 0.10f, 0.18f, 1.0f);
    colors[ImGuiCol_TitleBgCollapsed] = ImVec4(0.06f, 0.06f, 0.10f, 0.75f);

    // Buttons
    colors[ImGuiCol_Button]         = ImVec4(0.14f, 0.14f, 0.24f, 1.0f);
    colors[ImGuiCol_ButtonHovered]  = ImVec4(0.0f, 0.5f, 0.9f, 0.80f);
    colors[ImGuiCol_ButtonActive]   = ImVec4(0.0f, 0.6f, 1.0f, 1.0f);

    // Headers (collapsing headers, tree nodes)
    colors[ImGuiCol_Header]         = ImVec4(0.0f, 0.4f, 0.7f, 0.40f);
    colors[ImGuiCol_HeaderHovered]  = ImVec4(0.0f, 0.5f, 0.9f, 0.60f);
    colors[ImGuiCol_HeaderActive]   = ImVec4(0.0f, 0.6f, 1.0f, 0.80f);

    // Checkmark & Slider Grab
    colors[ImGuiCol_CheckMark]      = ImVec4(0.0f, 0.6f, 1.0f, 1.0f);    // Blue accent
    colors[ImGuiCol_SliderGrab]     = ImVec4(0.0f, 0.6f, 1.0f, 0.80f);
    colors[ImGuiCol_SliderGrabActive] = ImVec4(0.0f, 0.7f, 1.0f, 1.0f);

    // Scrollbar
    colors[ImGuiCol_ScrollbarBg]    = ImVec4(0.08f, 0.08f, 0.14f, 0.60f);
    colors[ImGuiCol_ScrollbarGrab]  = ImVec4(0.25f, 0.25f, 0.35f, 0.60f);
    colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(0.30f, 0.30f, 0.40f, 0.80f);
    colors[ImGuiCol_ScrollbarGrabActive]  = ImVec4(0.35f, 0.35f, 0.45f, 1.0f);

    // Separator
    colors[ImGuiCol_Separator]      = ImVec4(0.20f, 0.20f, 0.30f, 0.50f);
    colors[ImGuiCol_SeparatorHovered] = ImVec4(0.0f, 0.5f, 0.9f, 0.60f);
    colors[ImGuiCol_SeparatorActive]  = ImVec4(0.0f, 0.6f, 1.0f, 0.80f);

    // Resize grip
    colors[ImGuiCol_ResizeGrip]     = ImVec4(0.0f, 0.4f, 0.7f, 0.25f);
    colors[ImGuiCol_ResizeGripHovered] = ImVec4(0.0f, 0.5f, 0.9f, 0.60f);
    colors[ImGuiCol_ResizeGripActive]  = ImVec4(0.0f, 0.6f, 1.0f, 0.80f);

    // Selection
    colors[ImGuiCol_TextSelectedBg] = ImVec4(0.0f, 0.5f, 0.9f, 0.35f);
}
```

### Theme Reference Repos
- [GraphicsProgramming/dear-imgui-styles](https://github.com/GraphicsProgramming/dear-imgui-styles) — collection of themes
- [AdamHarris-GamesProgrammer/Dear-ImGui-Themes](https://github.com/AdamHarris-GamesProgrammer/Dear-ImGui-Themes) — ModernDarkTheme
- [ocornut/imgui Issue #707](https://github.com/ocornut/imgui/issues/707) — community theme thread (50+ themes)
- Built-in style editor: `ImGui::ShowStyleEditor()` for live tuning

---

## 3. Icon Font Integration (FontAwesome)

### Setup with IconFontCppHeaders
```cpp
#include "IconsFontAwesome5.h"  // from juliettef/IconFontCppHeaders

ImGuiIO& io = ImGui::GetIO();

// Load main font (Inter or Roboto)
float baseFontSize = 16.0f;
ImFont* mainFont = io.Fonts->AddFontFromFileTTF("resources/fonts/Inter-Regular.ttf", baseFontSize);

// Merge FontAwesome icons
float iconFontSize = baseFontSize * 2.0f / 3.0f;  // FA needs 2/3 size to align
static const ImWchar icons_ranges[] = { ICON_MIN_FA, ICON_MAX_16_FA, 0 };
ImFontConfig icons_config;
icons_config.MergeMode = true;
icons_config.PixelSnapH = true;
icons_config.GlyphMinAdvanceX = iconFontSize;
io.Fonts->AddFontFromFileTTF("resources/fonts/fa-solid-900.ttf", iconFontSize, &icons_config, icons_ranges);

// Load larger icon font for sidebar (separate, not merged)
ImFont* sidebarIconFont = io.Fonts->AddFontFromFileTTF("resources/fonts/fa-solid-900.ttf", 24.0f, NULL, icons_ranges);
```

### Sidebar Icon Mapping (FontAwesome 5 Solid)
```cpp
// Tab icons for the reference UI sidebar
ICON_FA_STAR           // ★ Favorites
ICON_FA_WIFI           // WiFi/Network (ESP)
ICON_FA_GLOBE          // Globe/World (World)
ICON_FA_CROSSHAIRS     // Crosshairs (Aimbot)
ICON_FA_GUN            // Gun (Weapons) — FA6 only, use ICON_FA_CROSSHAIRS for FA5
ICON_FA_CAR            // Car (Vehicle)
ICON_FA_TH_LARGE       // Grid (Misc)
ICON_FA_COG            // Gear (Settings)
ICON_FA_USER           // Person (Player)
ICON_FA_EYE            // Eye (Visuals)
ICON_FA_MAP            // Map (Radar)
ICON_FA_BOX            // Box (Loot)
ICON_FA_KEYBOARD       // Keyboard (Hotkey indicator)
```

### Key Resource
- [juliettef/IconFontCppHeaders](https://github.com/juliettef/IconFontCppHeaders) — C/C++ headers for FA, MDI, Kenney, Codicons

---

## 4. Cyrillic / Russian Font Support

STALCRAFT is a Russian game — player names and item names will be in Cyrillic.

```cpp
// Method 1: Built-in Cyrillic range
io.Fonts->AddFontFromFileTTF("Inter-Regular.ttf", 16.0f, NULL, io.Fonts->GetGlyphRangesCyrillic());

// Method 2: Custom range (more control)
static const ImWchar ranges[] = {
    0x0020, 0x00FF, // Basic Latin + Latin Supplement
    0x0400, 0x04FF, // Cyrillic (full block)
    0,
};
io.Fonts->AddFontFromFileTTF("Inter-Regular.ttf", 16.0f, NULL, ranges);

// Method 3: Merge Cyrillic into existing font
ImFontConfig config;
config.MergeMode = true;
io.Fonts->AddFontFromFileTTF("Inter-Regular.ttf", 16.0f, &config, io.Fonts->GetGlyphRangesCyrillic());
```

**Note**: ImGui 1.92+ has dynamic font loading — Cyrillic ranges auto-loaded on demand. For older versions, explicit range needed.

---

## 5. Custom Widgets

### Toggle Switch
Use [cmdwtf/imgui_toggle](https://github.com/cmdwtf/imgui_toggle) — zero-clause BSD:
```cpp
ImGui::Toggle("God Mode", &godMode, ImGuiToggleFlags_Animated);
ImGui::Toggle("ESP", &espEnabled, ImGuiToggleFlags_Bordered, 1.0f);
```

### Hotkey Capture Widget
Use [xvorost/ImGui-Custom-HotKeys](https://github.com/xvorost/ImGui-Custom-HotKeys):
```cpp
#include "Hotkey.h"
KeyBindToggle espBind = KeyBindToggle(KeyBind::KeyCode::F1);
if (ImGuiCustom::CheckBindKey(espBind))
    espEnabled = !espEnabled;
```

### Colored Checkbox (Blue fill when active)
```cpp
void BlueCheckbox(const char* label, bool* v) {
    ImGui::PushStyleColor(ImGuiCol_CheckMark, ImVec4(0.0f, 0.6f, 1.0f, 1.0f));
    ImGui::PushStyleColor(ImGuiCol_FrameBg, ImVec4(0.12f, 0.12f, 0.20f, 1.0f));
    ImGui::PushStyleColor(ImGuiCol_FrameBgHovered, ImVec4(0.15f, 0.15f, 0.25f, 1.0f));
    ImGui::Checkbox(label, v);
    ImGui::PopStyleColor(3);
}
```

### Slider with Value Display
```cpp
void StyledSlider(const char* label, float* v, float min, float max, const char* fmt = "%.2f") {
    ImGui::PushStyleColor(ImGuiCol_SliderGrab, ImVec4(0.0f, 0.6f, 1.0f, 0.80f));
    ImGui::SliderFloat(label, v, min, max, fmt);
    ImGui::PopStyleColor();
}
```

---

## 6. Menu Architecture

### Page/Tab System
```cpp
enum MenuTab {
    TAB_FAVORITES,  // Star
    TAB_ESP,        // Eye
    TAB_AIMBOT,     // Crosshairs
    TAB_LOOT,       // Box
    TAB_RADAR,      // Map
    TAB_VEHICLE,    // Car
    TAB_MISC,       // Grid
    TAB_SETTINGS    // Gear
};

// Sidebar rendering
void RenderSidebar(MenuTab& activeTab) {
    ImGui::PushFont(sidebarIconFont);
    const char* icons[] = { ICON_FA_STAR, ICON_FA_EYE, ICON_FA_CROSSHAIRS,
                            ICON_FA_BOX, ICON_FA_MAP, ICON_FA_CAR,
                            ICON_FA_TH_LARGE, ICON_FA_COG };
    for (int i = 0; i < 8; i++) {
        bool selected = (activeTab == (MenuTab)i);
        if (selected) ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(0.0f, 0.6f, 1.0f, 0.30f));
        if (ImGui::Button(icons[i], ImVec2(48, 48)))
            activeTab = (MenuTab)i;
        if (selected) ImGui::PopStyleColor();
    }
    ImGui::PopFont();
}
```

### Two-Column Layout (Conditions + Customization)
```cpp
void RenderPlayerPage() {
    // Left column: Conditions (checkboxes)
    ImGui::BeginChild("Conditions", ImVec2(300, -1), true);
    ImGui::Text("Conditions");
    ImGui::Separator();
    BlueCheckbox("God Mode", &cfg.godMode);       ImGui::SameLine(270); HotkeyButton("##gm_hk", &cfg.godModeKey);
    BlueCheckbox("Infinite Stamina", &cfg.infStam); ImGui::SameLine(270); HotkeyButton("##is_hk", &cfg.infStamKey);
    BlueCheckbox("NoClip", &cfg.noClip);           ImGui::SameLine(270); HotkeyButton("##nc_hk", &cfg.noClipKey);
    ImGui::EndChild();

    ImGui::SameLine();

    // Right column: Customization (sliders/inputs)
    ImGui::BeginChild("Customization", ImVec2(-1, -1), true);
    ImGui::Text("Customization");
    ImGui::Separator();
    StyledSlider("NoClip Speed", &cfg.noClipSpeed, 0.1f, 10.0f);
    StyledSlider("Run Speed Multiplier", &cfg.runSpeedMult, 0.5f, 5.0f, "%.2fx");
    ImGui::InputFloat("Health Amount", &cfg.healthAmount);
    ImGui::InputFloat("Armor Amount", &cfg.armorAmount);
    ImGui::EndChild();
}
```

### Breadcrumb Header
```cpp
void RenderHeader(const char* category, const char* page) {
    ImGui::PushFont(headerFont);
    ImGui::Image(logoTexture, ImVec2(32, 32));  // Logo
    ImGui::SameLine();
    ImGui::Text("%s >", category);
    ImGui::SameLine();
    ImGui::PushStyleColor(ImGuiCol_Text, ImVec4(0.0f, 0.6f, 1.0f, 1.0f));
    ImGui::Text("%s", page);
    ImGui::PopStyleColor();
    ImGui::SameLine(ImGui::GetWindowWidth() - 40);
    if (ImGui::Button(ICON_FA_COG)) showSettings = !showSettings;
    ImGui::PopFont();
    ImGui::Separator();
}
```

### Config Save/Load (nlohmann JSON)
```cpp
#include <nlohmann/json.hpp>
using json = nlohmann::json;

void SaveConfig(const char* filename) {
    json j;
    j["esp"]["enabled"] = cfg.espEnabled;
    j["esp"]["boxType"] = cfg.boxType;
    j["esp"]["healthBar"] = cfg.healthBar;
    j["esp"]["distance"] = cfg.showDistance;
    j["esp"]["maxDistance"] = cfg.maxDistance;
    j["aimbot"]["enabled"] = cfg.aimbotEnabled;
    j["aimbot"]["fov"] = cfg.aimbotFov;
    j["aimbot"]["smooth"] = cfg.aimbotSmooth;
    j["aimbot"]["bone"] = cfg.targetBone;
    // ... all settings
    std::ofstream file(filename);
    file << j.dump(4);
}

void LoadConfig(const char* filename) {
    std::ifstream file(filename);
    json j = json::parse(file);
    cfg.espEnabled = j["esp"]["enabled"].get<bool>();
    // ... etc
}
```

### Menu Show/Hide + Animation
```cpp
// INSERT key toggle
static bool menuVisible = false;
static float menuAlpha = 0.0f;

if (GetAsyncKeyState(VK_INSERT) & 1) menuVisible = !menuVisible;

// Smooth fade animation
float targetAlpha = menuVisible ? 1.0f : 0.0f;
menuAlpha += (targetAlpha - menuAlpha) * 10.0f * ImGui::GetIO().DeltaTime;

if (menuAlpha > 0.01f) {
    ImGui::PushStyleVar(ImGuiStyleVar_Alpha, menuAlpha);
    RenderMenu();
    ImGui::PopStyleVar();
}

// Toggle click-through based on menu visibility
SetClickThrough(overlayHwnd, !menuVisible);
```

---

## 7. ESP Rendering

### Drawing Architecture
All ESP uses `ImGui::GetBackgroundDrawList()` — draws behind ImGui windows but on overlay.

### 2D Box ESP
```cpp
void DrawBox2D(ImDrawList* dl, float x, float y, float w, float h, ImU32 color, float thickness = 1.0f) {
    dl->AddRect(ImVec2(x, y), ImVec2(x + w, y + h), color, 0.0f, 0, thickness);
}
```

### Corner Box ESP (Reference UI style)
```cpp
void DrawCornerBox(ImDrawList* dl, float x, float y, float w, float h, ImU32 color, float length = 0.25f, float thickness = 2.0f) {
    float l = w * length;  // Corner length
    // Top-left
    dl->AddLine(ImVec2(x, y), ImVec2(x + l, y), color, thickness);
    dl->AddLine(ImVec2(x, y), ImVec2(x, y + l), color, thickness);
    // Top-right
    dl->AddLine(ImVec2(x + w, y), ImVec2(x + w - l, y), color, thickness);
    dl->AddLine(ImVec2(x + w, y), ImVec2(x + w, y + l), color, thickness);
    // Bottom-left
    dl->AddLine(ImVec2(x, y + h), ImVec2(x + l, y + h), color, thickness);
    dl->AddLine(ImVec2(x, y + h), ImVec2(x, y + h - l), color, thickness);
    // Bottom-right
    dl->AddLine(ImVec2(x + w, y + h), ImVec2(x + w - l, y + h), color, thickness);
    dl->AddLine(ImVec2(x + w, y + h), ImVec2(x + w, y + h - l), color, thickness);
}
```

### Health Bar
```cpp
void DrawHealthBar(ImDrawList* dl, float x, float y, float h, int health, float barWidth = 4.0f) {
    float ratio = health / 100.0f;
    ImU32 color;
    if (ratio > 0.5f) color = IM_COL32(0, 255, 0, 200);        // Green
    else if (ratio > 0.25f) color = IM_COL32(255, 255, 0, 200); // Yellow
    else color = IM_COL32(255, 0, 0, 200);                       // Red

    float barH = h * ratio;
    dl->AddRectFilled(ImVec2(x - barWidth - 2, y), ImVec2(x - 2, y + h), IM_COL32(0, 0, 0, 128));  // BG
    dl->AddRectFilled(ImVec2(x - barWidth - 2, y + h - barH), ImVec2(x - 2, y + h), color);          // Fill
}
```

### Text with Shadow
```cpp
void DrawTextWithShadow(ImDrawList* dl, ImVec2 pos, ImU32 color, const char* text) {
    dl->AddText(ImVec2(pos.x + 1, pos.y + 1), IM_COL32(0, 0, 0, 200), text);  // Shadow
    dl->AddText(pos, color, text);  // Main text
}
```

### Snapline
```cpp
void DrawSnapline(ImDrawList* dl, float targetX, float targetY, ImU32 color, int origin = 1) {
    ImVec2 screenSize = ImGui::GetIO().DisplaySize;
    ImVec2 from;
    switch (origin) {
        case 0: from = ImVec2(screenSize.x / 2, 0); break;              // Top
        case 1: from = ImVec2(screenSize.x / 2, screenSize.y); break;    // Bottom
        case 2: from = ImVec2(screenSize.x / 2, screenSize.y / 2); break; // Crosshair
    }
    dl->AddLine(from, ImVec2(targetX, targetY), color, 1.0f);
}
```

### FOV Circle
```cpp
void DrawFOVCircle(ImDrawList* dl, float fov, ImU32 color) {
    ImVec2 center = ImVec2(ImGui::GetIO().DisplaySize.x / 2, ImGui::GetIO().DisplaySize.y / 2);
    dl->AddCircle(center, fov, color, 64, 1.0f);
}
```

### 2D Radar
```cpp
void DrawRadar(ImDrawList* dl, ImVec2 radarPos, float radarSize, float radarRange,
               Vector3 localPos, float localYaw, const std::vector<Entity>& entities) {
    ImVec2 center = ImVec2(radarPos.x + radarSize/2, radarPos.y + radarSize/2);

    // Background
    dl->AddCircleFilled(center, radarSize/2, IM_COL32(10, 10, 20, 200));
    dl->AddCircle(center, radarSize/2, IM_COL32(40, 40, 60, 255));

    // Crosshair
    dl->AddLine(ImVec2(center.x - 5, center.y), ImVec2(center.x + 5, center.y), IM_COL32(255, 255, 255, 100));
    dl->AddLine(ImVec2(center.x, center.y - 5), ImVec2(center.x, center.y + 5), IM_COL32(255, 255, 255, 100));

    // Local player dot
    dl->AddCircleFilled(center, 3.0f, IM_COL32(0, 255, 0, 255));

    for (auto& ent : entities) {
        float dx = ent.pos.x - localPos.x;
        float dy = ent.pos.z - localPos.z;  // Z = forward in most games
        float dist = sqrtf(dx*dx + dy*dy);
        if (dist > radarRange) continue;

        // Rotate by local yaw
        float yawRad = localYaw * 3.14159f / 180.0f;
        float rx = dx * cosf(yawRad) - dy * sinf(yawRad);
        float ry = dx * sinf(yawRad) + dy * cosf(yawRad);

        // Scale to radar
        float sx = center.x + (rx / radarRange) * (radarSize / 2);
        float sy = center.y - (ry / radarRange) * (radarSize / 2);

        ImU32 dotColor = ent.isEnemy ? IM_COL32(255, 50, 50, 255) : IM_COL32(50, 50, 255, 255);
        dl->AddCircleFilled(ImVec2(sx, sy), 3.0f, dotColor);
    }
}
```

---

## 8. Fonts

### Recommended Stack
| Element | Font | Size |
|---------|------|------|
| Main UI text | Inter Regular | 16px |
| Headers | Inter SemiBold | 18px |
| Values/numbers | Roboto Mono | 14px |
| Sidebar icons | FontAwesome 5 Solid | 24px |
| ESP distance | Inter Regular | 12-14px |
| ESP name | Inter Medium | 13px |

### Font Loading
```cpp
ImGuiIO& io = ImGui::GetIO();
io.Fonts->Clear();

// Main font with Cyrillic support
ImFont* mainFont = io.Fonts->AddFontFromFileTTF("resources/fonts/Inter-Regular.ttf", 16.0f, NULL, io.Fonts->GetGlyphRangesCyrillic());

// Merge FontAwesome icons into main font
ImFontConfig fa_config;
fa_config.MergeMode = true;
fa_config.PixelSnapH = true;
fa_config.GlyphMinAdvanceX = 16.0f;
static const ImWchar fa_ranges[] = { ICON_MIN_FA, ICON_MAX_16_FA, 0 };
io.Fonts->AddFontFromFileTTF("resources/fonts/fa-solid-900.ttf", 14.0f, &fa_config, fa_ranges);

// Header font
ImFont* headerFont = io.Fonts->AddFontFromFileTTF("resources/fonts/Inter-SemiBold.ttf", 18.0f, NULL, io.Fonts->GetGlyphRangesCyrillic());

// Mono font for values
ImFont* monoFont = io.Fonts->AddFontFromFileTTF("resources/fonts/RobotoMono-Regular.ttf", 14.0f);

// Large sidebar icons
ImFont* iconFont = io.Fonts->AddFontFromFileTTF("resources/fonts/fa-solid-900.ttf", 24.0f, NULL, fa_ranges);

// ESP font (smaller)
ImFont* espFont = io.Fonts->AddFontFromFileTTF("resources/fonts/Inter-Regular.ttf", 13.0f, NULL, io.Fonts->GetGlyphRangesCyrillic());

io.Fonts->Build();
```

---

## 9. Reference Projects

| Project | Description | Link |
|---------|-------------|------|
| adamhlt/D3D11-Overlay-ImGui | D3D11 overlay base (x86/x64) | [GitHub](https://github.com/adamhlt/D3D11-Overlay-ImGui) |
| pixelatedxp/modern-imgui-base | Modern D3D11 overlay starter | [GitHub](https://github.com/pixelatedxp/modern-imgui-base) |
| RequestFX/ImGUI-Advanced-Cheat-Menu | Advanced menu with hotkey widget | [GitHub](https://github.com/RequestFX/ImGUI-Advanced-Cheat-Menu) |
| danielkrupinski/GOESP | Streamproof ESP for CS:GO | [GitHub](https://github.com/danielkrupinski/GOESP) |
| cazzstar/Simple-ImGui-Radar | Simple radar implementation | [GitHub](https://github.com/cazzstar/Simple-ImGui-Radar) |
| cmdwtf/imgui_toggle | Toggle switch widget | [GitHub](https://github.com/cmdwtf/imgui_toggle) |
| xvorost/ImGui-Custom-HotKeys | Hotkey capture widget | [GitHub](https://github.com/xvorost/ImGui-Custom-HotKeys) |
| juliettef/IconFontCppHeaders | FontAwesome C++ headers | [GitHub](https://github.com/juliettef/IconFontCppHeaders) |
| cipperly/ImAnim | Animation engine for ImGui | [GitHub](https://github.com/cipperly/ImAnim) |
| GraphicsProgramming/dear-imgui-styles | Theme collection | [GitHub](https://github.com/GraphicsProgramming/dear-imgui-styles) |

---

## 10. Performance Notes

- ImGui overhead is minimal — typically <0.5ms per frame even with complex menus
- ESP rendering 50+ entities: <1ms with ImDrawList batching
- Use `AddCallback` to change blend states mid-draw if needed
- `ImDrawList` automatically batches draw commands with same texture/clip rect
- Font atlas: keep under 2048x2048 for best compatibility; Cyrillic + FA + Inter fits easily
- Anti-aliasing: ImGui's built-in AA uses 2x triangles per line; disable for ESP lines if perf-critical
- Radar: `AddCircleFilled` with 32 segments is sufficient (64 for larger circles)
