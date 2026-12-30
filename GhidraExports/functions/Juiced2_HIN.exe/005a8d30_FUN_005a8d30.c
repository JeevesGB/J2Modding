// FUN_005a8d30 at 005a8d30

void FUN_005a8d30(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    for (piVar2 = *(int **)(param_1 + 0xc); piVar2 < (int *)(iVar1 + 4); piVar2 = piVar2 + 1) {
      if (*piVar2 != 0) {
        FUN_0056e3b0(*piVar2);
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_0056e3b0(*(int *)(param_1 + 0x20));
    }
  }
  return;
}

