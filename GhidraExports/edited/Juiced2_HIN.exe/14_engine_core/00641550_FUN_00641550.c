// FUN_00641550 at 00641550

void FUN_00641550(int param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_EDI;
  bool bVar1;
  
  bVar1 = DAT_007a0b9c != 0;
  if (bVar1) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2084));
  }
  FUN_006412c0(0x20);
  if (unaff_EDI + 0x70 + *(int *)(unaff_EDI + 0x2070) != 0) {
    FUN_00640ae0(unaff_EDI + 0x30 + param_1 * 8,param_3);
  }
  *(int *)(unaff_EDI + 0x2070) = *(int *)(unaff_EDI + 0x2070) + 0x20;
  SetEvent(*(HANDLE *)(*(int *)(unaff_EDI + 0x208c) + 4));
  **(undefined4 **)(unaff_EDI + 0x208c) = 1;
  *(int *)(unaff_EDI + 0x2078) = *(int *)(unaff_EDI + 0x2078) + 1;
  if (bVar1) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x2084));
  }
  return;
}

