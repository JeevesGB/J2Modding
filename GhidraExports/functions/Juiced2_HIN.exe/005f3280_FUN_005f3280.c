// FUN_005f3280 at 005f3280

void FUN_005f3280(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  bool bVar4;
  
  bVar4 = DAT_007a0b9c != 0;
  if (bVar4) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x10));
  }
  iVar3 = *(int *)(*(int *)(unaff_EDI + 4) + 8);
  if (iVar3 != *(int *)(unaff_EDI + 4)) {
    do {
      iVar2 = *(int *)(iVar3 + 0xc);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar2 + 0xc)) {
          do {
            iVar3 = iVar2;
            iVar2 = *(int *)(iVar3 + 4);
          } while (iVar3 == *(int *)(iVar2 + 0xc));
        }
        if (*(int *)(iVar3 + 0xc) != iVar2) {
          iVar3 = iVar2;
        }
      }
      else {
        for (iVar1 = *(int *)(iVar2 + 8); iVar3 = iVar2, iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
          iVar2 = iVar1;
        }
      }
      FUN_005f18b0(param_1);
    } while (iVar3 != *(int *)(unaff_EDI + 4));
  }
  if (bVar4) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_EDI + 0x10));
  }
  return;
}

