// FUN_180059090  entry=00059090 size=769  (reached from rva 00059135)


void FUN_180059090(longlong param_1)

{
  bool bVar1;
  FILE *_File;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  BOOL BVar5;
  DWORD DVar6;
  undefined8 uVar7;
  char *pcVar8;
  DWORD *pDVar9;
  undefined auStack712 [32];
  undefined4 local_2a8;
  undefined4 local_2a0;
  int local_298;
  undefined4 local_290;
  FILE *local_288 [2];
  undefined local_278 [64];
  CHAR local_238 [272];
  CHAR local_128 [272];
  ulonglong local_18;
  
  local_18 = DAT_18028ec00 ^ (ulonglong)auStack712;
  uVar7 = FUN_180002b00();
  FUN_180002000(local_128,0x104,"%swesen_klasse.txt",uVar7);
  iVar3 = FUN_180002000(local_238,0x104,"%s.tmp",local_128);
  local_288[0] = (FILE *)0x0;
  if (((0x102 < iVar3 - 1U) ||
      (iVar3 = FUN_180150430(local_288,local_238,&DAT_1801e62a8), iVar3 != 0)) ||
     (local_288[0] == (FILE *)0x0)) {
    FUN_180002890("Wesen: %s nicht schreibbar - die Datei bleibt, wie sie war.",local_238);
    goto LAB_180059362;
  }
  FUN_1800075c0(local_288[0],"# Ankerkette dieses Spielstarts, von der DLL gefunden\n");
  FUN_1800075c0(local_288[0],"%X\n0\n0\n8\nA\n0\n0\n%X\n",*(undefined4 *)(param_1 + 0x20),
                *(undefined4 *)(param_1 + 0x24));
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      FUN_1800075c0(local_288[0],&DAT_180212e7c,
                    *(undefined4 *)(param_1 + 0x28 + (longlong)iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  if ((DAT_180e24348 != 0) && (cVar2 = FUN_180074480(), cVar2 != '\0')) {
    DAT_180e345ac = DAT_180e24348;
  }
  if ((DAT_180e345ac != 0) && (cVar2 = FUN_1800744c0(), cVar2 != '\0')) {
    DAT_180e345ac = 0;
  }
  local_290 = DAT_180e24428;
  local_2a0 = DAT_180e2442c;
  local_2a8 = *(undefined4 *)(param_1 + 0xc);
  local_298 = DAT_180e345ac;
  FUN_1800075c0(local_288[0],"%X\n%X\n%X\n%X\n%X\n%X\n",*(undefined4 *)(param_1 + 4),
                *(undefined4 *)(param_1 + 8));
  pcVar8 = (char *)FUN_1800af580(*(undefined4 *)(param_1 + 0x20));
  if (((*(int *)(param_1 + 0x20) != 0) && (*pcVar8 != '\0')) &&
     ((*pcVar8 != '?' || (pcVar8[1] != '\0')))) {
    FUN_1800075c0(local_288[0],"%s%s\n","# Ankerklasse ",pcVar8);
  }
  _File = local_288[0];
  local_278[0] = 0;
  if (local_288[0] == (FILE *)0x0) {
    FUN_180002000(local_278,0x40,"keine Nebendatei");
  }
  else {
    iVar3 = fflush(local_288[0]);
    if ((iVar3 == 0) && (iVar3 = ferror(_File), iVar3 == 0)) {
      DVar6 = 0;
      bVar1 = true;
      uVar4 = FUN_180150260(_File);
      iVar3 = FUN_18014fb10(uVar4);
      if (iVar3 != 0) goto LAB_1800592a7;
    }
    else {
LAB_1800592a7:
      bVar1 = false;
      pDVar9 = (DWORD *)FUN_18014f898();
      DVar6 = *pDVar9;
    }
    iVar3 = FUN_18014fccc(_File);
    if (iVar3 == 0) {
      if (!bVar1) goto LAB_1800592d0;
      BVar5 = MoveFileExA(local_238,local_128,9);
      if (BVar5 != 0) goto LAB_180059362;
      DVar6 = GetLastError();
      DeleteFileA(local_238);
      pcVar8 = "Ersetzen gescheitert, Fehler %lu";
    }
    else {
      if (bVar1) {
        pDVar9 = (DWORD *)FUN_18014f898();
        DVar6 = *pDVar9;
      }
LAB_1800592d0:
      DeleteFileA(local_238);
      pcVar8 = "Schreiben gescheitert, errno %d";
    }
    FUN_180002000(local_278,0x40,pcVar8,DVar6);
  }
  FUN_180002890("Wesen: %s nicht geschrieben (%s) - die Datei bleibt, wie sie war.",local_128,
                local_278);
LAB_180059362:
  FUN_180143200(local_18 ^ (ulonglong)auStack712);
  return;
}

