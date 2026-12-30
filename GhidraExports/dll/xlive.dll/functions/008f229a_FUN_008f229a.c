// FUN_008f229a at 008f229a

void FUN_008f229a(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x38);
  while ((int *)*piVar1 != piVar1) {
    piVar2 = (int *)*piVar1;
    iVar3 = *piVar2;
    *piVar1 = iVar3;
    *(int **)(iVar3 + 4) = piVar1;
    FUN_008f1c55(*(undefined4 *)(param_1 + 8),piVar2);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}

