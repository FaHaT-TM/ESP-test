// FUN_1800593a0  entry=000593a0 size=1684  (reached from rva 000593a0)


/* WARNING: Could not reconcile some variable overlaps */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800593a0(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  ULONGLONG UVar10;
  undefined8 uVar11;
  HANDLE pvVar12;
  ULONGLONG UVar13;
  DWORD dwMilliseconds;
  char *pcVar14;
  code *pcVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined auStack376 [32];
  int local_158;
  undefined local_148 [8];
  int iStack320;
  int iStack316;
  undefined local_138 [16];
  int local_128 [7];
  int local_10c;
  int aiStack252 [21];
  ulonglong local_a8;
  
  local_a8 = DAT_18028ec00 ^ (ulonglong)auStack376;
  UVar10 = GetTickCount64();
  uVar18 = 1;
  cVar5 = FUN_180002230();
  do {
    if (cVar5 != '\0') {
      FUN_180053500("abgeloest");
      FUN_180002890("Wesen: Suche nach der Wesenliste beendet - abgeloest.");
LAB_18005984f:
      FUN_180143200(local_a8 ^ (ulonglong)auStack376);
      return;
    }
    if ((uVar18 == 1) ||
       (uVar16 = (longlong)(int)uVar18 / 6 + ((longlong)(int)uVar18 >> 0x3f) & 0xffffffff,
       uVar18 == ((int)uVar16 + (int)(uVar16 >> 0x1f)) * 6)) {
      FUN_180053500("Klassen lesen (Versuch %d)",uVar18);
      uVar11 = FUN_1800636c0("Klassen lesen");
      FUN_1800167c0(2,uVar11,0);
      pvVar12 = GetCurrentThread();
      SetThreadPriority(pvVar12,-1);
      cVar5 = (char)_DAT_18028e610;
      if ((cVar5 == '\0') || (DAT_18028e65c == '\0')) {
        pcVar14 = 
        "Speicher: Verweiskodierung beim Start nur angenommen - Messung vor dem Klassenscan wiederholt."
        ;
        if (cVar5 == '\0') {
          pcVar14 = 
          "Speicher: Lage beim Start nicht vermessen - Messung vor dem Klassenscan wiederholt.";
        }
        FUN_180002890(pcVar14);
        uVar9 = _DAT_18028e610;
        uVar20 = uRam000000018028e614;
        uVar21 = (undefined4)DAT_18028e618;
        uVar22 = DAT_18028e618._4_4_;
        uVar23 = DAT_18028e620;
        uVar24 = DAT_18028e624;
        uVar25 = (undefined4)DAT_18028e628;
        uVar26 = DAT_18028e628._4_4_;
        uVar27 = (undefined4)DAT_18028e630;
        uVar28 = DAT_18028e630._4_4_;
        uVar29 = (undefined4)DAT_18028e638;
        uVar30 = DAT_18028e638._4_4_;
        uVar31 = (undefined4)DAT_18028e640;
        uVar32 = DAT_18028e640._4_4_;
        uVar33 = _DAT_18028e648;
        uVar34 = uRam000000018028e64c;
        uVar35 = (undefined4)DAT_18028e650;
        uVar36 = DAT_18028e650._4_4_;
        uVar37 = DAT_18028e658;
        uVar38 = _DAT_18028e65c;
        cVar6 = FUN_1800b7410();
        if (cVar6 != '\0') goto LAB_18005950f;
        if (cVar5 != '\0') {
          _DAT_18028e610 = uVar9;
          uRam000000018028e614 = uVar20;
          DAT_18028e618._0_4_ = uVar21;
          DAT_18028e618._4_4_ = uVar22;
          DAT_18028e620 = uVar23;
          DAT_18028e624 = uVar24;
          DAT_18028e628._0_4_ = uVar25;
          DAT_18028e628._4_4_ = uVar26;
          DAT_18028e630._0_4_ = uVar27;
          DAT_18028e630._4_4_ = uVar28;
          DAT_18028e638._0_4_ = uVar29;
          DAT_18028e638._4_4_ = uVar30;
          DAT_18028e640._0_4_ = uVar31;
          DAT_18028e640._4_4_ = uVar32;
          _DAT_18028e648 = uVar33;
          uRam000000018028e64c = uVar34;
          DAT_18028e650._0_4_ = uVar35;
          DAT_18028e650._4_4_ = uVar36;
          DAT_18028e658 = uVar37;
          _DAT_18028e65c = uVar38;
          FUN_180002890(
                       "Speicher: Nachmessung der Verweise gescheitert - Klassenscan mit der gemessenen Lage und der angenommenen Kodierung."
                       );
          goto LAB_18005950f;
        }
        DAT_180e345b8 = DAT_180e345b8 + 1;
        uVar16 = (longlong)DAT_180e345b8 / 3 + ((longlong)DAT_180e345b8 >> 0x3f) & 0xffffffff;
        if (DAT_180e345b8 == ((int)uVar16 + (int)(uVar16 >> 0x1f)) * 3) {
          FUN_180002890(
                       "Speicher: Messung %d-mal gescheitert - Notlauf, Klassenscan mit den Festwerten."
                       );
          goto LAB_18005950f;
        }
        FUN_180002890(
                     "Speicher: Messung gescheitert (%d) - kein Klassenscan mit den Festwerten, Notlauf nach jedem %d. Fehlschlag."
                     );
        DAT_180e345b4 = 0;
      }
      else {
LAB_18005950f:
        pcVar15 = (code *)&DAT_180053570;
        if ((int)uVar18 < 3) {
          pcVar15 = FUN_180052280;
        }
        DAT_180e345b4 = FUN_1800ae1e0(pcVar15);
      }
      pvVar12 = GetCurrentThread();
      SetThreadPriority(pvVar12,0);
    }
    if (DAT_180e345b4 != 0) {
      uVar11 = FUN_1800636c0("Instanzen zaehlen");
      FUN_1800167c0(3,uVar11,0);
      FUN_1800ac270(0);
      pcVar15 = (code *)&DAT_180053570;
      if ((int)uVar18 < 3) {
        pcVar15 = FUN_180052280;
      }
      FUN_1800ad790(pcVar15);
      if ((int)uVar18 < 3) {
LAB_18005960b:
        FUN_1800636c0("Wesenliste suchen");
        FUN_1800167c0(4);
        bVar1 = true;
        cVar5 = FUN_180058df0(&DAT_180e23ab0);
        if (cVar5 == '\0') goto LAB_180059748;
        _local_148 = ZEXT816(0);
        local_138 = ZEXT816(0);
        cVar5 = FUN_180017140();
        if ((cVar5 == '\0') || (local_148._4_4_ == 0)) {
          FUN_180002890("Wesen: Rollen nicht neu bestimmt - die Klassen aus wesen_klasse.txt bleiben (NPC %08X, Spieler %08X, Ich %08X)."
                        ,DAT_180e23ab4);
LAB_180059722:
          bVar2 = false;
        }
        else {
          if ((((local_148._4_4_ == DAT_180e23ab4) && (iStack320 == DAT_180e23ab8)) &&
              (iStack316 == DAT_180e23abc)) && (local_138._0_4_ == _DAT_180e23ac0)) {
            _DAT_180e23ab0 = local_148._0_4_;
            DAT_180e23ab4 = local_148._4_4_;
            DAT_180e23ab8 = iStack320;
            DAT_180e23abc = iStack316;
            _DAT_180e23ac0 = local_138._0_4_;
            goto LAB_180059722;
          }
          _DAT_180e23ac0 = local_138._0_4_;
          local_158 = local_138._0_4_;
          _DAT_180e23ab0 = local_148._0_4_;
          DAT_180e23ab4 = local_148._4_4_;
          DAT_180e23ab8 = iStack320;
          DAT_180e23abc = iStack316;
          FUN_180002890(
                       "Wesen: Rollen-Klassen aus wesen_klasse.txt waren ueberholt - jetzt NPC %08X, Spieler %08X, Ich %08X, Tier %08X."
                       );
          bVar2 = true;
        }
        cVar5 = FUN_180065a80(&DAT_180e23ab0);
        if (cVar5 == '\0') {
          FUN_180002890("Wesen: die gemerkte Ankerkette traegt nicht mehr - es wird neu gesucht.");
          goto LAB_180059748;
        }
        FUN_180002890("Wesen: gemerkte Ankerkette traegt (Versuch %d) - Anker %llX, %d Glieder.",
                      uVar18);
        if (bVar2) goto LAB_180059910;
      }
      else {
        uVar7 = uVar18 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        if (uVar7 == 0) goto LAB_18005960b;
        bVar1 = false;
        FUN_1800636c0("Wesenliste suchen");
        FUN_1800167c0(4);
LAB_180059748:
        cVar5 = FUN_180065f80(&DAT_180e23ab0);
        if (cVar5 == '\0') {
          if ((int)uVar18 < 3) {
            if (uVar18 != 2) goto LAB_1800598ba;
            FUN_180002890(
                         "Wesen: erst %d Klassen und keine Wesenliste - das Spiel ist noch nicht in der Welt. Weiter alle %lu s, jeder vierte Versuch mit Meldung."
                         );
            FUN_180053500();
LAB_1800598d4:
            iVar19 = (int)(uVar18 * 100) / 200;
          }
          else {
            if (bVar1) {
              if ((int)uVar18 < 200) {
                local_158 = 0x1e;
                FUN_180002890(
                             "Wesen: Versuch %d - noch keine Wesenliste. Es wird alle %lu s weitergesucht, ab Versuch %d alle %lu s."
                             );
                FUN_180053500();
                goto LAB_1800598d4;
              }
              FUN_180002890(
                           "Wesen: Versuch %d - noch keine Wesenliste. Es wird alle %lu s weitergesucht."
                           );
            }
            if (uVar18 == 200) {
              FUN_180002890("Wesen: %d Versuche ohne Wesenliste - weiter alle %lu s, die Klassen jeden sechsten Versuch neu. Es wird nicht aufgegeben."
                            ,200);
              FUN_180053500("Wesenliste suchen (Versuch %d)",200);
            }
            else {
LAB_1800598ba:
              FUN_180053500();
              if ((int)uVar18 < 200) goto LAB_1800598d4;
            }
            iVar19 = -1;
          }
          uVar11 = FUN_1800636c0("Wesenliste suchen");
          FUN_1800167c0(4,uVar11,iVar19);
          dwMilliseconds = 30000;
          if ((int)uVar18 < 200) {
            dwMilliseconds = 5000;
          }
          goto LAB_180059820;
        }
LAB_180059910:
        FUN_180059090(&DAT_180e23ab0);
      }
      UVar13 = GetTickCount64();
      lVar17 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * ZEXT816(UVar13 - UVar10) >> 0x40,0);
      FUN_180002890("Wesen: Klassen und Liste stehen nach %llu s.",
                    lVar17 + ((UVar13 - UVar10) - lVar17 >> 1) >> 9);
      iVar4 = DAT_180e2442c;
      iVar3 = DAT_180e24428;
      iVar19 = DAT_180e24348;
      iVar8 = FUN_18005a440(local_128,0x20);
      if (((7 < iVar8) && (local_10c - 1U < 8)) && (local_10c + 0xb <= iVar8)) {
        if (local_10c + 0xb < iVar8) {
          DAT_180e2442c = aiStack252[local_10c];
        }
        if (local_10c + 0xc < iVar8) {
          DAT_180e24348 = local_128[local_10c + 0xc];
          DAT_180e345ac = DAT_180e24348;
        }
        if (local_10c + 0xd < iVar8) {
          DAT_180e24428 = local_128[local_10c + 0xd];
        }
        if (((DAT_180e2442c != iVar4) || (DAT_180e24348 != iVar19)) || (DAT_180e24428 != iVar3)) {
          FUN_180002890("Wesen: Zellen aus wesen_klasse.txt - Breite +0x%X, Gier +0x%X, Nick +0x%X."
                        ,DAT_180e2442c);
        }
      }
      uVar9 = FUN_180067100(&DAT_180e23ab0,&DAT_180e345c0,0x200);
      FUN_180061520(&DAT_180e345c0,uVar9);
      goto LAB_18005984f;
    }
    dwMilliseconds = 3000;
LAB_180059820:
    Sleep(dwMilliseconds);
    uVar18 = uVar18 + 1;
    cVar5 = FUN_180002230();
  } while( true );
}

