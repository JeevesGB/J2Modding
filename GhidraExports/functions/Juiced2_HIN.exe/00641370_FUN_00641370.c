// FUN_00641370 at 00641370

uint FUN_00641370(void)

{
  int *piVar1;
  uint uVar2;
  int unaff_EDI;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2088));
  }
  uVar2 = 0;
  piVar1 = (int *)(unaff_EDI + 0x34);
  while ((piVar1[-1] != 0 || (*piVar1 != 0))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 2;
    if (7 < uVar2) {
      if (bVar3) {
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2088));
      }
      return 0xffffffff;
    }
  }
  *(undefined4 *)(unaff_EDI + 0x34 + uVar2 * 8) = 1;
  if (bVar3) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2088));
  }
  return uVar2;
}

