// FUN_005f1500 at 005f1500

void __fastcall FUN_005f1500(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  bVar3 = DAT_007a0b9c != 0;
  if (bVar3) {
    EnterCriticalSection(DAT_007af920);
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + 0x48);
  if (piVar2 != *(int **)(*(int *)(param_1 + 0x18) + 0x4c)) {
    do {
      iVar1 = piVar2[1];
      if (iVar1 != 0) {
        InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
      }
      if (*(int *)(param_1 + 0x14) == iVar1) {
        FUN_005f2b80(*(int *)(param_1 + 0x18) + 0x48,piVar2,piVar2 + 2);
        if (iVar1 != 0) {
          FUN_0056f130();
        }
        if (!bVar3) {
          return;
        }
        LeaveCriticalSection(DAT_007af920);
        return;
      }
      if (iVar1 != 0) {
        FUN_0056f130();
      }
      piVar2 = piVar2 + 2;
    } while (piVar2 != *(int **)(*(int *)(param_1 + 0x18) + 0x4c));
  }
  if (bVar3) {
    LeaveCriticalSection(DAT_007af920);
  }
  return;
}

