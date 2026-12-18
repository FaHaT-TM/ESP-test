// FUN_1800af640  entry=000af640 size=571  (reached from rva 000af806)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800af640(undefined8 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong local_res10;
  undefined8 in_stack_ffffffffffffffe8;
  undefined4 uVar10;
  
  lVar2 = DAT_1829567f0;
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffe8 >> 0x20);
  iVar9 = 0;
  DAT_182a56f70 = 0;
  iVar4 = DAT_1829567f8 / 0x60;
  iVar3 = (int)(DAT_1829567f8 + (DAT_1829567f8 >> 0x1f & 7U)) >> 3;
  if (iVar3 < DAT_1829567f8) {
    do {
      if (0x5f < DAT_182a56f70) break;
      lVar5 = (longlong)iVar3;
      iVar3 = iVar3 + iVar4 + 1;
      (&DAT_182a56c70)[DAT_182a56f70] = *(undefined8 *)(lVar5 * 0x40 + lVar2);
      DAT_182a56f70 = DAT_182a56f70 + 1;
    } while (iVar3 < DAT_1829567f8);
    if (DAT_182a56f70 != 0) {
      iVar4 = 1;
      _DAT_182a56f78 = DAT_182a56c70;
      _DAT_182a56f80 = DAT_182a56c70;
      uVar7 = DAT_182a56c70;
      uVar8 = DAT_182a56c70;
      if (1 < DAT_182a56f70) {
        do {
          uVar1 = (&DAT_182a56c70)[iVar4];
          if (uVar1 < uVar8) {
            uVar8 = uVar1;
            _DAT_182a56f78 = uVar1;
          }
          uVar1 = (&DAT_182a56c70)[iVar4];
          if (uVar7 < uVar1) {
            uVar7 = uVar1;
            _DAT_182a56f80 = uVar1;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < DAT_182a56f70);
      }
      DAT_182a64788 = 0;
      FUN_180174230(&DAT_182a58788,0,0xc000);
      local_res10 = 0;
      FUN_1800b0b80(&LAB_1800b0d90,0,&local_res10);
      iVar3 = -1;
      iVar4 = iVar9;
      if (0 < DAT_182a64788) {
        do {
          if ((iVar3 < 0) ||
             ((&DAT_182a57f88)[iVar4] != (&DAT_182a57f88)[iVar3] &&
              (int)(&DAT_182a57f88)[iVar3] <= (int)(&DAT_182a57f88)[iVar4])) {
            iVar3 = iVar4;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < DAT_182a64788);
      }
      if (-1 < iVar3) {
        if ((int)(DAT_182a56f70 + (DAT_182a56f70 >> 0x1f & 3U)) >> 2 <= (int)(&DAT_182a57f88)[iVar3]
           ) {
          if ((DAT_182a56828 < 0x10001) || ((&DAT_182a56f88)[iVar3] != DAT_182a56828 + 0x33e3320)) {
            puVar6 = &DAT_18017ac33;
          }
          else {
            puVar6 = (undefined1 *)FUN_1800636c0(" (die erwartete Stelle in jvm.dll)");
          }
          FUN_180018e10(param_1,"Klassenscan: Pool-vtable %p, von %d der %d Proben bestaetigt%s.",
                        (&DAT_182a56f88)[iVar3],(&DAT_182a57f88)[iVar3],
                        CONCAT44(uVar10,DAT_182a56f70),puVar6);
          return (&DAT_182a56f88)[iVar3];
        }
        iVar9 = (&DAT_182a57f88)[iVar3];
      }
      FUN_180018e10(param_1,
                    "Klassenscan: keine Pool-vtable gefunden (bester Kandidat %d von %d Klassen bestaetigt, %llu MB durchsucht)."
                    ,iVar9,DAT_182a56f70,local_res10 >> 0x14);
    }
  }
  return 0;
}

