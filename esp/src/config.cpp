#include "config.h"

#include <windows.h>
#include <cmath>
#include <cstdio>
#include <fstream>
#include <string>

namespace {

std::wstring configPath() {
    wchar_t buf[MAX_PATH]{};
    const DWORD n = GetModuleFileNameW(nullptr, buf, MAX_PATH);
    std::wstring path(buf, n);
    const std::size_t slash = path.find_last_of(L'\\');
    if (slash != std::wstring::npos) path.resize(slash + 1);
    path += L"esp.ini";
    return path;
}

// Trims spaces, tabs and the CR a file written on another platform leaves on
// the value. Without this "hideOnBlur=0\r" parsed as a non-empty string.
std::string trim(const std::string& s) {
    std::size_t b = 0, e = s.size();
    while (b < e && (s[b] == ' ' || s[b] == '\t' || s[b] == '\r' || s[b] == '\n')) ++b;
    while (e > b && (s[e - 1] == ' ' || s[e - 1] == '\t' || s[e - 1] == '\r' || s[e - 1] == '\n')) --e;
    return s.substr(b, e - b);
}

bool readBool(const std::string& v) {
    return !v.empty() && (v[0] == '1' || v[0] == 't' || v[0] == 'T' || v[0] == 'y' || v[0] == 'Y');
}

float readFloat(const std::string& v, float fallback) {
    try {
        const float f = std::stof(v);
        return std::isfinite(f) ? f : fallback;
    } catch (...) {
        return fallback;
    }
}

void writeBool(std::ofstream& out, const char* key, bool v) {
    out << key << '=' << (v ? 1 : 0) << '\n';
}

void writeFloat(std::ofstream& out, const char* key, float v) {
    char buf[32];
    std::snprintf(buf, sizeof(buf), "%.4g", static_cast<double>(v));
    out << key << '=' << buf << '\n';
}

} // namespace

void configLoad(Config& cfg) {
    std::ifstream in(configPath());
    if (!in) return;

    std::string line;
    while (std::getline(in, line)) {
        const std::size_t eq = line.find('=');
        if (eq == std::string::npos) continue;
        const std::string key = trim(line.substr(0, eq));
        const std::string val = trim(line.substr(eq + 1));

        if      (key == "enabled")       cfg.enabled       = readBool(val);
        else if (key == "box")           cfg.box           = readBool(val);
        else if (key == "cornerBox")     cfg.cornerBox     = readBool(val);
        else if (key == "health")        cfg.health        = readBool(val);
        else if (key == "name")          cfg.name          = readBool(val);
        else if (key == "distance")      cfg.distance      = readBool(val);
        else if (key == "snapline")      cfg.snapline      = readBool(val);
        else if (key == "headDot")       cfg.headDot       = readBool(val);
        else if (key == "teamCheck")     cfg.teamCheck     = readBool(val);
        else if (key == "teamColours")   cfg.teamColours   = readBool(val);
        else if (key == "maxDistance")   cfg.maxDistance   = readFloat(val, cfg.maxDistance);
        else if (key == "textScale")     cfg.textScale     = readFloat(val, cfg.textScale);
        else if (key == "menuX")         cfg.menuX         = readFloat(val, cfg.menuX);
        else if (key == "menuY")         cfg.menuY         = readFloat(val, cfg.menuY);
        else if (key == "uiScale")       cfg.uiScale       = readFloat(val, cfg.uiScale);
        else if (key == "hotkeys")       cfg.hotkeys       = readBool(val);
        else if (key == "antiCapture")   cfg.antiCapture   = readBool(val);
        else if (key == "hideOnCapture") cfg.hideOnCapture = readBool(val);
        else if (key == "hideOnBlur")    cfg.hideOnBlur    = readBool(val);
    }

    // Guard the persisted values: a hand-edited file must not put the panel
    // off-screen or the text at zero size.
    if (cfg.textScale < 0.5f || cfg.textScale > 2.5f) cfg.textScale = 1.0f;
    if (cfg.uiScale   < 0.5f || cfg.uiScale   > 3.0f) cfg.uiScale   = 1.0f;
    if (cfg.maxDistance < 10.0f || cfg.maxDistance > 1000.0f) cfg.maxDistance = 300.0f;
    if (cfg.menuX < -2000.0f || cfg.menuX > 16000.0f) cfg.menuX = 20.0f;
    if (cfg.menuY < -2000.0f || cfg.menuY > 16000.0f) cfg.menuY = 20.0f;
}

void configSave(const Config& cfg) {
    const std::wstring path = configPath();
    const std::wstring tmp  = path + L".tmp";

    {
        std::ofstream out(tmp, std::ios::trunc);
        if (!out) return;

        writeBool(out, "enabled",       cfg.enabled);
        writeBool(out, "box",           cfg.box);
        writeBool(out, "cornerBox",     cfg.cornerBox);
        writeBool(out, "health",        cfg.health);
        writeBool(out, "name",          cfg.name);
        writeBool(out, "distance",      cfg.distance);
        writeBool(out, "snapline",      cfg.snapline);
        writeBool(out, "headDot",       cfg.headDot);
        writeBool(out, "teamCheck",     cfg.teamCheck);
        writeBool(out, "teamColours",   cfg.teamColours);
        writeFloat(out, "maxDistance",  cfg.maxDistance);
        writeFloat(out, "textScale",    cfg.textScale);
        writeFloat(out, "menuX",        cfg.menuX);
        writeFloat(out, "menuY",        cfg.menuY);
        writeFloat(out, "uiScale",      cfg.uiScale);
        writeBool(out, "hotkeys",       cfg.hotkeys);
        writeBool(out, "antiCapture",   cfg.antiCapture);
        writeBool(out, "hideOnCapture", cfg.hideOnCapture);
        writeBool(out, "hideOnBlur",    cfg.hideOnBlur);
        out.flush();
        if (!out) return;
    }

    // Replace in one step: a kill during the write leaves the previous file
    // intact instead of a truncated one that loads as defaults.
    if (!MoveFileExW(tmp.c_str(), path.c_str(),
                     MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
        DeleteFileW(tmp.c_str());
    }
}

bool configDiffers(const Config& a, const Config& b) {
    return a.enabled     != b.enabled     || a.box          != b.box
        || a.cornerBox   != b.cornerBox   || a.health       != b.health
        || a.name        != b.name        || a.distance     != b.distance
        || a.snapline    != b.snapline    || a.headDot      != b.headDot
        || a.teamCheck   != b.teamCheck   || a.teamColours  != b.teamColours
        || a.antiCapture != b.antiCapture || a.hideOnCapture != b.hideOnCapture
        || a.hideOnBlur  != b.hideOnBlur  || a.hotkeys      != b.hotkeys
        || a.maxDistance != b.maxDistance || a.textScale    != b.textScale
        || a.uiScale     != b.uiScale
        || a.menuX       != b.menuX       || a.menuY        != b.menuY;
}
