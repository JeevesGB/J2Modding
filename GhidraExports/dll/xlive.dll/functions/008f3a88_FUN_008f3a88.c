// FUN_008f3a88 at 008f3a88

void FUN_008f3a88(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x48);
  while ((int *)*piVar1 != piVar1) {
    piVar2 = (int *)*piVar1;
    iVar3 = *piVar2;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
    FUN_008f3a5c(*(undefined4 *)(param_1 + 8),piVar2 + -6);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return;
}

