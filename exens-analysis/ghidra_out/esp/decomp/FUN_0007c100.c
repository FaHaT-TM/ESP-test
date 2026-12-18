// FUN_18007c100  entry=0007c100 size=264  (reached from rva 0007c1c5)


void FUN_18007c100(uint param_1,undefined4 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined auStack136 [32];
  undefined local_68 [56];
  ulonglong local_30;
  
  local_30 = DAT_18028ec00 ^ (ulonglong)auStack136;
  lVar6 = (longlong)(int)param_1;
  if (param_1 < 3) {
    if (DAT_181c31530 == 0) {
      FUN_180002890("HwBp: Nicht gestartet.");
    }
    else {
      (&DAT_181c31490)[lVar6 * 5] = param_2;
      *(undefined8 *)(&DAT_181c31498 + lVar6 * 0x28) = param_3;
      (&DAT_181c314a0)[lVar6 * 0x28] = 1;
      lVar6 = lVar6 * 0x28;
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(undefined4 *)(&DAT_181c314a1 + lVar6) = *param_2;
      *(undefined4 *)(lVar6 + 0x181c314a5) = uVar1;
      *(undefined4 *)(&DAT_181c314a9 + lVar6) = uVar2;
      *(undefined4 *)(lVar6 + 0x181c314ad) = uVar3;
      if (param_4 != (undefined8 *)0x0) {
        *param_4 = param_2;
      }
      FUN_18007bd70();
      iVar5 = 0;
      uVar8 = 0;
      do {
        if (0x30 < iVar5 + 3) break;
        iVar4 = FUN_180002000(local_68 + iVar5,0x31 - (longlong)iVar5,"%02x ",
                              (&DAT_181c314a1)[uVar8 + lVar6]);
        iVar5 = iVar5 + iVar4;
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while ((int)uVar7 < 0x10);
      FUN_180002890("HwBp: DR%d steht auf %p, Prolog gesichert: %s",param_1,param_2,local_68);
    }
  }
  else {
    FUN_180002890("HwBp: DR%d liegt ausserhalb von 0-2.",param_1);
  }
  FUN_180143200(local_30 ^ (ulonglong)auStack136);
  return;
}

