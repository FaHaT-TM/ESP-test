// FUN_180059a40  entry=00059a40 size=2275  (reached from rva 00059dd2)


/* WARNING: Could not reconcile some variable overlaps */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180059a40(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  DWORD DVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined *puVar10;
  undefined auStack328 [32];
  undefined1 *local_128;
  undefined4 local_120;
  char *local_118;
  char local_108;
  char local_107 [3];
  int local_104;
  undefined8 local_100;
  undefined4 *local_f8;
  undefined local_f0 [8];
  int iStack232;
  int iStack228;
  undefined local_e0 [16];
  undefined local_c8 [8];
  int iStack192;
  int iStack188;
  undefined local_b8 [8];
  undefined4 uStack176;
  undefined4 uStack172;
  undefined local_a8 [8];
  undefined4 uStack160;
  undefined4 uStack156;
  undefined local_98 [8];
  undefined4 uStack144;
  undefined4 uStack140;
  undefined local_88 [8];
  undefined4 uStack128;
  undefined4 uStack124;
  undefined local_78 [8];
  undefined8 uStack112;
  undefined8 local_68;
  ulonglong local_48;
  
  local_48 = DAT_18028ec00 ^ (ulonglong)auStack328;
  local_f8 = param_3;
  if (param_1 < 0) {
    if (DAT_180e355c0 == 0) {
      if (param_1 == -1) {
        FUN_180002890("Wesen: Kette traegt nicht mehr - Liste neu suchen.");
      }
    }
    else if (0 < (int)DAT_180e355c0) {
      FUN_1800028c0("Wesen: Liste neu suchen (Anlauf %d).",DAT_180e355c0 + 1);
    }
    local_104 = 0;
    local_120 = FUN_1800588a0(&DAT_180e355d0,0x10);
    local_118 = (char *)0x0;
    local_128 = &DAT_180e355d0;
    cVar3 = FUN_180066d90(&DAT_180e23ab0,FUN_180058ce0,&LAB_180001610,&local_104);
    if (cVar3 == '\0') {
      uVar4 = DAT_180e355c0 & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      if ((uVar4 == 3) && (cVar3 = FUN_180065a80(&DAT_180e23ab0,&LAB_180001610), cVar3 == '\0')) {
        FUN_1800ac270(0);
        _local_c8 = ZEXT816(0);
        local_68 = 0;
        _local_b8 = ZEXT816(0);
        _local_a8 = ZEXT816(0);
        _local_98 = ZEXT816(0);
        _local_88 = ZEXT816(0);
        _local_78 = ZEXT816(0);
        cVar3 = FUN_180065f80(local_c8,&LAB_180001610);
        if (cVar3 != '\0') {
          _DAT_180e23ab0 = local_c8._0_4_;
          DAT_180e23ab4 = local_c8._4_4_;
          DAT_180e23ab8 = iStack192;
          DAT_180e23abc = iStack188;
          _DAT_180e23ad0 = local_a8._0_4_;
          DAT_180e23ad4 = local_a8._4_4_;
          uRam0000000180e23ad8 = uStack160;
          uRam0000000180e23adc = uStack156;
          _DAT_180e23ac0 = local_b8._0_4_;
          uRam0000000180e23ac4 = local_b8._4_4_;
          DAT_180e23ac8._0_4_ = uStack176;
          DAT_180e23ac8._4_4_ = uStack172;
          _DAT_180e23af0 = local_88._0_4_;
          uRam0000000180e23af4 = local_88._4_4_;
          uRam0000000180e23af8 = uStack128;
          uRam0000000180e23afc = uStack124;
          _DAT_180e23ae0 = local_98._0_4_;
          uRam0000000180e23ae4 = local_98._4_4_;
          uRam0000000180e23ae8 = uStack144;
          uRam0000000180e23aec = uStack140;
          DAT_180e23b10 = local_68;
          _DAT_180e23b00 = local_78._0_4_;
          uRam0000000180e23b04 = local_78._4_4_;
          DAT_180e23b08._0_4_ = (undefined4)uStack112;
          DAT_180e23b08._4_4_ = uStack112._4_4_;
          FUN_180059090(&DAT_180e23ab0);
        }
      }
    }
    else if (local_104 < 3) {
      DAT_180e355c4 = GetTickCount();
      DAT_180e355c8 = DAT_180e355c4 + 3000;
    }
    FUN_18006dfb0();
    uVar4 = DAT_180e355c0;
    *param_2 = 0;
    *(undefined *)(param_2 + 0x16b4e) = 2;
    uVar8 = FUN_1800636c0("keine Wesenliste (Anlauf %d)");
    FUN_180002000(param_2 + 0x16b69,0x60,uVar8,uVar4 + 1);
    FUN_180065880();
    FUN_180173b80(&DAT_181542670,param_2,0x5ae08);
    FUN_180065890();
    if (cVar3 == '\0') {
      DAT_180e355c0 = DAT_180e355c0 + 1;
      Sleep(DAT_18028d994);
      if (9 < (int)DAT_180e355c0) {
        if (DAT_18028d994 < 0x9c4) {
          DAT_18028d994 = DAT_18028d994 * 2;
        }
        else {
          DAT_18028d994 = 5000;
        }
      }
    }
    else {
      DAT_180e345b0 = '\x01';
      DAT_180e355c0 = 0;
      DAT_18028d994 = 500;
      *param_3 = 0;
    }
    goto LAB_18005a305;
  }
  DAT_18028d994 = 500;
  DAT_180e355c0 = 0;
  _local_f0 = ZEXT816(0);
  local_e0 = ZEXT816(0);
  cVar3 = FUN_18005c7e0();
  if (cVar3 != '\0') {
    if ((((local_f0._4_4_ == DAT_180e23ab4) && (iStack232 == DAT_180e23ab8)) &&
        (iStack228 == DAT_180e23abc)) && (local_e0._0_4_ == _DAT_180e23ac0)) {
      _DAT_180e23ab0 = local_f0._0_4_;
      DAT_180e23ab4 = local_f0._4_4_;
      DAT_180e23ab8 = iStack232;
      DAT_180e23abc = iStack228;
      _DAT_180e23ac0 = local_e0._0_4_;
    }
    else {
      _DAT_180e23ac0 = local_e0._0_4_;
      local_128 = (undefined1 *)
                  ((ulonglong)local_128 & 0xffffffff00000000 | (ulonglong)local_e0._0_4_);
      _DAT_180e23ab0 = local_f0._0_4_;
      DAT_180e23ab4 = local_f0._4_4_;
      DAT_180e23ab8 = iStack232;
      DAT_180e23abc = iStack228;
      FUN_180002890(
                   "Wesen: Rollen nach der Zaehlung im neuen Gebiet - NPC %08X, Spieler %08X, Ich %08X, Tier %08X."
                   );
      FUN_180059090();
    }
  }
  if ((DAT_180e345b0 != '\0') && (cVar3 = FUN_18005c7a0(), cVar3 != '\0')) {
    DAT_180e345b0 = '\0';
  }
  DVar5 = GetTickCount();
  uVar2 = DAT_180e35650;
  uVar4 = DAT_180e24438;
  DAT_180e35650 = DAT_180e24438;
  if (((int)uVar2 < 10) || (2 < (int)DAT_180e24438)) {
    local_107[0] = '\0';
  }
  else {
    local_107[0] = '\x01';
    FUN_180002890("Wesen: Liste eingebrochen - %d Eintraege statt %d, Kette steht. Heap nach einer Liste mit der eigenen Figur an der Kamera absuchen."
                  ,DAT_180e24438);
    iVar6 = FUN_1800588a0(local_c8,0x10);
    uVar8 = 0;
    if (0 < iVar6) {
      uVar8 = local_c8;
    }
    FUN_180066940(&DAT_180e23ab0,FUN_180058ce0,&LAB_180001610,uVar8);
    DAT_180e355c4 = DVar5;
    DAT_180e355c8 = DVar5;
  }
  if (DAT_180e23c08 != '\0') {
    DAT_180e23c08 = '\0';
    local_c8 = CONCAT44(DAT_180e23ab4,_DAT_180e23ab0);
    _local_c8 = CONCAT48(DAT_180e23ab8,local_c8);
    _local_c8 = CONCAT412(DAT_180e23abc,_local_c8);
    local_104 = 0;
    local_b8 = CONCAT44(uRam0000000180e23ac4,_DAT_180e23ac0);
    _local_b8 = CONCAT48((undefined4)DAT_180e23ac8,local_b8);
    _local_b8 = CONCAT412(DAT_180e23ac8._4_4_,_local_b8);
    local_108 = '\0';
    local_a8 = CONCAT44(DAT_180e23ad4,_DAT_180e23ad0);
    _local_a8 = CONCAT48(uRam0000000180e23ad8,local_a8);
    _local_a8 = CONCAT412(uRam0000000180e23adc,_local_a8);
    local_98 = CONCAT44(uRam0000000180e23ae4,_DAT_180e23ae0);
    _local_98 = CONCAT48(uRam0000000180e23ae8,local_98);
    _local_98 = CONCAT412(uRam0000000180e23aec,_local_98);
    local_88 = CONCAT44(uRam0000000180e23af4,_DAT_180e23af0);
    _local_88 = CONCAT48(uRam0000000180e23af8,local_88);
    _local_88 = CONCAT412(uRam0000000180e23afc,_local_88);
    local_68 = DAT_180e23b10;
    local_78 = CONCAT44(uRam0000000180e23b04,_DAT_180e23b00);
    _local_78 = CONCAT48((undefined4)DAT_180e23b08,local_78);
    _local_78 = CONCAT412(DAT_180e23b08._4_4_,_local_78);
    uVar7 = FUN_1800588a0(&DAT_180e35660,0x10);
    local_118 = &local_108;
    local_128 = &DAT_180e35660;
    local_120 = uVar7;
    cVar3 = FUN_180066d90(local_c8,FUN_180058ce0,&LAB_180001610,&local_104);
    if ((cVar3 != '\0') &&
       (((int)uVar4 < local_104 ||
        ((local_108 != '\0' &&
         (cVar3 = FUN_180065e40(&DAT_180e23ab0,&DAT_180e35660,uVar7), cVar3 == '\0')))))) {
      if (local_108 == '\0') {
        local_128 = &DAT_18017ac33;
      }
      else {
        local_128 = (undefined1 *)FUN_1800636c0(", mit der eigenen Figur an der Kamera");
      }
      FUN_180002890("Wesen: Liste gewechselt - Verwalter %llX mit %d Wesen in der Naehe statt %d%s."
                    ,uStack112,local_104,uVar4);
      _DAT_180e23ab0 = local_c8._0_4_;
      DAT_180e23ab4 = local_c8._4_4_;
      DAT_180e23ab8 = iStack192;
      DAT_180e23abc = iStack188;
      DAT_180e355c4 = 0;
      _DAT_180e23ad0 = local_a8._0_4_;
      DAT_180e23ad4 = local_a8._4_4_;
      uRam0000000180e23ad8 = uStack160;
      uRam0000000180e23adc = uStack156;
      _DAT_180e23ac0 = local_b8._0_4_;
      uRam0000000180e23ac4 = local_b8._4_4_;
      DAT_180e23ac8._0_4_ = uStack176;
      DAT_180e23ac8._4_4_ = uStack172;
      _DAT_180e23af0 = local_88._0_4_;
      uRam0000000180e23af4 = local_88._4_4_;
      uRam0000000180e23af8 = uStack128;
      uRam0000000180e23afc = uStack124;
      _DAT_180e23ae0 = local_98._0_4_;
      uRam0000000180e23ae4 = local_98._4_4_;
      uRam0000000180e23ae8 = uStack144;
      uRam0000000180e23aec = uStack140;
      DAT_180e23b10 = local_68;
      _DAT_180e23b00 = local_78._0_4_;
      uRam0000000180e23b04 = local_78._4_4_;
      DAT_180e23b08._0_4_ = (undefined4)uStack112;
      DAT_180e23b08._4_4_ = uStack112._4_4_;
      *param_3 = 0;
      goto LAB_18005a305;
    }
  }
  if ((int)uVar4 < 3) {
    if (DAT_180e355c4 == 0) {
      DAT_180e355c8 = DVar5 + 3000;
      DAT_180e355c4 = DVar5;
    }
    iVar6 = 15000;
    if (DVar5 - DAT_180e355c4 < 60000) {
      iVar6 = 3000;
    }
    if ((DAT_180e355c8 == 0) || (-1 < (int)(DVar5 - DAT_180e355c8))) {
      DAT_180e355c8 = iVar6 + DVar5;
      local_c8 = CONCAT44(DAT_180e23ab4,_DAT_180e23ab0);
      _local_c8 = CONCAT48(DAT_180e23ab8,local_c8);
      _local_c8 = CONCAT412(DAT_180e23abc,_local_c8);
      local_104 = 0;
      local_b8 = CONCAT44(uRam0000000180e23ac4,_DAT_180e23ac0);
      _local_b8 = CONCAT48((undefined4)DAT_180e23ac8,local_b8);
      _local_b8 = CONCAT412(DAT_180e23ac8._4_4_,_local_b8);
      local_108 = '\0';
      local_a8 = CONCAT44(DAT_180e23ad4,_DAT_180e23ad0);
      _local_a8 = CONCAT48(uRam0000000180e23ad8,local_a8);
      _local_a8 = CONCAT412(uRam0000000180e23adc,_local_a8);
      local_98 = CONCAT44(uRam0000000180e23ae4,_DAT_180e23ae0);
      _local_98 = CONCAT48(uRam0000000180e23ae8,local_98);
      _local_98 = CONCAT412(uRam0000000180e23aec,_local_98);
      local_88 = CONCAT44(uRam0000000180e23af4,_DAT_180e23af0);
      _local_88 = CONCAT48(uRam0000000180e23af8,local_88);
      _local_88 = CONCAT412(uRam0000000180e23afc,_local_88);
      local_68 = DAT_180e23b10;
      local_78 = CONCAT44(uRam0000000180e23b04,_DAT_180e23b00);
      _local_78 = CONCAT48((undefined4)DAT_180e23b08,local_78);
      _local_78 = CONCAT412(DAT_180e23b08._4_4_,_local_78);
      local_120 = FUN_1800588a0(&DAT_180e356e0,0x10);
      local_118 = &local_108;
      puVar10 = &LAB_180052270;
      if (local_107[0] != '\0') {
        puVar10 = &LAB_180001610;
      }
      local_100 = CONCAT44(local_100._4_4_,local_120);
      local_128 = &DAT_180e356e0;
      cVar3 = FUN_180066d90(local_c8,FUN_180058ce0,puVar10,&local_104);
      if ((cVar3 != '\0') &&
         (((int)(uVar4 + 1) < local_104 ||
          ((local_108 != '\0' &&
           (cVar3 = FUN_180065e40(&DAT_180e23ab0,&DAT_180e356e0,local_100 & 0xffffffff),
           cVar3 == '\0')))))) {
        FUN_180002890("Wesen: vollere Liste gefunden - Verwalter %llX mit %d Wesen in der Naehe statt %d."
                      ,uStack112,local_104,uVar4);
        _DAT_180e23ab0 = local_c8._0_4_;
        DAT_180e23ab4 = local_c8._4_4_;
        DAT_180e23ab8 = iStack192;
        DAT_180e23abc = iStack188;
        _DAT_180e23ad0 = local_a8._0_4_;
        DAT_180e23ad4 = local_a8._4_4_;
        uRam0000000180e23ad8 = uStack160;
        uRam0000000180e23adc = uStack156;
        _DAT_180e23ac0 = local_b8._0_4_;
        uRam0000000180e23ac4 = local_b8._4_4_;
        DAT_180e23ac8._0_4_ = uStack176;
        DAT_180e23ac8._4_4_ = uStack172;
        _DAT_180e23af0 = local_88._0_4_;
        uRam0000000180e23af4 = local_88._4_4_;
        uRam0000000180e23af8 = uStack128;
        uRam0000000180e23afc = uStack124;
        _DAT_180e23ae0 = local_98._0_4_;
        uRam0000000180e23ae4 = local_98._4_4_;
        uRam0000000180e23ae8 = uStack144;
        uRam0000000180e23aec = uStack140;
        DAT_180e23b10 = local_68;
        _DAT_180e23b00 = local_78._0_4_;
        uRam0000000180e23b04 = local_78._4_4_;
        DAT_180e23b08._0_4_ = (undefined4)uStack112;
        DAT_180e23b08._4_4_ = uStack112._4_4_;
        *param_3 = 0;
        goto LAB_18005a305;
      }
    }
  }
  else {
    DAT_180e355c4 = 0;
  }
  local_104 = 0;
  local_100 = 0;
  local_68 = 0;
  local_107[0] = '\0';
  _local_c8 = ZEXT816(0);
  _local_b8 = ZEXT816(0);
  _local_a8 = ZEXT816(0);
  _local_98 = ZEXT816(0);
  _local_88 = ZEXT816(0);
  _local_78 = ZEXT816(0);
  cVar3 = FUN_18005c220(local_c8,&local_104,local_107,&local_100);
  iVar6 = local_104;
  if ((((cVar3 == '\0') || (local_100 != CONCAT44(DAT_180e23b08._4_4_,(undefined4)DAT_180e23b08)))
      || ((int)uVar4 < 3)) ||
     ((local_107[0] == '\0' ||
      (uStack112 == CONCAT44(DAT_180e23b08._4_4_,(undefined4)DAT_180e23b08))))) {
LAB_18005a2b9:
    iVar6 = 3000;
    if (DAT_180e23b3d != '\0') {
      iVar6 = 10000;
    }
    if (DAT_180e35760 == 0) {
      DAT_180e35760 = iVar6 + DVar5;
    }
    if (((2 < (int)uVar4) && ((DAT_180e35760 == 0 || (-1 < (int)(DVar5 - DAT_180e35760))))) &&
       (cVar3 = FUN_18005c180(param_2), cVar3 != '\0')) {
      DAT_180e35760 = iVar6 + DVar5;
    }
  }
  else {
    if ((local_104 < (int)(uVar4 + 3)) ||
       (SBORROW4(local_104 * 2,uVar4 * 3) != (int)(local_104 * 2 + uVar4 * -3) < 0)) {
      bVar1 = false;
      if (DAT_180e23b3d != '\0') goto LAB_18005a2b9;
    }
    else {
      bVar1 = true;
    }
    pcVar9 = "deutlich vollere Liste";
    if (!bVar1) {
      pcVar9 = "die eigene Liste traegt keine Figur, die andere";
    }
    uVar8 = FUN_1800636c0(pcVar9);
    local_128 = (undefined1 *)((ulonglong)local_128 & 0xffffffff00000000 | (ulonglong)uVar4);
    FUN_180002890("Wesen: Kontrolle - %s mit der eigenen Figur an der Kamera: Verwalter %llX mit %d Wesen in der Naehe statt %d. Gewechselt."
                  ,uVar8,uStack112,iVar6);
    _DAT_180e23ab0 = local_c8._0_4_;
    DAT_180e23ab4 = local_c8._4_4_;
    DAT_180e23ab8 = iStack192;
    DAT_180e23abc = iStack188;
    _DAT_180e23ad0 = local_a8._0_4_;
    DAT_180e23ad4 = local_a8._4_4_;
    uRam0000000180e23ad8 = uStack160;
    uRam0000000180e23adc = uStack156;
    _DAT_180e23ac0 = local_b8._0_4_;
    uRam0000000180e23ac4 = local_b8._4_4_;
    DAT_180e23ac8._0_4_ = uStack176;
    DAT_180e23ac8._4_4_ = uStack172;
    _DAT_180e23af0 = local_88._0_4_;
    uRam0000000180e23af4 = local_88._4_4_;
    uRam0000000180e23af8 = uStack128;
    uRam0000000180e23afc = uStack124;
    _DAT_180e23ae0 = local_98._0_4_;
    uRam0000000180e23ae4 = local_98._4_4_;
    uRam0000000180e23ae8 = uStack144;
    uRam0000000180e23aec = uStack140;
    DAT_180e23b10 = local_68;
    _DAT_180e23b00 = local_78._0_4_;
    uRam0000000180e23b04 = local_78._4_4_;
    DAT_180e23b08._0_4_ = (undefined4)uStack112;
    DAT_180e23b08._4_4_ = uStack112._4_4_;
    *local_f8 = 0;
  }
LAB_18005a305:
  FUN_180143200(local_48 ^ (ulonglong)auStack328);
  return;
}

