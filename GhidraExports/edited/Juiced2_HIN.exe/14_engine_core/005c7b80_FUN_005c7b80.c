// FUN_005c7b80 at 005c7b80

void __fastcall FUN_005c7b80(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  piVar2 = *(int **)(iVar1 + 0x158);
  if (piVar2 != *(int **)(iVar1 + 0x15c)) {
    while (*piVar2 != *(int *)(param_1 + 0x14)) {
      piVar2 = piVar2 + 1;
      if (piVar2 == *(int **)(iVar1 + 0x15c)) {
        return;
      }
    }
    FUN_0056ca20(iVar1 + 0x158,piVar2,piVar2 + 1);
  }
  return;
}

