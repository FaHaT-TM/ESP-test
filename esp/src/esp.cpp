#include "esp.h"
#include "vmath.h"

#include <algorithm>
#include <cmath>
#include <cstdio>

namespace {

ImU32 teamColour(int team, bool useTeamColours) {
    if (!useTeamColours) return IM_COL32(0, 255, 140, 255);
    switch (team & 1) {
    case 0:  return IM_COL32(80, 200, 255, 255);
    default: return IM_COL32(255, 90, 90, 255);
    }
}

void drawBox(ImDrawList* dl, float l, float t, float r, float b, ImU32 col,
             float thick, bool corners) {
    if (!corners) {
        dl->AddRect(ImVec2(l, t), ImVec2(r, b), col, 0.0f, 0, thick);
        return;
    }
    const float w = (r - l) * 0.25f;
    const float h = (b - t) * 0.25f;
    dl->AddLine(ImVec2(l, t), ImVec2(l + w, t), col, thick);
    dl->AddLine(ImVec2(l, t), ImVec2(l, t + h), col, thick);
    dl->AddLine(ImVec2(r, t), ImVec2(r - w, t), col, thick);
    dl->AddLine(ImVec2(r, t), ImVec2(r, t + h), col, thick);
    dl->AddLine(ImVec2(l, b), ImVec2(l + w, b), col, thick);
    dl->AddLine(ImVec2(l, b), ImVec2(l, b - h), col, thick);
    dl->AddLine(ImVec2(r, b), ImVec2(r - w, b), col, thick);
    dl->AddLine(ImVec2(r, b), ImVec2(r, b - h), col, thick);
}

void drawCentered(ImDrawList* dl, float centreX, float y, ImU32 col,
                  float size, const char* text) {
    const ImVec2 extent = ImGui::GetFont()->CalcTextSizeA(size, FLT_MAX, 0.0f, text);
    dl->AddText(ImGui::GetFont(), size,
                ImVec2(centreX - extent.x * 0.5f, y), col, text);
}

} // namespace

void drawEsp(ImDrawList* dl, const shm::Frame& frame, const Config& cfg) {
    if (!dl || !cfg.enabled || frame.count == 0) return;

    const float screenW = static_cast<float>(frame.screenW);
    const float screenH = static_cast<float>(frame.screenH);
    if (screenW <= 0.0f || screenH <= 0.0f) return;

    const Vec3 local{ frame.localX, frame.localY, frame.localZ };
    const ImVec2 footOfScreen(screenW * 0.5f, screenH);

    const unsigned count = std::min<unsigned>(frame.count, shm::kMaxPlayers);
    for (unsigned i = 0; i < count; ++i) {
        const shm::PlayerRec& p = frame.players[i];
        if ((p.flags & 1u) == 0u) continue;
        if (cfg.teamCheck && p.team == frame.localTeam) continue;

        const Vec3 feet{ p.x, p.y, p.z };
        if (!std::isfinite(p.x) || !std::isfinite(p.y) || !std::isfinite(p.z)) continue;

        const float dist = (feet - local).length();
        if (dist < 0.5f || dist > cfg.maxDistance) continue;

        Vec3 head = feet;
        head.y += (p.height > 0.0f ? p.height : 1.8f);

        Vec2 feetS{}, headS{};
        if (!worldToScreen(feet, frame.view, screenW, screenH, feetS)) continue;
        if (!worldToScreen(head, frame.view, screenW, screenH, headS)) continue;

        const float boxH = feetS.y - headS.y;
        if (boxH < 4.0f || boxH > screenH) continue;
        const float boxW = boxH * 0.45f;

        const float l = headS.x - boxW * 0.5f;
        const float r = headS.x + boxW * 0.5f;
        const float t = headS.y;
        const float b = feetS.y;

        const ImU32 col = teamColour(p.team, cfg.teamColours);
        const float thick = 1.5f;

        if (cfg.snapline) {
            dl->AddLine(footOfScreen, ImVec2(feetS.x, feetS.y),
                        IM_COL32(255, 255, 255, 90), 1.0f);
        }

        if (cfg.box) drawBox(dl, l, t, r, b, col, thick, cfg.cornerBox);

        if (cfg.health && p.hpMax > 0.0f) {
            const float frac = std::clamp(p.hp / p.hpMax, 0.0f, 1.0f);
            const float barW = 3.0f;
            const float barX = l - 6.0f;
            const float barH = (b - t) * frac;
            dl->AddRectFilled(ImVec2(barX, t), ImVec2(barX + barW, b),
                              IM_COL32(0, 0, 0, 160));
            dl->AddRectFilled(ImVec2(barX, b - barH), ImVec2(barX + barW, b),
                              IM_COL32(90, 255, 120, 230));
        }

        if (cfg.headDot) {
            dl->AddCircle(ImVec2(headS.x, headS.y), 3.0f, col, 12, thick);
        }

        const float size = 13.0f * cfg.textScale;

        if (cfg.name && p.name[0] != '\0') {
            drawCentered(dl, headS.x, t - size - 2.0f, col, size, p.name);
        }

        if (cfg.distance) {
            char buf[32];
            std::snprintf(buf, sizeof(buf), "%dm", static_cast<int>(dist));
            drawCentered(dl, headS.x, b + 2.0f,
                         IM_COL32(230, 230, 230, 210), size * 0.85f, buf);
        }
    }
}

