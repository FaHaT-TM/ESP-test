# STALCRAFT External — Feature Matrix

## TIER 1: EASY (implement first — no RE needed)
- [x] Custom crosshair overlay
- [x] FOV circle display
- [x] Target bone/line indicators
- [x] Radar range circles
- [x] Full hotkey system
- [x] Config save/load (INI)
- [x] Stream-proof overlay (WDA_EXCLUDEFROMCAPTURE)
- [x] FPS counter + watermark
- [x] Bunny hop macro (SendInput space timing)
- [x] Auto-sprint toggle
- [x] Clicker / auto-interact (LMB)
- [x] Full ImGui menu system (dark sidebar theme)

## TIER 2: MEDIUM (core features — need JVM heap RE)
- [ ] Player ESP: 2D box, corners, health, name, distance, faction, snaplines
- [ ] Artifact ESP: type filter (electro/thermal/gravity/biochem), rarity, name, custom colors
- [ ] Mutant/NPC/Boss ESP: box, distance, name, health
- [ ] Container/Stash/Bag ESP
- [ ] Loot ESP with rarity filter (common→legendary)
- [ ] Resource node ESP
- [ ] 2D radar with faction-colored markers
- [ ] Mouse-move aimbot with humanization
- [ ] Bone selection (head/neck/chest/pelvis/knee)
- [ ] Triggerbot (auto-fire when crosshair on target)
- [ ] Target priority (closest / lowest HP / threat)
- [ ] Session statistics (kills, deaths, loot)
- [ ] Artifact value ranking

## TIER 3: HARD (advanced RE required)
- [ ] Visible-only check (aimbot + ESP color coding)
- [ ] Skeleton/bone rendering
- [ ] Weapon/armor display on player ESP
- [ ] Moving target prediction (velocity + bullet travel)
- [ ] Recoil compensation patterns
- [ ] Anomaly zone ESP with damage radius
- [ ] Mine/trap ESP
- [ ] Anti-flashbang effect removal
- [ ] Anti-screenshot (hide overlay on AC screen capture)
- [ ] Container content preview (read before opening)
- [ ] Projectile/grenade warning
- [ ] Kill feed analysis

## TIER 4: IMPOSSIBLE (server-validated — skip)
- Speed hack, fly hack, teleport, no-fall damage
- No-spread, silent aim, damage modification
- Currency/inventory manipulation
- Sprint stamina bypass (likely server-checked)

## Competition Analysis
| Cheat | Price | Key Features | Status |
|-------|-------|-------------|--------|
| WAKIZASHI | 400-999 RUB | AIM, CHAMS, ART ESP, V-ESP, SKELETON | TOP CHOICE (most stable) |
| Byster | ~$5-15 | Full ESP, aimbot, radar, battle mode | Active |
| SMG | varies | Anti-effect, sensitivity match, clicker | Active |
| Deathnight | varies | Mob HP, loot highlight, nick display | Active |
| virelex (OSS) | Free | OpenGL hook chams, ESP | Intel-GPU only, internal |

## Critical Dependency
ALL Tier 2+ features depend on:
1. Dumping decrypted Java classes (jvm-dump-proxy)
2. Finding entity list structure in JVM heap
3. Finding view/projection matrix (RenderDoc or glUniformMatrix4fv)
4. Building offset scanner for per-update compatibility
