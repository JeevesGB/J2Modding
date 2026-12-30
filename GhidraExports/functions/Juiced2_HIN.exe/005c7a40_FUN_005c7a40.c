// FUN_005c7a40 at 005c7a40

void __fastcall FUN_005c7a40(uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  piVar3 = *(int **)(iVar1 + 0x158);
  if (piVar3 != *(int **)(iVar1 + 0x15c)) {
    do {
      if (*piVar3 == *(int *)(param_1 + 0x14)) {
        return;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(iVar1 + 0x15c));
  }
  iVar2 = *(int *)(iVar1 + 0x160);
  if (*(int *)(iVar1 + 0x15c) == *(int *)(iVar1 + 0x158) + iVar2 * 4) {
    uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    FUN_005ce1d0(uVar4);
  }
  piVar3 = *(int **)(iVar1 + 0x15c);
  *(int **)(iVar1 + 0x15c) = piVar3 + 1;
  if (piVar3 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x14);
    *piVar3 = iVar1;
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
  }
  local_4 = param_1 & 0xffffff00;
  FUN_005cf7a0(*(int **)(*(int *)(param_1 + 0x10) + 0x15c),local_4);
  return;
}

