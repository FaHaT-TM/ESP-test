// FUN_180014030  entry=00014030 size=191  (reached from rva 00014030)


void FUN_180014030(void)

{
  BOOL BVar1;
  DWORD DVar2;
  
  if (((DAT_180332265 == '\0') && (DAT_180332258 != (HWND)0x0)) && (DAT_1803321c4 < 10)) {
    DAT_1803321c4 = DAT_1803321c4 + 1;
    BVar1 = SetWindowDisplayAffinity(DAT_180332258,1);
    if (BVar1 != 0) {
      DAT_180332265 = 1;
      if (DAT_1803321c4 == 1) {
        FUN_1800032f0(
                     "Overlay: aus Aufnahmen ausgeschlossen (WDA_MONITOR - erscheint dort schwarz)."
                     );
        return;
      }
      FUN_1800032f0("Overlay: aus Aufnahmen ausgeschlossen (WDA_MONITOR) - im %d. Versuch.");
      return;
    }
    DVar2 = GetLastError();
    if (DAT_1803321c4 == 1) {
      FUN_1800032f0("Overlay: WDA_MONITOR abgelehnt (Fehler %lu) - neuer Versuch nach dem Aufsetzen der Grafik, dann alle 10 s, hoechstens %d."
                    ,DVar2,10);
      return;
    }
    if (9 < DAT_1803321c4) {
      FUN_1800032f0("Overlay: WDA_MONITOR auch im %d. Versuch abgelehnt (Fehler %lu) - das Overlay bleibt in Aufnahmen sichtbar."
                    ,DAT_1803321c4,DVar2);
      return;
    }
  }
  return;
}

