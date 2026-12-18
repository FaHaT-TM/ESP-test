// FUN_18007c6d0  entry=0007c6d0 size=620  (reached from rva 0007c7a5)


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18007c6d0(void)

{
  PVOID Handle;
  char cVar1;
  BOOL BVar2;
  undefined4 uVar3;
  HMODULE pHVar4;
  undefined8 *Handler;
  HANDLE hProcess;
  PVOID pvVar5;
  char *pcVar6;
  DWORD local_res8 [2];
  
  DAT_18028de8c = TlsAlloc();
  if (DAT_18028de8c == 0xffffffff) {
    FUN_180002890("HwBp: TlsAlloc fehlgeschlagen.");
    return 0;
  }
  DAT_181c31530 = AddVectoredExceptionHandler(1,(PVECTORED_EXCEPTION_HANDLER)&DAT_18007ca30);
  if (DAT_181c31530 == (PVOID)0x0) {
    FUN_180002890("HwBp: VEH-Registrierung fehlgeschlagen.");
    TlsFree(DAT_18028de8c);
    DAT_18028de8c = 0xffffffff;
    return 0;
  }
  pHVar4 = GetModuleHandleW(L"ntdll.dll");
  if (pHVar4 == (HMODULE)0x0) {
    DAT_181c31540 = (undefined4 *)0x0;
LAB_18007c7b9:
    pcVar6 = "HwBp: NtGetContextThread nicht gefunden - DR-Schutz fehlt.";
  }
  else {
    DAT_181c31540 = (undefined4 *)GetProcAddress(pHVar4,"NtGetContextThread");
    if (DAT_181c31540 == (undefined4 *)0x0) goto LAB_18007c7b9;
    DAT_181c31510 = FUN_18007c4e0;
    DAT_181c31518 = 1;
    _DAT_181c31519 = *DAT_181c31540;
    uRam0000000181c3151d = DAT_181c31540[1];
    uRam0000000181c31521 = DAT_181c31540[2];
    uRam0000000181c31525 = DAT_181c31540[3];
    DAT_181c31508 = DAT_181c31540;
    FUN_18007bd70();
    pcVar6 = "HwBp: DR3-Schutz auf NtGetContextThread steht.";
  }
  FUN_180002890(pcVar6);
  pHVar4 = GetModuleHandleW(L"kernelbase.dll");
  if (pHVar4 == (HMODULE)0x0) goto LAB_18007c8f7;
  Handler = (undefined8 *)FUN_18007bb50(pHVar4);
  if (Handler == (undefined8 *)0x0) {
    pcVar6 = "HwBp: kein Polster in kernelbase.dll gefunden - VEH bleibt sichtbar.";
  }
  else {
    local_res8[0] = 0;
    BVar2 = VirtualProtect(Handler,0xe,0x40,local_res8);
    if (BVar2 == 0) goto LAB_18007c8f7;
    *(undefined4 *)Handler = 0x25ff;
    *(undefined2 *)((longlong)Handler + 4) = 0;
    *(undefined **)((longlong)Handler + 6) = &DAT_18007ca30;
    VirtualProtect(Handler,0xe,local_res8[0],local_res8);
    hProcess = GetCurrentProcess();
    FlushInstructionCache(hProcess,Handler,0xe);
    pvVar5 = AddVectoredExceptionHandler(1,(PVECTORED_EXCEPTION_HANDLER)Handler);
    Handle = DAT_181c31530;
    if (pvVar5 != (PVOID)0x0) {
      DAT_181c31530 = pvVar5;
      RemoveVectoredExceptionHandler(Handle);
      DAT_181c31538 = Handler;
      FUN_180002890("HwBp: VEH in kernelbase.dll getarnt (%p).",Handler);
      goto LAB_18007c8f7;
    }
    VirtualProtect(Handler,0xe,0x40,local_res8);
    *Handler = 0xcccccccccccccccc;
    *(undefined4 *)(Handler + 1) = 0xcccccccc;
    *(undefined2 *)((longlong)Handler + 0xc) = 0xcccc;
    VirtualProtect(Handler,0xe,local_res8[0],local_res8);
    pcVar6 = "HwBp: VEH-Tarnung fehlgeschlagen, Handler bleibt sichtbar.";
  }
  FUN_180002890(pcVar6);
LAB_18007c8f7:
  cVar1 = FUN_18007c350();
  if (cVar1 == '\0') {
    FUN_180002890("HwBp: VEH registriert, bereit fuer DR0-DR2.");
    return 1;
  }
  uVar3 = FUN_18007c410(local_res8);
  FUN_180002890("HwBp: VEH registriert, Platz %d in der Handlerkette - Kettenwache an.",uVar3);
  return 1;
}

